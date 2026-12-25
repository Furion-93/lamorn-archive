// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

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

extern u8 G_71013C3654[] __asm__("g_71013C3654");
extern u8 G_71013C3674[] __asm__("g_71013C3674");
extern u8 G_71017778C8[] __asm__("g_71017778C8");
extern u8 G_7101777908[] __asm__("g_7101777908");
extern u8 G_7101822FD0[] __asm__("g_7101822FD0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101831488[] __asm__("g_7101831488");
void Fn_710011235C(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100157020(void*, u64, u64, void*) __asm__("Fn_7100157020");
Floats4f Fn_7100186820(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100186820");
void Fn_Init15D95C(void*, u64, f32) __asm__("_Z10Init15D95CP9Obj15D95Cmf");
Floats4f Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj156A70 {
    u32 mUnk00;  // 0x00
};

struct Ret156A70 {
    u8 mPad0[0x18];
};

Ret156A70 Fn_7100156A70(Obj156A70* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100156A70");

// 0x7100156A70
Ret156A70 Fn_7100156A70(Obj156A70* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x4B8];
    Ret156A70 ret;
    At<void*>(loc8, 0x450) = &ret;
    u32 v0 = At<u32>(a7, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    At<u32>(loc8, 0x8) = 0x0;
    At<u8>(loc8, 0xC) = 0x0;
    At<u32>(loc8, 0x10) = 0x0;
    At<u8>(loc8, 0x14) = 0x0;
    At<u32>(loc8, 0x18) = 0x0;
    At<u64>(loc8, 0x420) = 0x0;
    At<u64>(loc8, 0x428) = 0x0;
    At<void*>(loc8, 0x430) = (loc8 + 0x1C);
    At<u32>(loc8, 0x438) = 0x0;
    Floats4f r0 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), 0x18);
    u64 v1 = At<u64>(loc8, 0x430);
    At<u16>((void*)v1, 0x10) = 0x0;
    At<void*>((void*)v1, 0x0) = (G_71017778C8 + 0x20);
    At<u64>((void*)v1, 0x8) = 0xFFFF000000000042;
    At<u32>((void*)v1, 0x14) = v0;
    u32 v2 = At<u32>(loc8, 0x8);
    u32 m0;
    if (v2 == 0) {
        m0 = 0x1;
    } else {
        u64 v3 = At<u64>(loc8, 0x0);
        u64 v4 = At<u64>(loc8, 0x430);
        u64 t0 = (u64)(v4 + v3);
        At<u16>((void*)t0, 0xE) = 0x0;
        At<u64>(loc8, 0x0) = 0x0;
        u32 v5 = At<u32>(loc8, 0x8);
        u32 t1 = (u32)(v5 + 0x1u);
        m0 = t1;
    }
    At<u32>(loc8, 0x8) = m0;
    u64 v6 = (u64)(s32)At<u32>(loc8, 0x10);
    u32 v7 = (u32)At<u8>(loc8, 0x14);
    u64 t2 = (u64)((u64)((u64)v6 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)(t2 + 0x28ull);
    u64 m3;
    u64 m10;
    f32 m5;
    f32 m6;
    f32 m7;
    f32 m8;
    if (v7 != 0) {
        u64 v8 = (u64)(s32)At<u32>(loc8, 0x424);
        if (!(t3 <= v8)) {
            u64 t4 = (u64)(v8 << 1);
            At<u64>(loc0, 0x0) = t3;
            m3 = t4;
            goto tail0;
        }
    } else {
        if (t3 > 0x400ull) {
            At<u64>(loc0, 0x0) = t3;
            m3 = 0x800;
            goto tail0;
        }
    }
    m10 = t3;
    m5 = r0.f0;
    m6 = r0.f1;
    m7 = r0.f2;
    m8 = r0.f3;
    goto tail1;
    tail0:;
    {
        u64 v9 = At<u64>(loc0, 0x0);
        u64 t5 = (u64)(v9 - v6);
        u64 t6 = (u64)((t5 > m3) ? t5 : m3);
        u64 v10 = At<u64>(loc0, 0x0);
        u64 l0 = t6;
        for (;;) {
            u64 t7 = (u64)(l0 << 1);
            if (l0 < v10) {
                l0 = t7;
                continue;
            } else {
                break;
            }
        }
        Floats4f r1 = Fn_7100186820((loc8 + 0x10), l0, r0.f0, r0.f1, r0.f2, r0.f3);
        u64 v11 = At<u64>(loc0, 0x0);
        m10 = v11;
        m5 = r1.f0;
        m6 = r1.f1;
        m7 = r1.f2;
        m8 = r1.f3;
    }
    tail1:;
    Floats4f r2 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), m10);
    u64 v12 = At<u64>(loc8, 0x430);
    u64 t8 = (u64)(v12 + t2);
    At<u16>((void*)t8, 0x10) = 0x0;
    At<void*>((void*)t8, 0x0) = G_7101777908;
    At<u64>((void*)t8, 0x8) = 0xFFFF00030000002E;
    u64 v13 = At<u64>(a1, 0x0);
    u64 v14 = At<u64>(a1, 0x8);
    At<u64>((void*)t8, 0x1C) = v14;
    At<u64>((void*)t8, 0x14) = v13;
    u32 v15 = At<u32>(loc8, 0x8);
    u32 m11;
    if (v15 == 0) {
        m11 = 0x1;
    } else {
        u64 v16 = At<u64>(loc8, 0x0);
        u64 v17 = At<u64>(loc8, 0x430);
        u64 t9 = (u64)(v17 + v16);
        At<u16>((void*)t9, 0xE) = (u16)(u32)t2;
        u64 t10 = (u64)((u64)((u64)v6 + 0x7) & 0xFFF8ull);
        At<u64>(loc8, 0x0) = t10;
        u32 v18 = At<u32>(loc8, 0x8);
        u32 t11 = (u32)(v18 + 0x1u);
        m11 = t11;
    }
    At<u32>(loc8, 0x8) = m11;
    Fn_7100157020((loc8 + 0x0), 0x18, a6, G_71013C3654);
    if ((s32)(u32)a2 >= (s32)0x1u) {
        f32 t12 = (f32)(s32)(u32)a2;
        f32 t13 = t12 / 255.0f;
        u64 v19 = (u64)(s32)At<u32>(loc8, 0x10);
        u32 v20 = (u32)At<u8>(loc8, 0x14);
        u64 t14 = (u64)((u64)((u64)v19 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t15 = (u64)(t14 + 0x18ull);
        u64 m14;
        f32 m16;
        f32 m17;
        if (v20 != 0) {
            u64 v21 = (u64)(s32)At<u32>(loc8, 0x424);
            if (!(t15 <= v21)) {
                u64 t16 = (u64)(v21 << 1);
                m14 = t16;
                goto tail2;
            }
        } else {
            if (t15 > 0x400ull) {
                m14 = 0x800;
                goto tail2;
            }
        }
        m16 = t12;
        m17 = 255.0f;
        goto tail3;
        tail2:;
        {
            u64 t17 = (u64)(t15 - v19);
            u64 t18 = (u64)((t17 > m14) ? t17 : m14);
            u64 l1 = t18;
            for (;;) {
                u64 t19 = (u64)(l1 << 1);
                if (l1 < t15) {
                    l1 = t19;
                    continue;
                } else {
                    break;
                }
            }
            Floats2f r4 = ((Floats2f (*)(void*, u64))Fn_7100186820)((loc8 + 0x10), l1);
            m16 = r4.f0;
            m17 = r4.f1;
        }
        tail3:;
        Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t15);
        u64 v22 = At<u64>(loc8, 0x430);
        u64 t20 = (u64)(v22 + t14);
        At<u16>((void*)t20, 0x10) = 0x0;
        At<f32>((void*)t20, 0x14) = t13;
        At<void*>((void*)t20, 0x0) = G_71017778C8;
        At<u64>((void*)t20, 0x8) = 0xFFFF00010000004E;
        u32 v23 = At<u32>(loc8, 0x8);
        u32 m20;
        if (v23 == 0) {
            m20 = 0x1;
        } else {
            u64 v24 = At<u64>(loc8, 0x0);
            u64 v25 = At<u64>(loc8, 0x430);
            u64 t21 = (u64)(v25 + v24);
            At<u16>((void*)t21, 0xE) = (u16)(u32)t14;
            u64 t22 = (u64)((u64)((u64)v19 + 0x7) & 0xFFF8ull);
            At<u64>(loc8, 0x0) = t22;
            u32 v26 = At<u32>(loc8, 0x8);
            u32 t23 = (u32)(v26 + 0x1u);
            m20 = t23;
        }
        At<u32>(loc8, 0x8) = m20;
    }
    if ((s32)(u32)a3 >= (s32)0x1u) {
        f32 t24 = (f32)(s32)(u32)a3;
        f32 t25 = t24 / 255.0f;
        u64 v27 = (u64)(s32)At<u32>(loc8, 0x10);
        u32 v28 = (u32)At<u8>(loc8, 0x14);
        u64 t26 = (u64)((u64)((u64)v27 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t27 = (u64)(t26 + 0x18ull);
        u64 m28;
        f32 m30;
        f32 m31;
        if (v28 != 0) {
            u64 v29 = (u64)(s32)At<u32>(loc8, 0x424);
            if (!(t27 <= v29)) {
                u64 t28 = (u64)(v29 << 1);
                m28 = t28;
                goto tail4;
            }
        } else {
            if (t27 > 0x400ull) {
                m28 = 0x800;
                goto tail4;
            }
        }
        m30 = t24;
        m31 = 255.0f;
        goto tail5;
        tail4:;
        {
            u64 t29 = (u64)(t27 - v27);
            u64 t30 = (u64)((t29 > m28) ? t29 : m28);
            u64 l2 = t30;
            for (;;) {
                u64 t31 = (u64)(l2 << 1);
                if (l2 < t27) {
                    l2 = t31;
                    continue;
                } else {
                    break;
                }
            }
            Floats2f r6 = ((Floats2f (*)(void*, u64))Fn_7100186820)((loc8 + 0x10), l2);
            m30 = r6.f0;
            m31 = r6.f1;
        }
        tail5:;
        Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t27);
        u64 v30 = At<u64>(loc8, 0x430);
        u64 t32 = (u64)(v30 + t26);
        At<u16>((void*)t32, 0x10) = 0x0;
        At<f32>((void*)t32, 0x14) = t25;
        At<void*>((void*)t32, 0x0) = G_71017778C8;
        At<u64>((void*)t32, 0x8) = 0xFFFF00010000004F;
        u32 v31 = At<u32>(loc8, 0x8);
        u32 m34;
        if (v31 == 0) {
            m34 = 0x1;
        } else {
            u64 v32 = At<u64>(loc8, 0x0);
            u64 v33 = At<u64>(loc8, 0x430);
            u64 t33 = (u64)(v33 + v32);
            At<u16>((void*)t33, 0xE) = (u16)(u32)t26;
            u64 t34 = (u64)((u64)((u64)v27 + 0x7) & 0xFFF8ull);
            At<u64>(loc8, 0x0) = t34;
            u32 v34 = At<u32>(loc8, 0x8);
            u32 t35 = (u32)(v34 + 0x1u);
            m34 = t35;
        }
        At<u32>(loc8, 0x8) = m34;
    }
    if ((s32)(u32)a4 >= (s32)0x1u) {
        f32 t36 = (f32)(s32)(u32)a4;
        f32 t37 = t36 / 100.0f;
        u64 v35 = (u64)(s32)At<u32>(loc8, 0x10);
        u32 v36 = (u32)At<u8>(loc8, 0x14);
        u64 t38 = (u64)((u64)((u64)v35 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t39 = (u64)(t38 + 0x18ull);
        u64 m42;
        f32 m44;
        f32 m45;
        if (v36 != 0) {
            u64 v37 = (u64)(s32)At<u32>(loc8, 0x424);
            if (!(t39 <= v37)) {
                u64 t40 = (u64)(v37 << 1);
                m42 = t40;
                goto tail6;
            }
        } else {
            if (t39 > 0x400ull) {
                m42 = 0x800;
                goto tail6;
            }
        }
        m44 = t36;
        m45 = 100.0f;
        goto tail7;
        tail6:;
        {
            u64 t41 = (u64)(t39 - v35);
            u64 t42 = (u64)((t41 > m42) ? t41 : m42);
            u64 l3 = t42;
            for (;;) {
                u64 t43 = (u64)(l3 << 1);
                if (l3 < t39) {
                    l3 = t43;
                    continue;
                } else {
                    break;
                }
            }
            Floats2f r8 = ((Floats2f (*)(void*, u64))Fn_7100186820)((loc8 + 0x10), l3);
            m44 = r8.f0;
            m45 = r8.f1;
        }
        tail7:;
        Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t39);
        u64 v38 = At<u64>(loc8, 0x430);
        u64 t44 = (u64)(v38 + t38);
        At<u16>((void*)t44, 0x10) = 0x0;
        At<f32>((void*)t44, 0x14) = t37;
        At<void*>((void*)t44, 0x0) = G_71017778C8;
        At<u64>((void*)t44, 0x8) = 0xFFFF000100000050;
        u32 v39 = At<u32>(loc8, 0x8);
        u32 m48;
        if (v39 == 0) {
            m48 = 0x1;
        } else {
            u64 v40 = At<u64>(loc8, 0x0);
            u64 v41 = At<u64>(loc8, 0x430);
            u64 t45 = (u64)(v41 + v40);
            At<u16>((void*)t45, 0xE) = (u16)(u32)t38;
            u64 t46 = (u64)((u64)((u64)v35 + 0x7) & 0xFFF8ull);
            At<u64>(loc8, 0x0) = t46;
            u32 v42 = At<u32>(loc8, 0x8);
            u32 t47 = (u32)(v42 + 0x1u);
            m48 = t47;
        }
        At<u32>(loc8, 0x8) = m48;
    }
    if ((((u32)a5 >> 0) & 1) != 0) {
        Fn_Init15D95C((loc8 + 0x0), 0x51, 0.0f);
    }
    u8 t48 = __atomic_load_n((u8*)(G_7101831488 + 0x20), __ATOMIC_ACQUIRE);
    if ((((u32)t48 >> 0) & 1) == 0) {
        u64 r11 = Fn___cxa_guard_acquire(G_7101831488 + 0x20);
        if (!((u32)r11 == 0)) {
            u64 v43 = At<u64>(G_7101822FD0, 0);
            Fn_710011235C(G_7101831488, G_71013C3674, 0x1, 0x0, v43);
            Fn___cxa_guard_release(G_7101831488 + 0x20);
        }
    }
    u32 v44 = self->mUnk00;
    new (&ret) Result(Fn_71001392A0((loc8 + 0x0), G_7101831488, (u64)v44, 0x0));
    u32 v45 = At<u32>(loc8, 0x8);
    if (!(v45 == 0)) {
        u64 v46 = At<u64>(loc8, 0x430);
        if (!(v46 == 0)) {
            u64 l4 = v46;
            for (;;) {
                u64 v47 = At<u64>((void*)l4, 0x0);
                u32 v48 = (u32)At<u16>((void*)l4, 0xE);
                u64 v49 = At<u64>(loc8, 0x430);
                u64 t49 = (u64)(v49 + (u64)v48);
                u64 v50 = At<u64>((void*)v47, 0x0);
                ((void (*)(u64))v50)(l4);
                if (((u64)v48 != 0xFFFFull) ? v49 != 0x0ull : 0) {
                    l4 = t49;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v51 = At<u64>(loc8, 0x428);
    if (v51 != 0) {
        u64 v52 = At<u64>(G_710182C348, 0x10);
        u64 v53 = At<u64>(G_710182C348, 0);
        u64 t50 = (u64)(v51 - v53);
        u64 t51 = (u64)(t50 >> 17);
        u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
        u64 t53 = (u64)((u8*)v52) + t52;
        u64 v54 = At<u64>((void*)t53, 0x0);
        u64 v55 = At<u64>(G_710182C348, 0x20);
        u64 t54 = (u64)((v54 == 0x0ull) ? v55 : v54);
        if (!(t54 == 0)) {
            u64 v56 = At<u64>((void*)t54, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x30);
            ((void (*)(u64, u64))v57)(t54, v51);
        }
    }
    return ret;
}
