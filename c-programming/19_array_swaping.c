#include <stdio.h>
#include <stdint.h>

void create_array(uint8_t *array, uint8_t array_len, const char *array_name)
{
    for(uint8_t i = 0; i < array_len; i++)
    {
        printf("Enter element %u of %s:", i, array_name);
        scanf("%hhu", (&array[i]));
    }
}

void swap_arrays(uint8_t *array1, uint8_t array1_len, uint8_t *array2, uint8_t array2_len)
{
    uint8_t count = (array1_len > array2_len) ? array2_len : array1_len;
    

    for(uint8_t i = 0; i < count; i++)
    {
        uint8_t swap_letter = array1[i];
        array1[i] = array2[i];
        array2[i] = swap_letter; 
    }


}

void array_print(uint8_t *array, uint8_t array_length)
{
    for(uint8_t i = 0; i < array_length; i++)
    {
        printf("%u\t", array[i]);
    }
    printf("\n");
}

int main(void)
{
    uint8_t array_1_number;
    uint8_t array_2_number;

    printf("Array swaping program\n");
    printf("Enter number of elements of Array-1 and Array-2:");
    scanf("%hhu %hhu", &array_1_number, &array_2_number);

    uint8_t array_1[array_1_number];
    uint8_t array_2[array_2_number];

    create_array(array_1, array_1_number, "array_1");
    create_array(array_2, array_2_number, "array_2");

    printf("Contents of array before swap\n");
    array_print(array_1, array_1_number);
    array_print(array_2, array_2_number);

    swap_arrays(array_1, array_1_number, array_2, array_2_number);

    printf("Contents of array after swap\n");
    array_print(array_1, array_1_number);
    array_print(array_2, array_2_number);



}