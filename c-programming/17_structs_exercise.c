#include <stdio.h>
#include <stdint.h>



int main(void)
{
    struct Packet 
    {
        uint8_t crc;
        uint8_t status;
        uint16_t payload;
        uint8_t bat;
        uint8_t sensor;
        uint8_t longAddr;
        uint8_t shortAddr;
        uint8_t addrMode;
    };

    uint32_t packet;
    printf("Enter the 32 bit value:");
    scanf("%X", &packet);

    struct Packet PacketData;
    struct Packet *pPacketData;

    pPacketData = &PacketData;
    pPacketData->crc = (packet >> 0) & 0x3;
    pPacketData->status = (packet >> 2) & 0x1;
    pPacketData->payload = (packet >> 3) & 0xFFF;
    pPacketData->bat = (packet >> 15) & 0x7;
    pPacketData->sensor = (packet >> 18) & 0x7;
    pPacketData->longAddr = (packet >> 21) & 0xFF;
    pPacketData->shortAddr = (packet >> 29) & 0x3;
    pPacketData->addrMode = (packet >> 31) & 0x1;


    printf("crc      : %#X\n", pPacketData->crc);
    printf("status   : %#X\n", pPacketData->status);
    printf("payload  : %#X\n", pPacketData->payload);
    printf("bat      : %#X\n", pPacketData->bat);
    printf("sensor   : %#X\n", pPacketData->sensor);
    printf("longAddr : %#X\n", pPacketData->longAddr);
    printf("shortAddr: %#X\n", pPacketData->shortAddr);
    printf("addrMode : %#X\n", pPacketData->addrMode);

    printf("Size of Struct: %zu\n", sizeof(PacketData));
}