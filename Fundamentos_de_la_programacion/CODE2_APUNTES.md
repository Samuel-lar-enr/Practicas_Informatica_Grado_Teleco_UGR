# Apuntes de CODE2

## 1. ¿Qué es CODE2 y quién lo creó?

CODE2 es un procesador didáctico de 16 bits diseñado para la enseñanza de la arquitectura y estructura funcional de computadores. Fue creado por el Departamento de Arquitectura y Tecnología de Computadores de la Universidad de Granada (UGR).

Su objetivo es ser un modelo simplificado de un procesador real, permitiendo a los estudiantes comprender el ciclo de instrucción, el lenguaje máquina y el lenguaje ensamblador. El simulador integrado permite ensamblar, cargar y ejecutar programas paso a paso, observando el estado interno del procesador.

## 2. Organización y funcionamiento

CODE2 utiliza una arquitectura de tipo **Von Neumann**: instrucciones y datos comparten la misma memoria.

### Memoria

- Direcciones de 16 bits: `H'0000` a `H'FFFF`.
- Organización en palabras de 16 bits.

### Banco de registros

El banco de registros **RF** contiene los registros `r0` a `rF`: 16 registros de propósito general.

Dos registros tienen funciones especiales:

- **`rD`**: registro base.
  - `LD` y `ST` calculan la dirección como `rD + v`.
  - Los saltos y las llamadas a subrutina toman la dirección de destino de `rD`.
- **`rE`**: puntero de pila (**SP**).
  - Lo utilizan `CALL` y `RET`.

No existe acumulador. Las instrucciones aritmético-lógicas trabajan con tres registros cualesquiera:

```text
rx <- rs operación ra
```

### Unidad de tratamiento

Contiene:

- Banco de registros `RF`.
- Registro temporal `RT`.
- Unidad aritmético-lógica `ALU`.
- Registro de indicadores `FF`.
- Registros `AR` y `DR`.

`AR` (**Address Register**) almacena la dirección de memoria, y `DR` (**Data Register**) almacena los datos que se comunican con la memoria.

### Unidad de control

Contiene:

- Reloj.
- Lógica de control.
- Registros `PC`, `IR` y `SP`.

#### Contador de programa: `PC`

El **PC** contiene la dirección de memoria de la siguiente instrucción que se va a ejecutar.

El procesador lee la instrucción apuntada por el PC y, automáticamente, incrementa el PC para apuntar a la siguiente instrucción. Si se ejecuta un salto como `BR`, `BZ` o `BS`, el PC se modifica con la nueva dirección de destino.

#### Registro de instrucción: `IR`

El **IR** almacena temporalmente la instrucción que se está decodificando y ejecutando.

### Puertos de entrada y salida

- Las entradas se manejan con `IN rx, IPv`.
- Las salidas se manejan con `OUT OPv, rx`.
- El valor `v` es el número del puerto:
  - Puerto de entrada: `IP05`.
  - Puerto de salida: `OP03`.
- El simulador muestra los 64 primeros puertos de salida como displays hexadecimales.

Los puertos de entrada funcionan como la entrada de información exterior. Los puertos de salida permiten enviar datos al exterior para, por ejemplo, encender LEDs o mostrar valores.

## 3. Indicadores de estado: `Z`, `S`, `C` y `V`

La ALU y el registro de indicadores `FF` muestran cuatro flags que se activan o desactivan automáticamente tras realizar una operación.

| Indicador | Nombre | Significado |
|---|---|---|
| `Z` | Zero / Cero | Se activa si el resultado es exactamente cero. |
| `S` | Sign / Signo | Se activa si el resultado es negativo; es decir, si su bit más significativo vale 1. |
| `C` | Carry / Acarreo | Se activa si una suma produce acarreo o una resta produce préstamo desde el bit más significativo. Se utiliza para operaciones sin signo. |
| `V` | Overflow / Desbordamiento | Se activa si hay desbordamiento aritmético con signo, por ejemplo al sumar dos positivos y obtener un negativo. |

Ejemplo de uso:

- `Z` permite saber si un bucle ha terminado o si una resta ha dado exactamente cero.
- `S` permite saber si el resultado es negativo.
- `C` indica que una operación sin signo ha salido del rango representable.
- `V` indica que una operación con signo ha salido del rango representable.

## 4. Las 16 instrucciones de CODE2

Cada instrucción ocupa una palabra de 16 bits:

