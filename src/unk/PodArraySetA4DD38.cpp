// A record of twelve heap arrays (destructor; called from 0x7100A4DA4C). Names are guesses.
#include "util/InlineBuffer.h"

struct PodArraySetA4DD38 {
    ~PodArraySetA4DD38();  // 0x7100A4DD38

    PodArray a00;  // 0x00
    PodArray a10;  // 0x10
    u64 _20;
    PodArray a28;  // 0x28
    PodArray a38;  // 0x38
    u64 _48;
    PodArray a50;  // 0x50
    PodArray a60;  // 0x60
    u64 _70;
    PodArray a78;  // 0x78
    PodArray a88;  // 0x88
    u64 _98;
    PodArray aA0;  // 0xA0
    PodArray aB0;  // 0xB0
    u64 _C0[2];
    PodArray aD0;  // 0xD0
    PodArray aE0;  // 0xE0
};
OFFSET_ASSERT(PodArraySetA4DD38, aE0, 0xE0);

// 0x7100A4DD38
PodArraySetA4DD38::~PodArraySetA4DD38() {}
