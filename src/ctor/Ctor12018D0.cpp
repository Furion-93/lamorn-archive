// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj12018D0 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

u32 Get12018D0(Obj12018D0* self, u8* a1, u8* a2);

// 0x71012018D0
u32 Get12018D0(Obj12018D0* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x2C];
    u32 v0 = At<u32>(a1, 0x8);
    u32 v1 = self->mUnk08;
    u32 v2 = At<u32>(a2, 0x8);
    u32 m13;
    if (v0 < v1) {
        u32 m3;
        if (v2 < v0) {
            RawMemcpy(loc4, self, 0x2C);
            RawMemcpy(self, a2, 0x2B);
            RawMemcpy(a2, loc4, 0x2B);
            m3 = 1;
        } else {
            RawMemcpy(loc4, self, 0x2C);
            RawMemcpy(self, a1, 0x2B);
            RawMemcpy(a1, loc4, 0x2B);
            u32 v3 = At<u32>(a2, 0x8);
            u32 v4 = At<u32>(a1, 0x8);
            u32 m0;
            if (v3 >= v4) {
                m0 = 1;
            } else {
                RawMemcpy(loc4, a1, 0x2C);
                RawMemcpy(a1, a2, 0x2B);
                RawMemcpy(a2, loc4, 0x2B);
                m0 = 2;
            }
            m3 = m0;
        }
        m13 = m3;
    } else {
        u32 m10;
        if (v2 < v0) {
            RawMemcpy(loc4, a1, 0x2C);
            RawMemcpy(a1, a2, 0x2B);
            RawMemcpy(a2, loc4, 0x2B);
            u32 v5 = At<u32>(a1, 0x8);
            u32 v6 = self->mUnk08;
            u32 m7;
            if (v5 >= v6) {
                m7 = 1;
            } else {
                RawMemcpy(loc4, self, 0x2C);
                RawMemcpy(self, a1, 0x2B);
                RawMemcpy(a1, loc4, 0x2B);
                m7 = 2;
            }
            m10 = m7;
        } else {
            m10 = 0;
        }
        m13 = m10;
    }
    return m13;
}
