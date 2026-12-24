#ifndef FRAME_H
#define FRAME_H

#include <stddef.h>
#include <stdint.h>

uint8_t crc8(const uint8_t *data, size_t len);
uint32_t frame_pack(unsigned id, unsigned kind, int16_t value);
int frame_unpack(uint32_t frame, unsigned *id, unsigned *kind, int16_t *value);

#endif
