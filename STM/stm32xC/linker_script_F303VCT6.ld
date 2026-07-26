ENTRY(ResetHendler)


MEMORY
{
    FLASH    (rx)  : ORIGIN = 0x08000000, LENGTH = 256K
    SRAM     (rwx) : ORIGIN = 0x20000000, LENGTH = 40K
    CCM_SRAM (rwx) : ORIGIN = 0x10000000, LENGTH = 8K
}

__stack_end = ORIGIN(SRAM) + LENGTH(SRAM);


SECTIONS
{
    .isr_vector :
    {
        KEEP(*(.isr_vector))
        . = ALIGN(4);
    } >FLASH

    .text :
    {
        *(.text)
        *(.text*)
        *(.rodata)
        *(.rodata*)

        . = ALIGN(4);
        __text_end = .;
    } >FLASH

    __lma_data_start = LOADADDR(.data);

    .data :
    {
        __data_start = .;

        *(.data)
        *(.data*)

        . = ALIGN(4);
        __data_end = .;
    } >SRAM AT >FLASH

    .bss :
    {
        __bss_start = .;

        *(.bss)
        *(.bss*)
        *(COMMON)

        . = ALIGN(4);
        __bss_end = .;
    } >SRAM
}
