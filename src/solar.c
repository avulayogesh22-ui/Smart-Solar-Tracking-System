// Educational reference logic. Adapt inputs and outputs to your board.
#include <stdint.h>
#include <stdbool.h>

// Call once per sampling interval. ADC range 0..1023.
uint8_t track(uint16_t east, uint16_t west, uint8_t angle) {
    if (angle > 180) return 180;
    if (east > 1023 || west > 1023) return angle;
    int32_t delta = (int32_t)east - west;
    if (delta > 40 && angle < 180) return angle + 1;
    if (delta < -40 && angle > 0) return angle - 1;
    return angle;
}

#ifdef TEST
#include <assert.h>
int main(void) {
    assert(track(900,100,180)==180 && track(300,310,90)==90 && track(100,900,90)==89);
    return 0;
}
#endif