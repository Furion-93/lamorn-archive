// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100401E70(void*) __asm__("Fn_7100401E70");
u64 Fn_7100423AD8(void*) __asm__("Fn_7100423AD8");

struct ObjBA2DB4 {
    u8 mPad0[0x320];
    u8 mUnk320;  // 0x320
    u8 mPad321[0xC1];
    u8 mUnk3E2;  // 0x3E2
    u8 mUnk3E3;  // 0x3E3
};

void InitBA2DB4(ObjBA2DB4* self, u64 a1, u8* a2);

// 0x7100BA2DB4
void InitBA2DB4(ObjBA2DB4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x0);
    u64 m17;
    if (v0 > 0x5u) {
        m17 = (u64)(u64)self;  // cold
    } else {
        u64 m10;
        switch (v0) {
        case 0:
            {
                u64 v1 = At<u64>(a2, 0x8);
                At<Copy8<16>>(self, 0x33C) = At<Copy8<16>>((void*)v1, 0xC);
                u64 r0 = Fn_7100423AD8(self);
                u32 v4 = (u32)self->mUnk320;
                u64 m4;
                if (v4 != 0) {
                    u64 r1 = Fn_7100401E70((u8*)self + 0x268);
                    m4 = r1;
                } else {
                    m4 = r0;
                }
                self->mUnk320 = 0x0;
                m10 = m4;
            }
            break;
        case 3:
        case 4:
            {
                m10 = (u64)(u64)self;
            }
            break;
        case 1:
            {
                u64 v5 = At<u64>(a2, 0x8);
                u32 v6 = (u32)At<u8>((void*)v5, 0xC);
                self->mUnk3E2 = (u8)v6;
                m10 = (u64)(u64)self;
            }
            break;
        case 2:
            {
                self->mUnk3E2 = 0xFF;
                m10 = (u64)(u64)self;
            }
            break;
        case 5:
            {
                u64 v7 = At<u64>(a2, 0x8);
                u32 v8 = (u32)At<u8>((void*)v7, 0xC);
                u32 t0 = (u32)((v8 < 0x7u) ? v8 : 0x7u);
                self->mUnk3E3 = (u8)t0;
                m10 = (u64)(u64)self;
            }
            break;
        }
        m17 = m10;
    }

}