- Los 4 bits más altos contienen el código de operación (**codop**).
- Los 12 bits restantes contienen la parte dependiente del formato: `F0`, `F1`, `F2`, `F3` o `F4`.

![alt text](image.png)

![alt text](image-1.png)
### Instrucciones de carga y transferencia

#### `0`: Cargar (`LD`)

| Parámetros | Formato | Operación |
|---|---|---|
| `rx, [v]` | `F3` | `rx <- M(rD + v)` |

**Definición formal:** carga en `rx` el contenido de la memoria situado en la dirección `rD + v`.

**Ejemplo:** `H'0104`

- `0`: operación `LD`.
- `1`: registro destino `R1`.
- `04`: desplazamiento `v`.

El procesador lee la dirección `rD + 4` y guarda su contenido en `R1`.

#### `1`: Almacenar (`ST`)

| Parámetros | Formato | Operación |
|---|---|---|
| `[v], rx` | `F3` | `M(rD + v) <- rx` |

**Definición formal:** almacena el contenido de `rx` en la dirección `rD + v`.

**Ejemplo:** `H'1108`

- `1`: operación `ST`.
- `1`: registro origen `R1`.
- `08`: desplazamiento `v`.

El valor de `R1` se guarda en la dirección `rD + 8`.

#### `2`: Carga inmediata baja (`LLI`)

| Parámetros | Formato | Operación |
|---|---|---|
| `rx, v` | `F3` | `rx(15:8) <- H'00`; `rx(7:0) <- v` |

**Definición formal:** carga el valor inmediato `v` en los 8 bits menos significativos de `rx` y pone a cero la parte alta.

**Ejemplo:** `H'2205`

- `2`: operación `LLI`.
- `2`: registro destino `R2`.
- `05`: valor inmediato.

`R2` queda con el valor `H'0005`.

#### `3`: Carga inmediata alta (`LHI`)

| Parámetros | Formato | Operación |
|---|---|---|
| `rx, v` | `F3` | `rx(15:8) <- v` |

**Definición formal:** carga `v` en los 8 bits más significativos de `rx`, dejando intacta la parte baja.

**Ejemplo:** `H'3301`

- `3`: operación `LHI`.
- `3`: registro destino `R3`.
- `01`: valor inmediato.

Si `R3` valía `H'0005`, pasa a valer `H'0105`.

#### `4`: Entrada (`IN`)

| Parámeos | Formato | Operación |
|---|---|---|
| `rx, IPv` | `F3` | `rx <- IPv` |

**Definición formal:** lee el puerto de entrada `IPv` y almacena su valor en `rx`.

**Ejemplo:** `H'4505` (`IN r5, IP05`)

- `4`: operación `IN`.
- `5`: registro destino `R5`.
- `05`: puerto de entrada `IP05`.

El valor recibido por `IP05` se guarda en `R5`.

#### `5`: Salida (`OUT`)

| Parámetros | Formato | Operación |
|---|---|---|
| `OPv, rx` | `F3` | `OPv <- rx` |

**Definición formal:** envía el contenido de `rx` al puerto de salida `OPv`.

**Ejemplo:** `H'5503` (`OUT OP03, r5`)

- `5`: operación `OUT`.
- `5`: registro origen `R5`.
- `03`: puerto de salida `OP03`.

El valor de `R5` se envía a `OP03`.

### Instrucciones aritmético-lógicas

#### `6`: Suma (`ADDS`)

| Parámetros | Formato | Operación |
|---|---|---|
| `rx, rs, ra` | `F4` | `rx <- rs + ra` |

**Ejemplo:** `H'6123`

- `6`: operación `ADDS`.
- `1`: registro destino `R1`.
- `2`: primer sumando `R2`.
- `3`: segundo sumando `R3`.

Resultado: `R1 = R2 + R3`.

#### `7`: Resta (`SUBS`)

| Parámetros | Formato | Operación |
|---|---|---|
| `rx, rs, ra` | `F4` | `rx <- rs - ra` |

**Ejemplo:** `H'7456`

- `7`: operación `SUBS`.
- `4`: registro destino `R4`.
- `5`: minuendo `R5`.
- `6`: sustraendo `R6`.

Resultado: `R4 = R5 - R6`.

#### `8`: NAND

| Parámetros | Formato | Operación |
|---|---|---|
| `rx, rs, ra` | `F4` | `rx <- ~(rs AND ra)` |

