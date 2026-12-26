// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gNullGuidLo[] __asm__("g_71013CE3B0");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 gRetryArg[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 gRetryKind[] __asm__("g_71019C7180") __attribute__((aligned(8)));

struct ObjE8BB68 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

u64 InitE8BB68(ObjE8BB68* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E8BB68
u64 InitE8BB68(ObjE8BB68* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x58];
    u64 v2 = At<u64>(At<u64>(self->mUnk38, 0), 0x10);
    u64 m34;
    if (v2 == 0) {
        m34 = (u64)self;
    } else {
        u64 v3 = At<u64>(gNullOwner, 0);
        u64 m27;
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
        u64 l10 = (u64)a2;
        u64 l11 = v2;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 r0 = ((u64 (*)(u64))VtableEntry(l11, 0x10))(l11);
            u64 m0;
            if ((u32)r0 == 0x749749F1u) {
                m0 = (u64)((u64)l11 + 0x18);  // cold
            } else {
                u64 v6 = At<u64>(l11, 0x20);
                u64 t0 = (u64)((v6 == 0) ? (u64)(gNullGuidLo + 0x10) : (u64)((u64)v6 + 0x18));
                m0 = t0;
            }
            u32 v7 = At<u32>(m0, 0);
            u32 v8 = At<u32>(gRetryKind, 0);
            ADD_REF_COUNT(v3);
            u32 v9 = At<u32>(gRetryArg, 0);
            At<u32>(loc8, 0) = 0xFFFFFFFF;
            At<u32>(loc8, 0x4) = v7;
            At<u32>(loc8, 0x8) = 0xFFFFFFFF;
            At<u8>(loc8, 0x3C) = 0;
            At<u32>(loc8, 0x40) = v8;
            At<u32>(loc8, 0x44) = v9;
            At<u64>(loc8, 0x48) = 0;
            At<u64>(loc8, 0x50) = v3;
            ADD_REF_COUNT(v3);
            if ((s32)DROP_REF_COUNT(v3) <= 0) {
                ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // warm 1
            }
            u64 v12 = At<u64>(a2, 0x3FF0);
            u64 v13 = At<u64>(a2, 0x4000);
            u64 t13 = (u64)(v12 + (u64)((s64)v13 >> 1));
            u64 v14 = At<u64>(a2, 0x3FF8);
            u64 m13;
            if ((((u32)v13 >> 0) & 1) == 0) {
                m13 = v14;
            } else {
                u64 t14 = (u64)((u8*)At<u64>(t13, 0)) + v14;
                m13 = At<u64>(t14, 0);
            }
            Pair2 p2 = ((Pair2 (*)(u64, void*))m13)(t13, loc8);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u32 m16 = DROP_REF_COUNT(At<u64>(loc8, 0x50));
            u64 m21;
            u64 m22;
            if ((s32)m16 <= 0) {
                u64 v18 = At<u64>(loc8, 0x50);  // warm 1
                Pair2 p3 = ((Pair2 (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm 1
                m21 = p3.x;  // warm 1
                m22 = p3.y;  // warm 1
            } else {
                m21 = r2;
                m22 = y2;
            }
            u64 v21 = At<u64>(l11, 0x130);
            if (v21 == 0) {
                m27 = m21;
                break;
            }
            l8 = m21;
            l9 = m22;
            l11 = v21;
        }
        m34 = m27;
    }
    return m34;
}
