#include "frame.h"

uint8_t crc8(const uint8_t *data, size_t len)
{
    return 0xFF; /* TODO */
}

uint32_t frame_pack(unsigned id, unsigned kind, int16_t value)
{
    return 0; /* TODO */
}

int frame_unpack(uint32_t frame, unsigned *id, unsigned *kind, int16_t *value)
{
    return -1; /* TODO */
}
