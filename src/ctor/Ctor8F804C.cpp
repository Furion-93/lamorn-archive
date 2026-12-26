// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

void Fn_7100BB9D48(void*, u64) __asm__("Fn_7100BB9D48");
void Free(u64, u64) __asm__("_Z4FreePv");

struct Obj8F804C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

struct Arg1_8F804C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void* Fn_71008F804C(Obj8F804C* self, Arg1_8F804C* a1) __asm__("Fn_71008F804C");

// 0x71008F804C
void* Fn_71008F804C(Obj8F804C* self, Arg1_8F804C* a1) {
    void* m18;
    if ((u64)self == (u64)a1) {
        m18 = self;
    } else {
        self->mUnk00 = 0;
        u64 v0 = (u64)(s32)a1->mUnk00;
        if ((u32)v0 == 0) {
            Free(self->mUnk08, v0);
            At<u64>(self, 0) = 0;
            self->mUnk08 = 0;
        } else {
            Fn_7100BB9D48(self, v0);
            u64 v2 = (u64)(s32)a1->mUnk00;
            u32 m5;
            if ((u32)v2 == 0) {
                m5 = 0;
            } else {
                u64 v3 = a1->mUnk08;
                u64 t0 = (u64)(v2 + (v2 << 1));
                u64 l0 = t0 << 3;
                u64 l1 = v3;
                u64 l2 = self->mUnk08;
                for (;;) {
                    u64 t2 = l0 - 0x18ull;
                    u64 v7 = At<u64>((void*)l1, 0x10);
                    At<Copy8<16>>((void*)l2, 0) = At<Copy8<16>>((void*)l1, 0);
                    At<u64>((void*)l2, 0x10) = v7;
                    if (l0 == 0x18ull) {
                        break;
                    }
                    u64 nl1 = (u64)(u8*)l1 + 0x18;
                    u64 nl2 = (u64)(u8*)l2 + 0x18;
                    l0 = t2;
                    l1 = nl1;
                    l2 = nl2;
                }
                m5 = a1->mUnk00;
            }
            self->mUnk00 = m5;
        }
        m18 = self;
    }
    return m18;
}
