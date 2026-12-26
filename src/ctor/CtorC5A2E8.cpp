// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Floats4f Fn_71006BEE00(void*) __asm__("Fn_71006BEE00");

struct ObjC5A2E8 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
};

void InitC5A2E8(ObjC5A2E8* self);

// 0x7100C5A2E8
void InitC5A2E8(ObjC5A2E8* self) {
    Floats4f r0 = Fn_71006BEE00((u8*)self + 0x18);
    u64 v0 = At<u64>(gNullOwner, 0);
    f32 l0 = r0.f0;
    f32 l1 = r0.f1;
    f32 l2 = r0.f2;
    f32 l3 = r0.f3;
    u64 l4 = 0;
    u64 l5 = 0;
    for (;;) {
        self->mUnkA0 = (u32)l5;
        u64 m34;
        u32 m35;
        u64 m33;
        if ((((u32)l5 >> 31) & 1) != 0) {
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
            m34 = v0;  // cold
            m35 = 0;  // cold
            m33 = l4;  // cold
        } else {
            u32 v1 = self->mUnk90;
            u64 m27;
            u32 m28;
            u64 m26;
            if ((s32)(u32)l5 >= (s32)v1) {
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                m27 = v0;  // cold
                m28 = 0;  // cold
                m26 = l4;  // cold
            } else {
                u64 v2 = self->mUnk98;
                u8* t8 = (u8*)((u64)(v2 + ((u64)(u32)l5 << 4)));
                u64 v3 = At<u64>(t8, 0);
                u64 v4 = At<u64>(t8, 0x8);
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m21;
                u64 m20;
                if (v3 == 0) {
                    m21 = 0;  // cold
                    m20 = l4;  // cold
                } else {
                    u32 v5 = self->mUnkA0;
                    u64 v6 = self->mUnk98;
                    u8* t13 = (u8*)((u64)(v6 + ((u64)v5 << 4)));
                    u64 v7 = At<u64>(t13, 0);
                    u64 v8 = At<u64>(t13, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 1, __ATOMIC_ACQ_REL);
                    Pair2 p1 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x88)))(v7);
                    u64 y1 = p1.y;
                    u32 t18 = (u32)((u32)p1.x ^ 1);
                    u32 m8;
                    u32 t20 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 1, __ATOMIC_ACQ_REL);
                    m8 = t20;
                    u64 m15;
                    if ((s32)m8 <= 0) {
                        Pair2 p2 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x8)))(v8);  // cold
                        u64 r2 = p2.x;  // cold
                        m15 = p2.y;  // cold
                    } else {
                        m15 = y1;
                    }
                    m21 = t18;
                    m20 = m15;
                }
                m27 = v4;
                m28 = m21;
                m26 = m20;
            }
            m34 = m27;
            m35 = m28;
            m33 = m26;
        }
        u32 m37;
        u32 t24 = __atomic_sub_fetch((u32*)((u8*)m34 + 0x8), 1, __ATOMIC_ACQ_REL);
        m37 = t24;
        u64 m42;
        if ((s32)m37 <= 0) {
            Pair2 p3 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)m34, 0), 0x8)))(m34);  // cold
            u64 r3 = p3.x;  // cold
            m42 = p3.y;  // cold
        } else {
            m42 = m33;
        }
        if (((m35 >> 0) & 1) != 0) {
            u32 v15 = self->mUnkA0;  // cold
            u32 t27 = (u32)(v15 + 1);  // cold
            l4 = m42;  // cold
            l5 = (u64)t27;  // cold
            continue;
        }
        break;
    }
}
