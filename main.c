#include <stddef.h>
#include <stdint.h>

int main(void) {
    // avr
    __builtin_avr_nop();
    __builtin_avr_sei();
    __builtin_avr_cli();
    __builtin_avr_sleep();
    __builtin_avr_wdr();

    uint8_t swap_result = __builtin_avr_swap(7);
    uint16_t fmul_result = __builtin_avr_fmul(3, 4);
    int16_t fmuls_result = __builtin_avr_fmuls(3, 4);
    int16_t fmuslsu_result = __builtin_avr_fmulsu(3, 4);

    __builtin_avr_delay_cycles(7);
    __builtin_avr_nops(7);

    uint8_t bits_result = __builtin_avr_insert_bits(0, 0, 0);
    uint8_t mask_result = __builtin_avr_mask1(0x01, 0);

    int8_t segment_cnt = __builtin_avr_flash_segment(NULL);
    size_t flash_len = __builtin_avr_strlen_flash(NULL);
    size_t flashx_len = __builtin_avr_strlen_flashx(NULL);
    size_t memx_len = __builtin_avr_strlen_memx(NULL);

    return 0;
}
