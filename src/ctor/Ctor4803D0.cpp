// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C3774[] __asm__("g_71013C3774");
extern u8 G_71017778C8[] __asm__("g_71017778C8");
extern u8 G_7101777908[] __asm__("g_7101777908");
extern u8 G_7101822FD0[] __asm__("g_7101822FD0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101831708[] __asm__("g_7101831708");
extern u8 G_7101831728[] __asm__("g_7101831728") __attribute__((aligned(8)));
void Fn_710011235C(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100157020(void*, u64, void*, void*) __asm__("Fn_7100157020");
void Fn_7100186820(void*, u64) __asm__("Fn_7100186820");
Floats4f Fn_710082C34C(u64) __asm__("Fn_710082C34C");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj4803D0 {
    u8 mData[1];
};

struct Ret4803D0 {
    u8 mPad0[0x18];
};

Ret4803D0 Init4803D0(Obj4803D0* self, u64 a1, u8* a2, f32 f0);

// 0x71004803D0
Ret4803D0 Init4803D0(Obj4803D0* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x4E0];
    Ret4803D0 ret;
    At<u64>(frame, 0x20) = 0x0;
    At<u32>(frame, 0x28) = 0x0;
    At<u8>(frame, 0x2C) = 0x0;
    At<u32>(frame, 0x30) = 0x0;
    At<u8>(frame, 0x34) = 0x0;
    At<u32>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x440) = 0x0;
    At<u64>(frame, 0x448) = 0x0;
    At<void*>(frame, 0x450) = (frame + 0x3C);
    At<u32>(frame, 0x458) = 0x0;
    Fn_SmallByteBuffer186660_Resize((frame + 0x30), 0x18);
    u64 v0 = At<u64>(frame, 0x450);
    At<u16>((void*)v0, 0x10) = 0x0;
    At<void*>((void*)v0, 0x0) = (G_71017778C8 + 0x20);
    At<u64>((void*)v0, 0x8) = 0xFFFF00000000003E;
    At<u32>((void*)v0, 0x14) = 0x8;
    u32 v1 = At<u32>(frame, 0x28);
    u32 m0;
    if (v1 == 0) {
        m0 = 0x1;  // cold
    } else {
        u64 v2 = At<u64>(frame, 0x20);
        u64 v3 = At<u64>(frame, 0x450);
        u64 t0 = (u64)(v3 + v2);
        At<u16>((void*)t0, 0xE) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        u32 v4 = At<u32>(frame, 0x28);
        u32 t1 = (u32)(v4 + 0x1u);
        m0 = t1;
    }
    At<u32>(frame, 0x28) = m0;
    At<u32>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(frame, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(frame, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(frame, 0x1C) = 0x0;
    Fn_7100157020((frame + 0x20), 0x18, self, (frame + 0x0));
    Floats4f r2 = Fn_710082C34C(a1);
    u64 v5 = (u64)(s32)At<u32>(frame, 0x30);
    u32 v6 = (u32)At<u8>(frame, 0x34);
    u64 t2 = (u64)((u64)((u64)v5 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)(t2 + 0x28ull);
    if (v6 != 0) {
        u64 v7 = (u64)(s32)At<u32>(frame, 0x444);  // warm 1
        if (!(t3 <= v7)) {  // warm 1
            u64 t4 = (u64)(v7 << 1);  // warm 1
            u64 t5 = (u64)(t3 - v5);  // warm 1
            u64 t6 = (u64)((t5 > t4) ? t5 : t4);  // warm 1
            u64 l0 = t6;  // warm 1
            for (;;) {  // warm 1
                u64 t7 = (u64)(l0 << 1);  // warm 1
                if (l0 < t3) {  // warm 1
                    l0 = t7;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x30), l0);  // warm 2
        }
    } else {
        if (t3 > 0x400ull) {
            u64 t8 = (u64)(t3 - v5);  // warm 3
            u64 t9 = (u64)((t8 > 0x800ull) ? t8 : 0x800ull);  // warm 3
            u64 l1 = t9;  // warm 3
            for (;;) {  // warm 3
                u64 t10 = (u64)(l1 << 1);  // warm 3
                if (l1 < t3) {  // warm 3
                    l1 = t10;  // warm 3
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x30), l1);  // warm 4
        }
    }
    Fn_SmallByteBuffer186660_Resize((frame + 0x30), t3);
    u64 v8 = At<u64>(frame, 0x450);
    u64 t11 = (u64)(v8 + t2);
    At<u16>((void*)t11, 0x10) = 0x0;
    At<f32>((void*)t11, 0x14) = r2.f0;
    At<void*>((void*)t11, 0x0) = G_7101777908;
    At<u64>((void*)t11, 0x8) = 0xFFFF00030000002E;
    At<f32>((void*)t11, 0x18) = r2.f1;
    At<f32>((void*)t11, 0x1C) = r2.f2;
    At<f32>((void*)t11, 0x20) = r2.f3;
    u32 v9 = At<u32>(frame, 0x28);
    u32 m22;
    if (v9 == 0) {
        m22 = 0x1;  // warm 5
    } else {
        u64 v10 = At<u64>(frame, 0x20);
        u64 v11 = At<u64>(frame, 0x450);
        u64 t12 = (u64)(v11 + v10);
        At<u16>((void*)t12, 0xE) = (u16)(u32)t2;
        u64 t13 = (u64)((u64)((u64)v5 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x20) = t13;
        u32 v12 = At<u32>(frame, 0x28);
        u32 t14 = (u32)(v12 + 0x1u);
        m22 = t14;
    }
    At<u32>(frame, 0x28) = m22;
    u64 v13 = (u64)(s32)At<u32>(frame, 0x30);
    u32 v14 = (u32)At<u8>(frame, 0x34);
    u64 t15 = (u64)((u64)((u64)v13 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t16 = (u64)(t15 + 0x28ull);
    if (v14 != 0) {
        u64 v15 = (u64)(s32)At<u32>(frame, 0x444);  // warm 6
        if (!(t16 <= v15)) {  // warm 6
            u64 t17 = (u64)(v15 << 1);  // warm 6
            u64 t18 = (u64)(t16 - v13);  // warm 6
            u64 t19 = (u64)((t18 > t17) ? t18 : t17);  // warm 6
            u64 l2 = t19;  // warm 6
            for (;;) {  // warm 6
                u64 t20 = (u64)(l2 << 1);  // warm 6
                if (l2 < t16) {  // warm 6
                    l2 = t20;  // warm 6
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x30), l2);  // warm 7
        }
    } else {
        if (t16 > 0x400ull) {
            u64 t21 = (u64)(t16 - v13);  // warm 8
            u64 t22 = (u64)((t21 > 0x800ull) ? t21 : 0x800ull);  // warm 8
            u64 l3 = t22;  // warm 8
            for (;;) {  // warm 8
                u64 t23 = (u64)(l3 << 1);  // warm 8
                if (l3 < t16) {  // warm 8
                    l3 = t23;  // warm 8
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x30), l3);  // warm 9
        }
    }
    Fn_SmallByteBuffer186660_Resize((frame + 0x30), t16);
    u64 v16 = At<u64>(frame, 0x450);
    u64 t24 = (u64)(v16 + t15);
    At<u16>((void*)t24, 0x10) = 0x0;
    At<void*>((void*)t24, 0x0) = G_7101777908;
    At<u64>((void*)t24, 0x8) = 0xFFFF00030000002F;
    u64 v17 = At<u64>(a2, 0x0);
    u64 v18 = At<u64>(a2, 0x8);
    At<u64>((void*)t24, 0x1C) = v18;
    At<u64>((void*)t24, 0x14) = v17;
    u32 v19 = At<u32>(frame, 0x28);
    u32 m44;
    if (v19 == 0) {
        m44 = 0x1;  // warm 10
    } else {
        u64 v20 = At<u64>(frame, 0x20);
        u64 v21 = At<u64>(frame, 0x450);
        u64 t25 = (u64)(v21 + v20);
        At<u16>((void*)t25, 0xE) = (u16)(u32)t15;
        u64 t26 = (u64)((u64)((u64)v13 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x20) = t26;
        u32 v22 = At<u32>(frame, 0x28);
        u32 t27 = (u32)(v22 + 0x1u);
        m44 = t27;
    }
    At<u32>(frame, 0x28) = m44;
    u64 v23 = (u64)(s32)At<u32>(frame, 0x30);
    u32 v24 = (u32)At<u8>(frame, 0x34);
    u64 t28 = (u64)((u64)((u64)v23 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t29 = (u64)(t28 + 0x18ull);
    if (v24 != 0) {
        u64 v25 = (u64)(s32)At<u32>(frame, 0x444);  // warm 11
        if (!(t29 <= v25)) {  // warm 11
            u64 t30 = (u64)(v25 << 1);  // warm 11
            u64 t31 = (u64)(t29 - v23);  // warm 11
            u64 t32 = (u64)((t31 > t30) ? t31 : t30);  // warm 11
            u64 l4 = t32;  // warm 11
            for (;;) {  // warm 11
                u64 t33 = (u64)(l4 << 1);  // warm 11
                if (l4 < t29) {  // warm 11
                    l4 = t33;  // warm 11
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x30), l4);  // warm 12
        }
    } else {
        if (t29 > 0x400ull) {
            u64 t34 = (u64)(t29 - v23);  // warm 13
            u64 t35 = (u64)((t34 > 0x800ull) ? t34 : 0x800ull);  // warm 13
            u64 l5 = t35;  // warm 13
            for (;;) {  // warm 13
                u64 t36 = (u64)(l5 << 1);  // warm 13
                if (l5 < t29) {  // warm 13
                    l5 = t36;  // warm 13
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x30), l5);  // warm 14
        }
    }
    Fn_SmallByteBuffer186660_Resize((frame + 0x30), t29);
    u64 v26 = At<u64>(frame, 0x450);
    u64 t37 = (u64)(v26 + t28);
    At<u16>((void*)t37, 0x10) = 0x0;
    At<f32>((void*)t37, 0x14) = f0;
    At<void*>((void*)t37, 0x0) = G_71017778C8;
    At<u64>((void*)t37, 0x8) = 0xFFFF00010000004E;
    u32 v27 = At<u32>(frame, 0x28);
    u32 m66;
    if (v27 == 0) {
        m66 = 0x1;  // warm 15
    } else {
        u64 v28 = At<u64>(frame, 0x20);
        u64 v29 = At<u64>(frame, 0x450);
        u64 t38 = (u64)(v29 + v28);
        At<u16>((void*)t38, 0xE) = (u16)(u32)t28;
        u64 t39 = (u64)((u64)((u64)v23 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x20) = t39;
        u32 v30 = At<u32>(frame, 0x28);
        u32 t40 = (u32)(v30 + 0x1u);
        m66 = t40;
    }
    At<u32>(frame, 0x28) = m66;
    u8 t41 = __atomic_load_n((u8*)(G_7101831728), __ATOMIC_ACQUIRE);
    if ((((u32)t41 >> 0) & 1) == 0) {
        u64 r12 = Fn___cxa_guard_acquire(G_7101831728);  // warm 16
        if (!((u32)r12 == 0)) {  // warm 16
            u64 v31 = At<u64>(G_7101822FD0, 0);  // warm 16
            Fn_710011235C(G_7101831708, G_71013C3774, 0x1, 0x0, v31);  // warm 16
            Fn___cxa_guard_release(G_7101831728);  // warm 16
        }
    }
    new (&ret) Result(Fn_71001392A0((frame + 0x20), G_7101831708, 0x0, 0x0));
    u32 v32 = At<u32>(frame, 0x28);
    if (!(v32 == 0)) {
        u64 v33 = At<u64>(frame, 0x450);
        if (!(v33 == 0)) {
            u64 l6 = v33;
            for (;;) {
                u64 v34 = At<u64>((void*)l6, 0x0);
                u32 v35 = (u32)At<u16>((void*)l6, 0xE);
                u64 v36 = At<u64>(frame, 0x450);
                u64 t42 = (u64)(v36 + (u64)v35);
                u64 v37 = At<u64>((void*)v34, 0x0);
                ((void (*)(u64))v37)(l6);
                if (((u64)v35 != 0xFFFFull) ? v36 != 0x0ull : 0) {
                    l6 = t42;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v38 = At<u64>(frame, 0x448);
    if (v38 != 0) {
        u64 v39 = At<u64>(G_710182C348, 0x10);  // warm 17
        u64 v40 = At<u64>(G_710182C348, 0);  // warm 17
        u64 t43 = (u64)(v38 - v40);  // warm 17
        u64 t44 = (u64)(t43 >> 17);  // warm 17
        u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);  // warm 17
        u64 t46 = (u64)((u8*)v39) + t45;  // warm 17
        u64 v41 = At<u64>((void*)t46, 0x0);  // warm 17
        u64 v42 = At<u64>(G_710182C368, 0);  // warm 17
        u64 t47 = (u64)((v41 == 0x0ull) ? v42 : v41);  // warm 17
        if (!(t47 == 0)) {  // warm 17
            u64 v43 = At<u64>((void*)t47, 0x0);  // warm 17
            u64 v44 = At<u64>((void*)v43, 0x30);  // warm 17
            ((void (*)(u64, u64))v44)(t47, v38);  // warm 17
        }
    }
    return ret;
}
