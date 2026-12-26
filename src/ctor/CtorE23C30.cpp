// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEB38 __asm__("g_71013BEB38");
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C");
extern u8 gJobSystem[] __asm__("g_7101852310");
extern u8 G_7101874638[] __asm__("g_7101874638");
u64 Fn_71004BDF90(u64, u64, u64, void*, void*, void*, void*, void*, f32, u64) __asm__("Fn_71004BDF90");

struct ObjE23C30 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitE23C30(ObjE23C30* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100E23C30
u32 InitE23C30(ObjE23C30* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>(a2, 0x64);
    ((void (*)(u64, void*, u32, void*))VtableEntry(v0, 0x28))(v0, a2, (u64)v1, frame + 0x4C);
    u64 v4 = self->mUnk28;
    u64 r1 = ((u64 (*)(u64, void*, u32, void*))VtableEntry(v4, 0x28))(v4, a2, (u64)v1, frame + 0x48);
    u8* v7 = At<u8*>(a2, 0x20);
    u32 m20;
    u64 m18;
    if (v7 == 0) {
        m20 = 1;
        m18 = r1;
    } else {
        u8* v8 = At<u8*>(v7, 0x20);
        u32 m13;
        u64 m11;
        if (v8 == 0) {
            m13 = 1;
            m11 = r1;
        } else {
            u64 v9 = At<u64>(v8, 0x58);
            u32 m6;
            u64 m4;
            if (v9 == 0) {
                m6 = 1;
                m4 = r1;
            } else {
                u64 r2 = ((u64 (*)(u64))v9)(At<u64>(v8, 0));
                m6 = (u32)r2;
                m4 = r2;
            }
            m13 = m6;
            m11 = m4;
        }
        m20 = m13;
        m18 = m11;
    }
    u8* t0 = (u8*)((u64)&((u64*)(G_7101874638))[(u64)m20]);
    u64 v11 = At<u64>(t0, 0);
    if (v11 != 0) {
        f32 v12 = At<f32>(frame, 0x4C);
        u8* v13 = At<u8*>(gJobSystem, 0);
        At<u8>(frame, 0x2C) = 0;
        u64 v14 = At<u64>(v13, 0x20);
        u64 v15 = At<u64>(a3, 0);
        At<f32>(frame, 0x14) = v12;
        At<u64>(frame, 0x8) = v15;
        At<u32>(frame, 0x10) = At<u32>(a3, 0x8);
        f32 v17 = G_71013BEB38;
        f32 v18 = At<f32>(kNearlyEqualEps, 0);
        f32 l0 = 1.0f;
        u64 l1 = m18;
        for (;;) {
            f32 v19 = At<f32>(a2, 0x5C);
            At<void*>(frame, 0) = (frame + 0x1C);
            f32 t1 = l0 * v19;
            u64 r3 = Fn_71004BDF90(v11, 0, v14, frame + 0x8, a4, frame + 0x3C, frame + 0x30, frame + 0x20, t1, (u64)At<void*>(frame, 0));
            if ((((u32)r3 >> 0) & 1) == 0) {
                f32 v20 = At<f32>(a4, 0);
                f32 t2 = t1 * At<f32>(a4, 0x4);
                f32 v22 = At<f32>(a3, 0);
                f32 v23 = At<f32>(a3, 0x4);
                f32 v24 = At<f32>(a4, 0x8);
                f32 t3 = t1 * v20;
                f32 t4 = t1 * v24;
                f32 t5 = t2 + v23;
                At<f32>(a3, 0) = t3 + v22;
                At<f32>(a3, 0x4) = t5;
                At<f32>(a3, 0x8) = t4 + At<f32>(a3, 0x8);
                break;
            }
            f32 v26 = At<f32>(frame, 0x44);
            f32 v27 = At<f32>(frame, 0x48);
            u32 v28 = At<u32>(frame, 0x38);
            At<u32>(frame, 0x10) = v28;
            f32 v29 = At<f32>(frame, 0x3C);
            f32 t8 = v27 * At<f32>(frame, 0x40);
            u64 v31 = At<u64>(frame, 0x30);
            At<u64>(frame, 0x8) = v31;
            f32 t9 = v27 * v29;
            f32 t10 = v27 * v26;
            At<f32>(a4, 0) = t9;
            At<f32>(a4, 0x4) = t8;
            At<f32>(a4, 0x8) = t10;
            At<u32>(a3, 0x8) = v28;
            At<u64>(a3, 0) = v31;
            f32 v32 = At<f32>(a4, 0);
            f32 v33 = At<f32>(a4, 0x4);
            f32 t11 = v33 * v33;
            f32 v34 = At<f32>(a4, 0x8);
            f32 t13 = __builtin_elementwise_fma(v34, v34, __builtin_elementwise_fma(v32, v32, t11));
            if (__builtin_fabsf(t13) < v17) {
                break;
            }
            f32 v35 = At<f32>(frame, 0x1C);
            if (!(__builtin_fabsf(v35 + -1.0f) < v18)) {
                l0 = v35;
                l1 = r3;
                continue;
            }
            break;
        }
    }
    return 1;
}
