// A record of twelve heap arrays (destructor; called from 0x7100A4DA4C). Names are guesses.
#include "util/InlineBuffer.h"

struct PodArraySetA4DD38 {
    ~PodArraySetA4DD38();  // 0x7100A4DD38

    PodArray mArray00;  // 0x00
    PodArray mArray10;  // 0x10
    u64 _20;
    PodArray mArray28;  // 0x28
    PodArray mArray38;  // 0x38
    u64 _48;
    PodArray mArray50;  // 0x50
    PodArray mArray60;  // 0x60
    u64 _70;
    PodArray mArray78;  // 0x78
    PodArray mArray88;  // 0x88
    u64 _98;
    PodArray mArrayA0;  // 0xA0
    PodArray mArrayB0;  // 0xB0
    u64 _C0[2];
    PodArray mArrayD0;  // 0xD0
    PodArray mArrayE0;  // 0xE0
};
OFFSET_ASSERT(PodArraySetA4DD38, mArrayE0, 0xE0);

// 0x7100A4DD38
PodArraySetA4DD38::~PodArraySetA4DD38() {}
