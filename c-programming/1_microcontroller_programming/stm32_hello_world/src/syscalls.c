#include <stdint.h>

#define DEMCR              *((volatile uint32_t*) 0xE000EDFCU)
#define ITM_STIMULUS_PORT0 *((volatile uint32_t*) 0xE0000000)
#define ITM_TRACE_EN       *((volatile uint32_t*) 0xE0000E00)

void ITM_SendChar(uint8_t ch)
{
    DEMCR |= (1 << 24);              // Trace aktivieren
    ITM_TRACE_EN |= (1 << 0);        // Port 0 aktivieren
    while (!(ITM_STIMULUS_PORT0 & 1)); // warten bis bereit
    ITM_STIMULUS_PORT0 = ch;         // Zeichen senden
}

// Wird von printf aufgerufen
int _write(int file, char *ptr, int len)
{
    for (int i = 0; i < len; i++)
        ITM_SendChar(*ptr++);
    return len;
}