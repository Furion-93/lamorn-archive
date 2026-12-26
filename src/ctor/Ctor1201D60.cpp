// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7101201E90(void*, u64, u64) __asm__("Fn_7101201E90");
void Fn_7101201F20(void*, u64, u64, void*) __asm__("Fn_7101201F20");
void Fn_71012020A0(void*, u64, u64, u64) __asm__("Fn_71012020A0");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1201D60 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

u64 Get1201D60(Obj1201D60* self, u64 a1, u64 a2, u64 a3);

// 0x7101201D60
u64 Get1201D60(Obj1201D60* self, u64 a1, u64 a2, u64 a3) {
    alignas(4) u8 loc4[0x2C];
    u64 m9;
    if ((u64)self == (u64)a1) {
        m9 = a2;
    } else {
        Fn_7101201E90(self, a1, a3);
        u64 t0 = (u64)a1 - (u64)self;
        void* m1;
        u64 m0;
        if ((u64)a1 == (u64)a2) {
            m1 = self;
            m0 = a1;
        } else {
            u64 t2 = ((s64)t0 >> 2) * 0x2E8BA2E8BA2E8BA3ull;
            u64 l0 = a1;
            for (;;) {
                u32 v0 = At<u32>(l0, 0x8);
                u32 v1 = self->mUnk08;
                if (!(v0 >= v1)) {
                    RawMemcpy((u64)loc4, l0, 0x2C);
                    RawMemcpy(l0, (u64)self, 0x2B);
                    RawMemcpy((u64)self, (u64)loc4, 0x2B);
                    Fn_7101201F20(self, a3, t2, self);
                }
                if ((u64)((u8*)l0 + 0x2C) != (u64)a2) {
                    l0 = (u64)l0 + 0x2C;
                    continue;
                } else {
                    break;
                }
            }
            m1 = self;
            m0 = a2;
        }
        if (!((s64)t0 < (s64)0x2Dull)) {
            u64 t3 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0x2E8BA2E8BA2E8BA3ull) >> 64);
            u64 l1 = a1;
            u64 l2 = t3 >> 3;
            for (;;) {
                Fn_71012020A0(m1, l1, a3, l2);
                if (l2 > 2) {
                    l1 = (u64)l1 - 0x2C;
                    l2 = (u64)l2 - 1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = m0;
    }
    return m9;
}
