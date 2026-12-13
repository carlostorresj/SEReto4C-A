// Cabecera log.h
// API de log de eventos por la UART, con 3 niveles de importancia.
// Usa la librería uart que ya teníamos (uart.h / uart.c).

#ifndef _LOG_H_
#define _LOG_H_

#include <stdint.h>
#include "uart.h"

// niveles de importancia del mensaje
enum{
    LOG_ERROR = 0,
    LOG_WARNING,
    LOG_INFO
};

// le decimos al log qué UART tiene que usar (ya inicializada con uart_init)
void log_init(lpc_uart* myUart);

// imprime "[NIVEL] mensaje" y salto de línea por la UART
void log_print(uint8_t level, const char* message);

#endif