**Definición formal:** realiza la operación lógica NAND bit a bit entre `rs` y `ra` y guarda el resultado en `rx`.

**Ejemplo:** `H'8123`

- `8`: operación `NAND`.
- `1`: registro destino `R1`.
- `2` y `3`: operandos `R2` y `R3`.

Resultado: `R1 = NOT(R2 AND R3)`.

### Instrucciones de desplazamiento

#### `9`: Desplazamiento a la izquierda (`SHL`)

| Parámetros | Formato | Operación |
|---|---|---|
| `rx` | `F1` | `C <- rx(15)`, desplaza a izquierda, `rx(0) <- 0` |

Desplaza todos los bits una posición a la izquierda. El bit más significativo pasa al flag `C`, y por la derecha entra un `0`.

**Ejemplo:** `H'9100`

El registro `R1` se desplaza a la izquierda y es equivalente a multiplicar por 2 en ausencia de desbordamiento.

#### `A`: Desplazamiento a la derecha (`SHR`)

| Parámetros | Formato | Operación |
|---|---|---|
| `rx` | `F1` | `C <- rx(0)`, desplaza a derecha, `rx(15) <- 0` |

Desplaza todos los bits una posición a la derecha. El bit menos significativo pasa al flag `C`, y por la izquierda entra un `0`.

**Ejemplo:** `H'A200`

El registro `R2` se desplaza a la derecha y es equivalente a dividir por 2 para números positivos.

#### `B`: Desplazamiento aritmético a la derecha (`SHRA`)

| Parámetros | Formato | Operación |
|---|---|---|
| `rx` | `F1` | `C <- rx(0)`, desplaza a derecha conservando el signo |

Desplaza los bits a la derecha, pero conserva el bit de signo. De este modo, los números negativos siguen siendo negativos.

**Ejemplo:** `H'B300`

Si `R3` vale `H'FFFE` (`-2`), pasa a valer `H'FFFF` (`-1`).

### Instrucciones de salto

#### `C`: Salto condicional (`B-`)

| Parámetros | Formato | Operación |
|---|---|---|
| `Cnd` | `F2` | Si la condición se cumple: `PC <- rD` |

La dirección de destino se obtiene siempre de `rD`.

| Variante | Código | Condición |
|---|---:|---|
| `BR` | `C0` | Salto incondicional |
| `BZ` | `C1` | `Z = 1` |
| `BS` | `C2` | `S = 1` |
| `BC` | `C3` | `C = 1` |
| `BV` | `C4` | `V = 1` |

**Ejemplo:** `H'C200` (`BS`)

- `C`: operación de salto.
- `2`: condición `S = 1`.
- `00`: parte no utilizada.

Si el flag `S` está activo, el PC toma el valor de `rD`. Por ejemplo, tras `SUBS r0, r1, r2`, `BS` salta si `r1 < r2`.

### Instrucciones de llamada y retorno

#### `D`: Subrutina (`CALL-`)

| Parámetros | Formato | Operación |
|---|---|---|
| `Cnd` | `F2` | Si se cumple: `rE <- rE + 1`; `M(rE) <- PC`; `PC <- rD` |

Antes de saltar a una subrutina, guarda la dirección de retorno en la pila apuntada por `rE`.

| Variante | Código |
|---|---:|
| `CALL` | `D0` |
| `CALLZ` | `D1` |
| `CALLS` | `D2` |
| `CALLC` | `D3` |
| `CALLV` | `D4` |

**Ejemplo:** `H'D000`

- `D`: operación `CALL`.
- `0`: condición incondicional.
- `00`: parte no utilizada.

Guarda el PC actual en la pila y salta a la dirección almacenada en `rD`.

#### `E`: Retorno (`RET`)

| Parámetros | Formato | Operación |
|---|---|---|
| Ninguno | `F0` | `PC <- M(rE)`; `rE <- rE + 1` |

**Ejemplo:** `H'E000`

El retorno recupera de la pila la dirección guardada por `CALL` y la carga en el PC. Todas las subrutinas deben terminar con `RET`.

### Instrucción de parada

#### `F`: Parar (`HALT`)

| Parámetros | Formato | Operación |
|---|---|---|
| Ninguno | `F0` | Detener el procesador |

**Ejemplo:** `H'F000`

Los tres ceros indican que no se necesitan parámetros. El procesador detiene su ciclo de instrucción hasta que sea reiniciado.
