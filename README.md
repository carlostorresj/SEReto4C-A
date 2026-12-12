reto 4, implementar un log de eventos mediante UART
===

# Objetivo del reto

+ (Partiendo de lo hecho en la práctica 4)
+ Entráis en la empresa ENREDA, y como primer encargo tenéis el arreglar y mejorar el código que se había empleado anteriormente en un montaje.
+ Os dicen que el programa es mu sencillo, detecta pulsaciones en el botón EINT0 de la placa MCB2300 de desarrollo y debe de incrementar el contador binario.
+ Que está configurada otra interrupción por tiempo cada 5 segundos, que actualmente incrementa también el contador.
OS CUENTAN
+ que quieren una API para log de mensajes por la uart, donde se configure con una UART aprovechando la librería ya implementada. Debe permitir:
    - Discriminar por nivel de importancia: ERROR, WARNING E INFO.
    - permitir mediante un fácil log_print() imprimir un mensaje con esa clasificación de importancia.
+ la filosofía de la aplicación debe de cambiar también, el botón vuelve a incrementar el contador mediante interrupción, y se debe de imprimir un mensaje de INF sobre este evento. **Pero el timer se emplea ahora como interrupción cada 10s que no incremente el contador, si no que imprima un mensaje de ERROR de tiempo expirado en la pulsación del botón**
+ Por último, Indra quiere que se lo expliquéis al cliente, Joaquín Cuéllar de la UCO, que no tiene ni idea de sistemas empotrados: como habéis realizado todo el proceso, entorno de trabajo, búsqueda de información, pruebas, tropiezos, y resultado.

# Recordad

## Makefile

Editad el Makefile si añadís más ficheros de código de fuente o los renombrais.

### Para flashear mediante el Makefile:
```
make flash
```

Algunas veces la placa falla en programarse, resetearse, etc. Leed el mensaje de vuelta bien y repetid el comando que haya fallado si es necesario.

y recordad el tipo de programador que tenéis, cambiad los comandos según sea el ulink2 o el jlink, en el Makefile:

(si tenéis el programador Keil ulink 2)
```
$ openocd -f interface/cmsis-dap.cfg -f mcb2300.cfg [...]
```

(si tenéis el programador jlink, el de color negro)
```
$ openocd -f interface/jlink.cfg -f mcb2300.cfg [...]
```

### Para borrar todos los binarios y código objeto:
```
make clean
```

## Dependencias nuevas para esta práctica

Necesitaréis instalar un terminal serie, uno clásico que funciona muy bien es minicom:
```
# emerge --ask minicom
```
```
$ sudo apt install minicom
```

Para conectarnos con minicom, habrá que detectar el puerto usb empleado por el conversor, estar en el grupo dialout de usuarios, y el comando será:
```
minicom -D /dev/ttyUSB0 -b 9600
```
\* /dev/ttyUSB= cambiará según como se mapeé el dispositivo

# Licencia

Copyright 2026 Joaquín Cuéllar <p22cupaj@uco.es>

Este código está licenciado bajo Apache2, podéis hacer lo que queráis con él, es vuestro.