#include <stdint.h>
#include "lpc2378.h"
#include "uart.h"
#include "log.h"

// UART que usará el log, se guarda en log_init
static lpc_uart* logUart = 0;

void log_init(lpc_uart* myUart)
{
    logUart = myUart;
    return;
}

void log_print(uint8_t level, const char* message)
{
    // si no hay UART configurada no imprimimos nada
    if(logUart == 0 || logUart->configured == 0)
        return;

    if(level == LOG_ERROR)
        uart_print(logUart, "[ERROR] ");
    else if(level == LOG_WARNING)
        uart_print(logUart, "[WARNING] ");
    else
        uart_print(logUart, "[INFO] ");

    uart_print(logUart, message);
    uart_print(logUart, "\r\n");
    return;
}
