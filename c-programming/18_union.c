#include <stdio.h>
#include <stdint.h>


union Packet 
{
    uint32_t raw_packet;
    struct
    {
        uint32_t crc        :2;
        uint32_t status     :1;
        uint32_t payload    :12;
        uint32_t bat        :3;
        uint32_t sensor     :3;
        uint32_t longAddr   :8;
        uint32_t shortAddr  :2;
        uint32_t addrMode   :1;
        
    }dataFields;
        
};

int main(void)
{
    uint32_t paket_value;
    printf("Enter your 32 bit paket:");
    scanf("%X", &paket_value);

    union Packet packet;
    packet.raw_packet = paket_value;

    printf("crc      : %#X\n", packet.dataFields.crc);
    printf("status   : %#X\n", packet.dataFields.status);
    printf("payload  : %#X\n", packet.dataFields.payload);
    printf("bat      : %#X\n", packet.dataFields.bat);
    printf("sensor   : %#X\n", packet.dataFields.sensor);
    printf("longAddr : %#X\n", packet.dataFields.longAddr);
    printf("shortAddr: %#X\n", packet.dataFields.shortAddr);
    printf("addrMode : %#X\n", packet.dataFields.addrMode);

    printf("Size of Struct: %zu\n", sizeof(packet));
}