// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100DB207C(u64, u32) __asm__("Fn_7100DB207C");
u32 Fn_7100DB2090(u64, u32) __asm__("Fn_7100DB2090");
u32 Fn_7100DB20A4(u64, u32) __asm__("Fn_7100DB20A4");
Floats3f Fn_7100DB2364(void*, u32, void*, f32) __asm__("Fn_7100DB2364");
void Fn_7100DB41F8(u64, u32) __asm__("Fn_7100DB41F8");
u64 Fn_7100DB4200(u64) __asm__("Fn_7100DB4200");
u64 Fn_7100DB43E0(u32, void*) __asm__("Fn_7100DB43E0");
u64 Fn_710101C240(u64, void*) __asm__("Fn_710101C240");

struct Obj23E364 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u32 Fn_710023E364(Obj23E364* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_710023E364");

// 0x710023E364
u32 Fn_710023E364(Obj23E364* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk18;
    u64 m22;
    if (v0 != 0) {
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 v2 = At<u64>((void*)v0, 0x10);
        At<u64>(frame, 0x0) = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        if (!(v1 == 0)) {
            u32 r0 = Fn_7100DB2090(v1, (u64)(u32)a1);
            if (!(((r0 >> 0) & 1) == 0)) {
                u32 r1 = Fn_7100DB20A4(v1, (u64)(u32)a1);
                u64 r2 = Fn_7100DB207C(v1, (u64)r1);
                if (!(r2 == 0)) {
                    u64 v3 = self->mUnk08;
                    u64 v4 = At<u64>((void*)v3, 0x88);
                    u64 t4 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x58u);
                    u64 t5 = (u64)(t4 + 0x30ull);
                    u64 r3 = Fn_7100DB4200(a3);
                    u64 r4 = Fn_7100DB43E0(0x0, a2);
                    At<u64>(frame, 0x8) = r4;
                    u64 r5 = Fn_710101C240(t5, (frame + 0x8));
                    u64 t6 = (u64)(r5 >> 32);
                    u32 t7 = (u32)((u32)r5 + (u32)t6 * 0x2A0u);
                    u64 t8 = (u64)((u64)((s64)(u64)((u64)t7 << 32) >> 32) << 2);
                    u64 t9 = (u64)((u8*)r2) + t8;
                    f32 v5 = At<f32>((void*)t9, 0x0);
                    Floats3f r6 = Fn_7100DB2364((u8*)v4 + 0x18, (u64)(u32)a1, (frame + 0x8), v5);
                    At<f32>((void*)r3, 0x4) = r6.f0;
                    At<f32>((void*)r3, 0x8) = r6.f1;
                    At<f32>((void*)r3, 0xC) = r6.f2;
                    u64 r7 = Fn_7100DB43E0(0x1, a2);
                    At<u64>(frame, 0x8) = r7;
                    u64 r8 = Fn_710101C240(t5, (frame + 0x8));
                    u64 t10 = (u64)(r8 >> 32);
                    u32 t11 = (u32)((u32)r8 + (u32)t10 * 0x2A0u);
                    u64 t12 = (u64)((u64)((s64)(u64)((u64)t11 << 32) >> 32) << 2);
                    u64 t13 = (u64)((u8*)r2) + t12;
                    f32 v6 = At<f32>((void*)t13, 0x0);
                    Floats3f r9 = Fn_7100DB2364((u8*)v4 + 0x18, (u64)(u32)a1, (frame + 0x8), v6);
                    At<f32>((void*)r3, 0x10) = r9.f0;
                    At<f32>((void*)r3, 0x14) = r9.f1;
                    At<f32>((void*)r3, 0x18) = r9.f2;
                    u64 r10 = Fn_7100DB43E0(0x2, a2);
                    At<u64>(frame, 0x8) = r10;
                    u64 r11 = Fn_710101C240(t5, (frame + 0x8));
                    u64 t14 = (u64)(r11 >> 32);
                    u32 t15 = (u32)((u32)r11 + (u32)t14 * 0x2A0u);
                    u64 t16 = (u64)((u64)((s64)(u64)((u64)t15 << 32) >> 32) << 2);
                    u64 t17 = (u64)((u8*)r2) + t16;
                    f32 v7 = At<f32>((void*)t17, 0x0);
                    Floats3f r12 = Fn_7100DB2364((u8*)v4 + 0x18, (u64)(u32)a1, (frame + 0x8), v7);
                    At<f32>((void*)r3, 0x1C) = r12.f0;
                    At<f32>((void*)r3, 0x20) = r12.f1;
                    At<f32>((void*)r3, 0x24) = r12.f2;
                    u64 r13 = Fn_7100DB43E0(0x3, a2);
                    At<u64>(frame, 0x8) = r13;
                    u64 r14 = Fn_710101C240(t5, (frame + 0x8));
                    u64 t18 = (u64)(r14 >> 32);
                    u32 t19 = (u32)((u32)r14 + (u32)t18 * 0x2A0u);
                    u64 t20 = (u64)((u64)((s64)(u64)((u64)t19 << 32) >> 32) << 2);
                    u64 t21 = (u64)((u8*)r2) + t20;
                    f32 v8 = At<f32>((void*)t21, 0x0);
                    Floats3f r15 = Fn_7100DB2364((u8*)v4 + 0x18, (u64)(u32)a1, (frame + 0x8), v8);
                    At<f32>((void*)r3, 0x28) = r15.f0;
                    At<f32>((void*)r3, 0x2C) = r15.f1;
                    At<f32>((void*)r3, 0x30) = r15.f2;
                    u64 r16 = Fn_7100DB43E0(0x4, a2);
                    At<u64>(frame, 0x8) = r16;
                    u64 r17 = Fn_710101C240(t5, (frame + 0x8));
                    u64 t22 = (u64)(r17 >> 32);
                    u32 t23 = (u32)((u32)r17 + (u32)t22 * 0x2A0u);
                    u64 t24 = (u64)((u64)((s64)(u64)((u64)t23 << 32) >> 32) << 2);
                    u64 t25 = (u64)((u8*)r2) + t24;
                    f32 v9 = At<f32>((void*)t25, 0x0);
                    Floats3f r18 = Fn_7100DB2364((u8*)v4 + 0x18, (u64)(u32)a1, (frame + 0x8), v9);
                    At<f32>((void*)r3, 0x34) = r18.f0;
                    At<f32>((void*)r3, 0x38) = r18.f1;
                    At<f32>((void*)r3, 0x3C) = r18.f2;
                    u32 v10 = At<u32>(a2, 0x4);
                    u32 t26 = (u32)(v10 & 0x80000001u);
                    u32 t27 = (u32)((t26 == 0x1u) ? 1 : 0);
                    Fn_7100DB41F8(a3, (u64)t27);
                }
            }
        }
        u64 v11 = At<u64>(frame, 0x0);
        m22 = v11;
    } else {
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m22 = (u64)(u64)G_7101825338;
    }
    u32 m25;
    u32 t33 = __atomic_sub_fetch((u32*)((u8*)m22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t33;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v12 = At<u64>((void*)m22, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        ((void (*)(u64))v13)(m22);
    }
    return 0x0;
}
