// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100BE2ADC[] __asm__("g_7100BE2ADC");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBE293C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x40];
    u32 mUnkD0;  // 0xD0
};

u64 InitBE293C(ObjBE293C* self, u64 a1, u64 a2, f32 f0);

// 0x7100BE293C
u64 InitBE293C(ObjBE293C* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x60];
    u8* v0 = (u8*)self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m31;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m15;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v2;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = a2;
        u64 l6 = (u64)v1;
        u64 l7 = (u64)((u64)v0 + 0x40);
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m7;
            u64 m3;
            u64 m4;
            u64 m2;
            f32 m0;
            u64 m1;
            u64 m6;
            u64 m8;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x8) = l5;
                At<u64>(frame, 0x48) = l7;
                u64 r0 = SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>(frame, 0x48);
                u64 v6 = At<u64>(v0, 0x58);
                m7 = (u64)At<u32>(v0, 0x50);
                m3 = 0x30;
                m4 = v6;
                m2 = r0;
                m0 = 0.0f;
                m1 = r0;
                m6 = v4;
                m8 = v5;
            } else {
                m7 = l6;
                m3 = l3;
                m4 = l4;
                m2 = (u64)((u64)l2 + 0x30);
                m0 = l0;
                m1 = l1;
                m6 = l5;
                m8 = l7;
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m7 * (u64)(s64)(s32)(u32)m3);
            if (m2 == t0) {
                m15 = m6;
                break;
            } else {
                l0 = m0;
                l1 = m1;
                l2 = m2;
                l3 = m3;
                l4 = m4;
                l5 = m6;
                l6 = m7;
                l7 = m8;
                continue;
            }
        }
        m31 = m15;
    } else {
        m31 = a2;
    }
    u64 v8 = self->mUnk88;
    u64 r1 = ((u64 (*)(u64, u64, u64, u64))(At<u64>(At<u8*>((void*)v8, 0), 0x18)))(v8, a1, m31, self->mUnk20);
    u8* v12 = (u8*)self->mUnk20;
    u64 v13 = At<u64>(v12, 0xF0);
    u64 v14 = (u64)(s32)At<u32>(v12, 0xE8);
    u64 m42;
    u64 m49;
    if ((u32)v14 == 0) {
        m42 = v13;
        goto tail0;
    }
    {
        u64 l8 = v13;
        u64 l9 = v14 << 2;
        for (;;) {
            if (At<u32>((void*)l8, 0) == 0x8F6C4769u) {
                m42 = l8;
                goto tail0;
            } else {
                u64 t2 = l9 - 4;
                if (l9 == 4) {
                    break;
                }
                l8 = (u64)((u64)l8 + 0x4);
                l9 = t2;
            }
        }
        m49 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v13))[v14];
        u64 m45;
        if (m42 == t3) {
            m45 = (u64)kNoParam;
        } else {
            m45 = At<u64>(v12, 0xB0) + (m42 - v13);
        }
        m49 = m45;
    }
    tail1:;
    u32 v17 = At<u32>((void*)m49, 0);
    self->mUnkD0 = v17;
    u64 m104;
    if ((u32)(v17 + 1) != 0) {
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = G_7100BE2ADC;
        u64 t6 = (u64)((u64)v17 & 0x1FFFFull);
        u8* t7 = (u8*)((u64)((Stride<16>*)(u64)a1 + t6));
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = 0;
        u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
        u64 v18 = At<u64>(t8, 0);
        u64 m91;
        if (v18 == 0) {
            m91 = r1;
        } else {
            u32 v19 = At<u32>((void*)v18, 0x18);
            u64 m78;
            if (v19 != v17) {
                m78 = r1;
            } else {
                u32 t9 = (u32)(((u32)At<u8>((void*)v18, 0x1C)) & 6);
                u64 m65;
                if (t9 != 2) {
                    m65 = r1;
                } else {
                    u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v18, 0), 0x10)))(v18);
                    u64 m59;
                    if ((u32)r2 != 0x8F6C4769u) {
                        m59 = r2;
                    } else {
                        u64 r3 = IdCallbackOwner40DB38_Add(v18, (frame + 0x10), 1);
                        m59 = r3;
                    }
                    m65 = m59;
                }
                m78 = m65;
            }
            m91 = m78;
        }
        m104 = m91;
    } else {
        m104 = r1;
    }
    return m104;
}
