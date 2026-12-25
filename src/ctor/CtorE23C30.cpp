// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEB38 __asm__("g_71013BEB38");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_7101852310[] __asm__("g_7101852310");
extern u8 G_7101874638[] __asm__("g_7101874638");
u64 Fn_71004BDF90(u64, u64, u64, void*, void*, void*, void*, void*, f32, u64) __asm__("Fn_71004BDF90");

struct ObjE23C30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitE23C30(ObjE23C30* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100E23C30
u32 InitE23C30(ObjE23C30* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>(a2, 0x64);
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x28);
    ((void (*)(u64, void*, u32, void*))v3)(v0, a2, (u64)v1, (frame + 0x4C));
    u64 v4 = self->mUnk28;
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x28);
    u64 r1 = ((u64 (*)(u64, void*, u32, void*))v6)(v4, a2, (u64)v1, (frame + 0x48));
    u64 v7 = At<u64>(a2, 0x20);
    u32 m20;
    u64 m18;
    if (v7 == 0) {
        m20 = 0x1;
        m18 = r1;
    } else {
        u64 v8 = At<u64>((void*)v7, 0x20);
        u32 m13;
        u64 m11;
        if (v8 == 0) {
            m13 = 0x1;
            m11 = r1;
        } else {
            u64 v9 = At<u64>((void*)v8, 0x58);
            u32 m6;
            u64 m4;
            if (v9 == 0) {
                m6 = 0x1;
                m4 = r1;
            } else {
                u64 v10 = At<u64>((void*)v8, 0x0);
                u64 r2 = ((u64 (*)(u64))v9)(v10);
                m6 = (u32)r2;
                m4 = r2;
            }
            m13 = m6;
            m11 = m4;
        }
        m20 = m13;
        m18 = m11;
    }
    u64 t0 = (u64)&((u64*)(G_7101874638))[(u64)m20];
    u64 v11 = At<u64>((void*)t0, 0x0);
    if (!(v11 == 0)) {
        f32 v12 = At<f32>(frame, 0x4C);
        u64 v13 = At<u64>(G_7101852310, 0);
        At<u8>(frame, 0x2C) = 0x0;
        u64 v14 = At<u64>((void*)v13, 0x20);
        u64 v15 = At<u64>(a3, 0x0);
        At<f32>(frame, 0x14) = v12;
        At<u64>(frame, 0x8) = v15;
        u32 v16 = At<u32>(a3, 0x8);
        At<u32>(frame, 0x10) = v16;
        f32 v17 = G_71013BEB38;
        f32 v18 = At<f32>(G_71013BEE0C, 0);
        f32 l0 = 1.0f;
        u64 l1 = m18;
        for (;;) {
            f32 v19 = At<f32>(a2, 0x5C);
            At<void*>(frame, 0x0) = (frame + 0x1C);
            f32 t1 = l0 * v19;
            u64 r3 = Fn_71004BDF90(v11, 0x0, v14, (frame + 0x8), a4, (frame + 0x3C), (frame + 0x30), (frame + 0x20), t1, (u64)At<void*>(frame, 0x0));
            if ((((u32)r3 >> 0) & 1) == 0) {
                f32 v20 = At<f32>(a4, 0x0);
                f32 v21 = At<f32>(a4, 0x4);
                f32 t2 = t1 * v21;
                f32 v22 = At<f32>(a3, 0x0);
                f32 v23 = At<f32>(a3, 0x4);
                f32 v24 = At<f32>(a4, 0x8);
                f32 t3 = t1 * v20;
                f32 t4 = t1 * v24;
                f32 t5 = t2 + v23;
                f32 t6 = t3 + v22;
                At<f32>(a3, 0x0) = t6;
                At<f32>(a3, 0x4) = t5;
                f32 v25 = At<f32>(a3, 0x8);
                f32 t7 = t4 + v25;
                At<f32>(a3, 0x8) = t7;
                break;
            } else {
                f32 v26 = At<f32>(frame, 0x44);
                f32 v27 = At<f32>(frame, 0x48);
                u32 v28 = At<u32>(frame, 0x38);
                At<u32>(frame, 0x10) = v28;
                f32 v29 = At<f32>(frame, 0x3C);
                f32 v30 = At<f32>(frame, 0x40);
                f32 t8 = v27 * v30;
                u64 v31 = At<u64>(frame, 0x30);
                At<u64>(frame, 0x8) = v31;
                f32 t9 = v27 * v29;
                f32 t10 = v27 * v26;
                At<f32>(a4, 0x0) = t9;
                At<f32>(a4, 0x4) = t8;
                At<f32>(a4, 0x8) = t10;
                At<u32>(a3, 0x8) = v28;
                At<u64>(a3, 0x0) = v31;
                f32 v32 = At<f32>(a4, 0x0);
                f32 v33 = At<f32>(a4, 0x4);
                f32 t11 = v33 * v33;
                f32 v34 = At<f32>(a4, 0x8);
                f32 t12 = __builtin_elementwise_fma(v32, v32, t11);
                f32 t13 = __builtin_elementwise_fma(v34, v34, t12);
                f32 t14 = __builtin_fabsf(t13);
                if (t14 < v17) {
                    break;
                } else {
                    f32 v35 = At<f32>(frame, 0x1C);
                    f32 t15 = v35 + -1.0f;
                    f32 t16 = __builtin_fabsf(t15);
                    if (!(t16 < v18)) {
                        f32 nl0 = v35;
                        u64 nl1 = r3;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return 0x1;
}
