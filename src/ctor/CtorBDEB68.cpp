// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100739EA0[] __asm__("g_7100739EA0");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 AddCallback(u64, void*) __asm__("Fn_71003AFF20");
u64 SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBDEB68 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 InitBDEB68(ObjBDEB68* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BDEB68
u64 InitBDEB68(ObjBDEB68* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u8* v0 = (u8*)self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m14;
    u64 m13;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m7;
        u64 m6;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = 0x30;
        u64 l11 = v2;
        u64 l12 = a2;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        u64 l18 = v2;
        u64 l19 = (u64)v1;
        for (;;) {
            u32 v3 = At<u8>(l18, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m4;
            u64 m0;
            u64 m1;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x38) = l9;  // cold
                u64 r0 = SharedEntry30Vector_Erase(v0 + 0x40, l18, (u8*)l18 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x38);  // cold
                u64 v5 = At<u64>(v0, 0x58);  // cold
                m5 = (u64)At<u32>(v0, 0x50);  // cold
                m2 = 0x30;  // cold
                m3 = v5;  // cold
                m4 = r0;  // cold
                m0 = r0;  // cold
                m1 = v4;  // cold
            } else {
                m5 = l19;
                m2 = l10;
                m3 = l11;
                m4 = (u64)((u64)l18 + 0x30);
                m0 = l8;
                m1 = l9;
            }
            u64 t0 = m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2;
            if (m4 == t0) {
                m7 = m1;
                m6 = m0;
                break;
            } else {
                l8 = m0;
                l9 = m1;
                l10 = m2;
                l11 = m3;
                l18 = m4;
                l19 = m5;
                continue;
            }
        }
        m14 = m7;
        m13 = m6;
    } else {
        m14 = a1;
        m13 = (u64)self;
    }
    u8* v7 = (u8*)self->mUnk20;
    u64 v8 = At<u64>(v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>(v7, 0xE8);
    u64 m27;
    if ((u32)v9 == 0) {
        u64 m16;
        if (v8 == (v8 + (v9 << 2))) {
            m16 = (u64)kNoParam;  // cold
        } else {
            m16 = At<u64>(v7, 0xB0) + (v8 - v8);
        }
        m27 = m16;
    } else {
        u64 m20;
        u64 l20 = v8;
        u64 l21 = v9 << 2;
        for (;;) {
            u32 v11 = At<u32>(l20, 0);
            if (v11 == 0x7DB10F4Cu) {
                u64 t5 = (u64)&((f32*)(v8))[v9];
                if (l20 == t5) {
                    m20 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m20 = At<u64>(v7, 0xB0) + (l20 - v8);
                    break;
                }
            } else {
                u64 t8 = l21 - 4;
                if (l21 == 4) {
                    m20 = (u64)kNoParam;
                    break;
                }
                l20 = (u64)l20 + 0x4;
                l21 = t8;
            }
        }
        m27 = m20;
    }
    u32 v13 = At<u32>(m27, 0);
    u64 m43;
    if ((u32)(v13 + 1) == 0) {
        m43 = m13;
    } else {
        u8* t10 = (u8*)((u64)&((Stride<16>*)(m14))[((u64)v13 & 0x1FFFFull)]);
        u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
        u64 v14 = At<u64>(t11, 0);
        u64 m41;
        if (v14 == 0) {
            m41 = m13;
        } else {
            u32 v15 = At<u32>(v14, 0x18);
            u64 m39;
            if (v15 != v13) {
                m39 = m13;
            } else {
                u32 v16 = At<u8>(v14, 0x1C);
                u64 m37;
                if ((v16 & 6) != 2) {
                    m37 = m13;
                } else {
                    u64 r1 = ((u64 (*)(u64, u64))VtableEntry(v14, 0x10))(v14, m14);
                    u64 m35;
                    if ((u32)r1 != 0x7DB10F4Cu) {
                        m35 = r1;
                    } else {
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_7100739EA0;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        u64 r2 = AddCallback(v14, frame);
                        m35 = r2;
                    }
                    m37 = m35;
                }
                m39 = m37;
            }
            m41 = m39;
        }
        m43 = m41;
    }
    return m43;
}
