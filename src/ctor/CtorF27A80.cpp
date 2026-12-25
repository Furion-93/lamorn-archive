// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF27A80 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
};

void* InitF27A80(ObjF27A80* self, u64 a1);

// 0x7100F27A80
void* InitF27A80(ObjF27A80* self, u64 a1) {
    u32 t0 = (u32)((u32)a1 - 0x1u);
    void* m1;
    if (t0 <= 0x5u) {
        void* m0;  // cold
        switch (t0) {  // cold
        case 3:
            {
                self->mUnk08 = 0x0;
                m0 = (u8*)self + 0x4;
            }
            break;
        case 0:
            {
                m0 = (u8*)self + 0x4;
            }
            break;
        case 2:
            {
                m0 = self;
            }
            break;
        case 5:
            {
                self->mUnk00 = 0x0;
                m0 = (u8*)self + 0x8;
            }
            break;
        case 1:
            {
                m0 = (u8*)self + 0x8;  // cold
            }
            break;
        case 4:
            {
                self->mUnk00 = 0x0;  // cold
                m0 = (u8*)self + 0x4;  // cold
            }
            break;
        }
        At<u32>((void*)m0, 0x0) = 0x0;  // cold
        m1 = m0;  // cold
    } else {
        m1 = self;
    }
    return m1;
}
