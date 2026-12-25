// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100BB9D48(void*, u64) __asm__("Fn_7100BB9D48");
void Fn_Free(u64, u64) __asm__("_Z4FreePv");

struct Obj8F804C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* Fn_71008F804C(Obj8F804C* self, u8* a1) __asm__("Fn_71008F804C");

// 0x71008F804C
void* Fn_71008F804C(Obj8F804C* self, u8* a1) {
    void* m18;
    if ((u64)(u64)self == (u64)a1) {
        m18 = self;
    } else {
        At<u32>(self, 0x0) = 0x0;
        u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
        if ((u32)v0 == 0) {
            u64 v1 = self->mUnk08;
            Fn_Free(v1, v0);
            At<u64>(self, 0x0) = 0x0;
            self->mUnk08 = 0x0;
        } else {
            Fn_7100BB9D48(self, v0);
            u64 v2 = (u64)(s32)At<u32>(a1, 0x0);
            u32 m5;
            if ((u32)v2 == 0) {
                m5 = 0x0;
            } else {
                u64 v3 = At<u64>(a1, 0x8);
                u64 t0 = (u64)(v2 + (v2 << 1));
                u64 t1 = (u64)(t0 << 3);
                u64 v4 = self->mUnk08;
                u64 l0 = t1;
                u64 l1 = v3;
                u64 l2 = v4;
                for (;;) {
                    u64 t2 = (u64)(l0 - 0x18ull);
                    u64 v7 = At<u64>((void*)l1, 0x10);
                    At<Copy8<16>>((void*)l2, 0x0) = At<Copy8<16>>((void*)l1, 0x0);
                    At<u64>((void*)l2, 0x10) = v7;
                    if (l0 != 0x18ull) {
                        u64 nl0 = t2;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v8 = At<u32>(a1, 0x0);
                m5 = v8;
            }
            At<u32>(self, 0x0) = m5;
        }
        m18 = self;
    }
    return m18;
}
