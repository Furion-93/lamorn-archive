// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100C32B68[] __asm__("g_7100C32B68");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC329F4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 InitC329F4(ObjC329F4* self, u64 a1, f32 f0);

// 0x7100C329F4
u64 InitC329F4(ObjC329F4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u8* v0 = (u8*)self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m27;
    u64 m26;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m11;
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = 0;
        u64 l6 = v2;
        u64 l7 = (u64)v1;
        for (;;) {
            u32 v3 = At<u8>(l6, 0x28);
            u64 m8;
            u64 m3;
            u64 m4;
            u64 m7;
            f32 m0;
            u64 m1;
            u64 m2;
            u64 m6;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x38) = l2;  // cold
                u64 r0 = SharedEntry30Vector_Erase(v0 + 0x40, l6, (u8*)l6 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x38);  // cold
                u64 v5 = At<u64>(v0, 0x58);  // cold
                u32 v6 = At<u32>(v0, 0x50);  // cold
                m8 = (u64)v6;  // cold
                m3 = 0x30;  // cold
                m4 = v5;  // cold
                m7 = r0;  // cold
                m0 = 0.0f;  // cold
                m1 = r0;  // cold
                m2 = v4;  // cold
                m6 = 0;  // cold
            } else {
                m8 = l7;
                m3 = l3;
                m4 = l4;
                m7 = (u64)((u64)l6 + 0x30);
                m0 = l0;
                m1 = l1;
                m2 = l2;
                m6 = l5;
            }
            u8* t0 = (u8*)((u64)(m4 + (u64)(s64)(s32)(u32)m8 * (u64)(s64)(s32)(u32)m3));
            if ((u8*)m7 == t0) {
                m11 = m2;
                m10 = m1;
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
        m27 = m11;
        m26 = m10;
    } else {
        m27 = a1;
        m26 = (u64)self;
    }
    u8* v7 = (u8*)self->mUnk20;
    u64 v8 = At<u64>(v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>(v7, 0xE8);
    u64 m43;
    u64 m50;
    if ((u32)v9 == 0) {
        m43 = v8;
        goto tail0;
    }
    {
        u64 l8 = v8;
        u64 l9 = v9 << 2;
        for (;;) {
            u32 v10 = At<u32>(l8, 0);
            if (v10 == 0x8F6C4769u) {
                m43 = l8;
                goto tail0;
            } else {
                u64 t2 = l9 - 4;
                if (l9 == 4) {
                    break;
                }
                l8 = (u64)l8 + 0x4;
                l9 = t2;
            }
        }
        m50 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u8* t3 = (u8*)((u64)&((f32*)(v8))[v9]);
        u64 m46;
        if ((u8*)m43 == t3) {
            m46 = (u64)kNoParam;  // cold
        } else {
            m46 = At<u64>(v7, 0xB0) + (m43 - v8);
        }
        m50 = m46;
    }
    tail1:;
    u32 v12 = At<u32>(m50, 0);
    u64 m139;
    if ((u32)(v12 + 1) == 0) {
        m139 = m26;
    } else {
        u8* t7 = (u8*)((u64)&((Stride<16>*)(m27))[((u64)v12 & 0x1FFFFull)]);
        u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
        u64 v13 = At<u64>(t8, 0);
        u64 m116;
        if (v13 == 0) {
            m116 = m26;
        } else {
            u32 v14 = At<u32>(v13, 0x18);
            u64 m93;
            if (v14 != v12) {
                m93 = m26;
            } else {
                u32 v15 = At<u8>(v13, 0x1C);
                u64 m70;
                if ((v15 & 6) != 2) {
                    m70 = m26;
                } else {
                    u64 r1 = ((u64 (*)(u64, u64))VtableEntry(v13, 0x10))(v13, m27);
                    u64 m60;
                    if ((u32)r1 != 0x8F6C4769u) {
                        m60 = r1;
                    } else {
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_7100C32B68;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        u64 r2 = IdCallbackOwner40DB38_Add(v13, frame, 1);
                        m60 = r2;
                    }
                    m70 = m60;
                }
                m93 = m70;
            }
            m116 = m93;
        }
        m139 = m116;
    }
    return m139;
}
