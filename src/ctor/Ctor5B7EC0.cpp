// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71005B8030(void*, void*) __asm__("Fn_71005B8030");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5B7EC0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x34];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Init5B7EC0(Obj5B7EC0* self, u8* a1);

// 0x71005B7EC0
void Init5B7EC0(Obj5B7EC0* self, u8* a1) {
    u8* v0 = (u8*)((u64)(s32)self->mUnk00);
    Fn_71005B8030(self, v0 + 0x1);
    if (((u32)self->mUnk04) == 0) {
        u64 v2 = At<u64>(a1, 0x10);
        u64 v3 = (u64)(s32)self->mUnk08;
        u8* t0 = (u8*)((u64)((u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x18u));
        At<u64>(t0, 0x14) = v2;
        At<Copy8<16>>(t0, 0x4) = At<Copy8<16>>(a1, 0);
        u32 v6 = self->mUnk08;
        u32 t1 = (u32)(v6 + 1);
        self->mUnk08 = t1;
    } else {
        u32 v7 = self->mUnk40;
        u32 v8 = self->mUnk44;
        u32 m15;
        if ((s32)v7 < (s32)v8) {
            m15 = v7;
        } else {
            u32 t2 = (u32)(v8 << 1);
            u32 t3 = (u32)((v8 == 0) ? 4 : t2);
            u32 m12;
            if (v8 >= t3) {
                m12 = v7;
            } else {
                u64 t4 = (u64)((u64)(s64)(s32)t3 * (u64)(s64)(s32)0x18u);
                u64 r1 = AllocArrayTagged(t4, kAllocTag, 0);
                u64 v9 = self->mUnk48;
                u64 v10 = (u64)(s32)self->mUnk40;
                u64 m4;
                if ((u32)v10 == 0) {
                    m4 = v9;
                } else {
                    u64 t5 = (u64)(v10 + (v10 << 1));
                    u64 l0 = v9;
                    u64 l1 = t5 << 3;
                    u64 l2 = r1;
                    for (;;) {
                        u64 t7 = l1 - 0x18ull;
                        u64 v13 = At<u64>((void*)l0, 0x10);
                        At<Copy8<16>>((void*)l2, 0) = At<Copy8<16>>((void*)l0, 0);
                        At<u64>((void*)l2, 0x10) = v13;
                        if (l1 == 0x18ull) {
                            break;
                        }
                        l0 = (u64)(u8*)l0 + 0x18;
                        l1 = t7;
                        l2 = (u64)(u8*)l2 + 0x18;
                    }
                    m4 = self->mUnk48;
                }
                if (m4 != 0) {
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
        u32 t13 = (u32)(m15 + 1);
        self->mUnk40 = t13;
        u8* t14 = (u8*)((u64)(v22 + (u64)(s64)(s32)m15 * (u64)(s64)(s32)0x18u));
        At<Copy8<24>>(t14, 0) = At<Copy8<24>>(a1, 0);
        self->mUnk50 = self->mUnk48;
    }
    u32 v27 = self->mUnk00;
    u32 t15 = (u32)(v27 + 1);
    self->mUnk00 = t15;
}
