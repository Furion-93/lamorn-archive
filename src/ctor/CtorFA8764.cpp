// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 Fn_71001A4CD4(void*, u64) __asm__("Fn_71001A4CD4");
u64 Fn_71003B0A90(u64, u64) __asm__("Fn_71003B0A90");

struct ObjFA8764 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x34];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void InitFA8764(ObjFA8764* self, u64 a1);

// 0x7100FA8764
void InitFA8764(ObjFA8764* self, u64 a1) {
    u32 v0 = self->mUnk38;
    u64 m31;
    if ((u32)(v0 + 1) == 0) {
        m31 = 0;  // cold
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u64 m23;
        if (v1 == 0) {
            m23 = 0;  // cold
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m15;
            if (v2 != v0) {
                m15 = 0;  // cold
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m7;
                if (t3 != 2) {
                    m7 = 0;  // cold
                } else {
                    Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m0 = (u32)r0 != 0x7240E1B9u ? 0 : v1;
                    m7 = m0;
                }
                m15 = m7;
            }
            m23 = m15;
        }
        m31 = m23;
    }
    u8* v6 = (u8*)self->mUnk20;
    u8* v7 = (u8*)self->mUnk78;
    u8* v8 = At<u8*>(v6, 0x38);
    u32 v9 = At<u32>(v7, 0x8);
    At<u32>(v7, 0) = 0;
    if ((s32)v9 >= (s32)1) {
        u64 l2 = 0;  // cold
        for (;;) {  // cold
            u8* t4 = (u8*)((u64)((u64)((u64)v7 + 0x10) + (l2 << 4)));  // cold
            if ((s32)DROP_REF_COUNT(At<u64>(t4, 0x8)) <= 0) {  // cold
                u64 v11 = At<u64>(t4, 0x8);
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
            }
            u64 v14 = (u64)(s32)At<u32>(v7, 0x8);  // cold
            if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v14) {  // cold
                break;
            }
            l2 = (u64)l2 + 0x1;  // cold
        }
    }
    u64 v15 = (u64)(s32)At<u32>(v7, 0x20);
    At<u32>(v7, 0x8) = 0;
    if ((u32)v15 != 0) {
        u64 v16 = At<u64>(v7, 0x28);
        u64 t9 = v16 + (v15 << 4);
        u64 l5 = v16;
        do {
            ReleaseRefAtCold((u8*)l5 + 0x8);
            l5 = (u64)l5 + 0x10;
        } while (l5 != t9);
    }
    At<u32>(v7, 0x20) = 0;
    u64 v21 = (u64)(s32)At<u32>(m31, 0x1C0);
    if ((u32)v21 != 0) {
        u64 v22 = self->mUnk70;
        u64 t14 = v21 << 1;
        u64 v23 = At<u64>(m31, 0x1C8);
        u64 l7 = v22;
        u8* l8 = (u8*)(v23);
        u64 l10 = v22;
        u8* e9 = (u8*)((u64)(l8 + (t14)));
        for (;;) {
            u32 v24 = At<u16>(l8, 0);
            u64 t15 = At<u64>(m31, 0x1B8) + (u64)(u32)v24 * (u64)(u32)0x30u;
            u32 v26 = At<u32>(m31, 0x190);
            f32 v27 = At<f32>(v8, 0x8);
            f32 v28 = At<f32>(v8, 0xC);
            u8* t16 = (u8*)((u64)(((s32)v26 > (s32)v24) ? t15 : (u64)kIdentity));
            f32 v29 = At<f32>(v8, 0);
            f32 v30 = At<f32>(v8, 0x4);
            f32 v31 = At<f32>(t16, 0xC);
            f32 v32 = At<f32>(t16, 0x1C);
            f32 v33 = At<f32>(t16, 0x2C);
            f32 t17 = v31 - v28;
            f32 v34 = At<f32>(v8, 0x18);
            f32 t18 = v32 - At<f32>(v8, 0x1C);
            f32 v36 = At<f32>(v8, 0x28);
            f32 t19 = v33 - At<f32>(v8, 0x2C);
            f32 v38 = At<f32>(v8, 0x10);
            f32 t21 = __builtin_elementwise_fma(v30, t17, t18 * At<f32>(v8, 0x14));
            u8* v40 = At<u8*>(l10, 0);
            f32 t23 = __builtin_elementwise_fma(v29, t17, t18 * v38);
            f32 v41 = At<f32>(v8, 0x20);
            f32 t24 = __builtin_elementwise_fma(At<f32>(v8, 0x24), t19, t21);
            f32 t25 = __builtin_elementwise_fma(v41, t19, t23);
            f32 t28 = __builtin_elementwise_fma(v36, t19, __builtin_elementwise_fma(v27, t17, t18 * v34));
            At<f32>(v40, 0x18) = t25;
            At<f32>(v40, 0x1C) = t24;
            At<f32>(v40, 0x20) = t28;
            Fn_71003B0A90(self->mUnk78, l7);
            u8* nl8 = l8 + 0x2;
            if (nl8 == e9) {
                break;
            }
            l7 = (u64)l10 + 0x10;
            l8 = nl8;
            l10 = (u64)l10 + 0x10;
        }
    }
    Fn_71001A4CD4(self, a1);
}
