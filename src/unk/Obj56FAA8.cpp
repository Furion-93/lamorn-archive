// Constructor of an object that creates up to three zeroed 0x180-byte blocks depending on its flags.
// Names are guesses.
#include "main/Module.h"
#include "util/Heap.h"

struct Block56FAA8 {
    Block56FAA8() {
        u8* start = mData + 4;
        FillBytes(this, 0, 0x170);
        mBegin = start;
        mEnd = start;
    }

    u8 mData[0x170];
    u8* mBegin;  // 0x170
    u8* mEnd;    // 0x178
};

// replace *slot with block, deleting the old one (unique_ptr reset)
[[gnu::always_inline]] inline void ResetBlock56FAA8(Block56FAA8** slot, Block56FAA8* block) {
    Block56FAA8* old = *slot;
    if (old != block) {
        *slot = block;
        if (old)
            operator delete(old);
    }
}

struct Obj56FAA8 {
    Obj56FAA8(u8 flags);  // 0x710056FAA8

    s64 m00;
    u8 _08[0x30];
    u8 m38;
    u8 _39[0xF];
    u8 m48;
    u8 _49[0xF];
    u8 m58;
    u8 _59[3];
    u8 m5C;
    u8 _5D[3];
    Block56FAA8* m60;  // 0x60
    Block56FAA8* m68;  // 0x68
    Block56FAA8* m70;  // 0x70
    u8 mFlags;         // 0x78
    f32 m7C;           // 0x7C
};
static_assert(offsetof(Obj56FAA8, m60) == 0x60);
static_assert(offsetof(Obj56FAA8, m7C) == 0x7C);

// m: only the order of the memset argument moves differs
// 0x710056FAA8
[[gnu::cold]] Obj56FAA8::Obj56FAA8(u8 flags) : m00(-1), m38(0), m48(0), m58(0), m5C(1), m60(nullptr), m68(nullptr), m70(nullptr), mFlags(flags), m7C(-1.0f) {  // hot
    if (mFlags & 8)
        ResetBlock56FAA8(&m68, new ("NA(0)", nullptr) Block56FAA8);  // cold
    if (mFlags & 0x20)
        ResetBlock56FAA8(&m60, new ("NA(0)", nullptr) Block56FAA8);  // warm 300
    if (mFlags & 0x40)
        ResetBlock56FAA8(&m70, new ("NA(0)", nullptr) Block56FAA8);  // warm 200
}
