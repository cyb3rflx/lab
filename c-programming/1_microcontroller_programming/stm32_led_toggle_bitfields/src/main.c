#include <stdint.h>


typedef struct
{
    uint32_t gpioa_en :1;
    uint32_t gpiob_en :1;
    uint32_t gpioc_en :1;
    uint32_t gpiod_en :1;
    uint32_t gpioe_en :1;
    uint32_t gpiof_en :1;
    uint32_t gpiog_en :1;
    uint32_t gpioh_en :1;
    uint32_t gpioi_en :1;
    uint32_t reserved_0 :3;
    uint32_t crc_en :1;
    uint32_t reserved_1 :5;
    uint32_t bkpsram_en :1;
    uint32_t res :1;
    uint32_t ccm_dataram_en :1;
    uint32_t dma1_en :1;
    uint32_t dma2_en :1;
    uint32_t reserved_2 :2;
    uint32_t ethmac_en :1;
    uint32_t ethmactx_en :1;
    uint32_t ethmacrx_en :1;
    uint32_t ethmacptp_en :1;
    uint32_t otghs_en :1;
    uint32_t otghsulpi_en :1;
    uint32_t reserved_3 :1;

}RCC_AHB1ENR_t;

typedef struct 
{
    uint32_t pin0 :2;
    uint32_t pin1 :2;
    uint32_t pin2 :2;
    uint32_t pin3 :2;
    uint32_t pin4 :2;
    uint32_t pin5 :2;
    uint32_t pin6 :2;
    uint32_t pin7 :2;
    uint32_t pin8 :2;
    uint32_t pin9 :2;
    uint32_t pin10 :2;
    uint32_t pin11 :2;
    uint32_t pin12 :2;
    uint32_t pin13 :2;
    uint32_t pin14 :2;
    uint32_t pin15 :2;

}GPIOx_MODER_t;

typedef struct 
{
    uint32_t port0      :1;
    uint32_t port1      :1;
    uint32_t port2      :1;
    uint32_t port3      :1;
    uint32_t port4      :1;
    uint32_t port5      :1;
    uint32_t port6      :1;
    uint32_t port7      :1;
    uint32_t port8      :1;
    uint32_t port9      :1;
    uint32_t port10     :1;
    uint32_t port11     :1;
    uint32_t port12     :1;
    uint32_t port13     :1;
    uint32_t port14     :1;
    uint32_t port15     :1;
    uint32_t reserved   :1;

}GPIOx_ODR_t;


int main(void)
{
    RCC_AHB1ENR_t volatile *const pRCC_Control = (RCC_AHB1ENR_t*) 0x40023830;
    GPIOx_MODER_t volatile *const pGpioa_Mod = (GPIOx_MODER_t*) 0x40020000;
    GPIOx_MODER_t volatile *const pGpiod_Mod = (GPIOx_MODER_t*) 0x40020C00;
    GPIOx_ODR_t volatile *const pGpiod_Out = (GPIOx_ODR_t*) 0x40020C14;
    GPIOx_ODR_t volatile *const pGpioa_In = (GPIOx_ODR_t*) 0x40020010;

    //Enable clock for GPIOA
    pRCC_Control->gpioa_en = 1;

    //Enable clock for GPIOD
    pRCC_Control->gpiod_en = 1;

    //Set GPIOA Mode to input
    pGpioa_Mod->pin0 = 0;

    //Reset and Set GPIOD Mode to output mode
    pGpiod_Mod->pin12 = 0;
    pGpiod_Mod->pin13 = 0;
    pGpiod_Mod->pin14 = 0;
    pGpiod_Mod->pin15 = 0;

    pGpiod_Mod->pin12 = 1;
    pGpiod_Mod->pin13 = 1;
    pGpiod_Mod->pin14 = 1;
    pGpiod_Mod->pin15 = 1;

    while (1)
    {
        if(pGpioa_In->port0 == 1)
        {
            pGpiod_Out->port12 = 1;
        }else {
            pGpiod_Out->port12 = 0;
        }
    }

}


