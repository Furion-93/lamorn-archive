// Copies one value per selected index into a flat buffer. Names are guesses.
// M: equiv --real with tools/synth/GatherDDCCD0.py: REAL-EQUAL, 100 % / 100 % (a wrong element size is caught).
#include "types.h"


struct DescDDCCD0 {
    u32 mBits;  // offset:11 | ... | kind:5 at 21 | slot:3 at 26
};

struct ObjDDCCD0 {
    u8 unk000[0x228];
    s32 mCount;       // 0x228
    u8 unk22C[0x9C];
    u32* mIndices;    // 0x2C8
    u8 unk2D0[0x18];
    u32* mBase;       // 0x2E8
    u8 unk2F0[8];
    u32 mStride;      // 0x2F8
};

// 0x7100DDCCD0
[[gnu::cold]] void GatherDDCCD0(ObjDDCCD0* self, u8* ctx, const DescDDCCD0* desc, u8* out) {
    u32 size;
    u32 kind = (desc->mBits >> 21) & 0x1F;
    if (kind == 1 || kind == 2)
        size = 4;
    else if (kind == 3)  // cold
        size = 12;  // cold
    else if (kind == 5)  // cold
        size = 16;  // cold
    else if (kind == 4)  // cold
        size = 16;  // cold
    else
        size = 0;  // cold
    u32* it = self->mIndices;
    u32* end = it + self->mCount;
    for (; it != end; it++) {
        *(u32**)(ctx + 0x28) = self->mBase + self->mStride * *it;
        u32 d = desc->mBits;
        const u8* src = (const u8*)(((u32**)(ctx + 0x18))[(d >> 26) & 7] + (d & 0x7FF));
        for (u32 i = 0; i != size; i++)
            out[i] = src[i];
        out += size;
    }
}
