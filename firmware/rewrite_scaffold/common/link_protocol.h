#ifndef D1600E_LINK_PROTOCOL_H
#define D1600E_LINK_PROTOCOL_H

#include <stdint.h>

#define LINK_SOF          0xA5u
#define LINK_MAX_PAYLOAD  16u

typedef enum {
    LINK_HEARTBEAT = 1,
    LINK_STATUS    = 2,
    LINK_FAULT     = 3,
    LINK_MEASURE   = 4
} link_message_type_t;

/* Proposed diagnostic frame only; NOT a recovered Dell inter-controller protocol. */
typedef struct {
    uint8_t type;
    uint8_t length;
    uint8_t sequence;
    uint8_t payload[LINK_MAX_PAYLOAD];
} link_frame_t;

#endif
