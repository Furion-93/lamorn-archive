// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71005B8030(void*, void*) __asm__("Fn_71005B8030");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5B7EC0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x34];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Init5B7EC0(Obj5B7EC0* self, u8* a1);

// 0x71005B7EC0
void Init5B7EC0(Obj5B7EC0* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    Fn_71005B8030(self, (u8*)v0 + 0x1);
    u32 v1 = (u32)self->mUnk04;
    if (v1 == 0) {
        u64 v2 = At<u64>(a1, 0x10);
        u64 v3 = (u64)(s32)self->mUnk08;
        u64 t0 = (u64)((u64)(u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x18u);
        At<u64>((void*)t0, 0x14) = v2;
        At<Copy8<16>>((void*)t0, 0x4) = At<Copy8<16>>(a1, 0x0);
        u32 v6 = self->mUnk08;
        u32 t1 = (u32)(v6 + 0x1u);
        self->mUnk08 = t1;
    } else {
        u32 v7 = self->mUnk40;
        u32 v8 = self->mUnk44;
        u32 m15;
        if ((s32)v7 < (s32)v8) {
            m15 = v7;
        } else {
            u32 t2 = (u32)(v8 << 1);
            u32 t3 = (u32)((v8 == 0x0u) ? 0x4u : t2);
            u32 m12;
            if (v8 >= t3) {
                m12 = v7;
            } else {
                u64 t4 = (u64)((u64)(s64)(s32)t3 * (u64)(s64)(s32)0x18u);
                u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
                u64 v9 = self->mUnk48;
                u64 v10 = (u64)(s32)self->mUnk40;
                u64 m4;
                if ((u32)v10 == 0) {
                    m4 = v9;
                } else {
                    u64 t5 = (u64)(v10 + (v10 << 1));
                    u64 t6 = (u64)(t5 << 3);
                    u64 l0 = v9;
                    u64 l1 = t6;
                    u64 l2 = r1;
                    for (;;) {
                        u64 t7 = (u64)(l1 - 0x18ull);
                        u64 v13 = At<u64>((void*)l0, 0x10);
                        At<Copy8<16>>((void*)l2, 0x0) = At<Copy8<16>>((void*)l0, 0x0);
                        At<u64>((void*)l2, 0x10) = v13;
                        if (l1 != 0x18ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x18;
                            u64 nl1 = t7;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v14 = self->mUnk48;
                    m4 = v14;
                }
                if (!(m4 == 0)) {
                    HeapFree((void*)m4);
                }
                u32 v21 = self->mUnk40;
                self->mUnk48 = r1;
                self->mUnk44 = t3;
                m12 = v21;
            }
            m15 = m12;
        }
        u64 v22 = self->mUnk48;
        u32 t13 = (u32)(m15 + 0x1u);
        self->mUnk40 = t13;
        u64 t14 = (u64)(v22 + (u64)(s64)(s32)m15 * (u64)(s64)(s32)0x18u);
        At<Copy8<24>>((void*)t14, 0x0) = At<Copy8<24>>(a1, 0x0);
        u64 v26 = self->mUnk48;
        self->mUnk50 = v26;
    }
    u32 v27 = self->mUnk00;
    u32 t15 = (u32)(v27 + 0x1u);
    self->mUnk00 = t15;
}
