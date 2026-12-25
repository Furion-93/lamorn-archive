// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C4928[] __asm__("g_71013C4928");
extern u8 G_7101832A50[] __asm__("g_7101832A50");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64, u64, u32, u64, u64) __asm__("__cxa_guard_release");

struct ObjDB0A00 {
    u8 mData[1];
};

u64 Fn_7100DB0A00(ObjDB0A00* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100DB0A00");

// 0x7100DB0A00
u64 Fn_7100DB0A00(ObjDB0A00* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x40];
    u8 t0 = __atomic_load_n((u8*)(G_7101832A50 + 0x8), __ATOMIC_ACQUIRE);
    u64 m14;
    u64 m17;
    u64 m18;
    u64 m19;
    u64 m15;
    u64 m16;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<u32>(frame, 0x2C) = (u32)(u64)(u64)self;
        At<u64>(frame, 0x18) = a5;
        At<u64>(frame, 0x8) = a4;
        At<u64>(frame, 0x20) = a1;
        At<u64>(frame, 0x10) = a2;
        At<u32>(frame, 0x28) = (u32)a3;
        u64 r0 = Fn___cxa_guard_acquire(G_7101832A50 + 0x8);
        u64 v0 = At<u64>(frame, 0x8);
        u64 v1 = At<u64>(frame, 0x10);
        u64 v2 = At<u64>(frame, 0x20);
        u64 v3 = At<u64>(frame, 0x18);
        u32 v4 = At<u32>(frame, 0x28);
        u32 v5 = At<u32>(frame, 0x2C);
        u32 m4;
        u32 m7;
        u64 m8;
        u64 m9;
        u64 m5;
        u64 m6;
        if ((u32)r0 == 0) {
            m4 = v5;
            m7 = v4;
            m8 = v0;
            m9 = v3;
            m5 = v2;
            m6 = v1;
        } else {
            At<u64>(G_7101832A50, 0) = 0x400000004;
            Fn___cxa_guard_release((G_7101832A50 + 0x8), v2, v1, (u64)v4, v0, v3);
            u32 v6 = At<u32>(frame, 0x28);
            u32 v7 = At<u32>(frame, 0x2C);
            u64 v8 = At<u64>(frame, 0x8);
            u64 v9 = At<u64>(frame, 0x10);
            u64 v10 = At<u64>(frame, 0x20);
            u64 v11 = At<u64>(frame, 0x18);
            m4 = v7;
            m7 = v6;
            m8 = v8;
            m9 = v11;
            m5 = v10;
            m6 = v9;
        }
        m14 = (u64)m4;
        m17 = (u64)m7;
        m18 = m8;
        m19 = m9;
        m15 = m5;
        m16 = m6;
    } else {
        m14 = (u64)(u64)self;
        m17 = a3;
        m18 = a4;
        m19 = a5;
        m15 = a1;
        m16 = a2;
    }
    u64 t1 = (u64)((u64)(u64)G_71013C4928 + ((u64)(u32)(u32)m14 << 3));
    u32 v12 = At<u32>(G_7101832A50, 0);
    u32 v13 = At<u32>(G_7101832A50, 0x4);
    u32 v14 = At<u32>((void*)t1, 0x0);
    u32 v15 = At<u32>((void*)t1, 0x4);
    u32 t2 = (u32)(v13 + v15);
    u32 t3 = (u32)(v12 + v14);
    u32 t4 = (u32)(t2 + (t2 << 3));
    u32 t5 = (u32)(t2 - 0x1u);
    u32 t6 = (u32)(t3 + t4);
    u32 t7 = (u32)(t6 - 0xAu);
    u64 t8 = (u64)(s32)t7;
    u32 m28;
    u32 m27;
    if ((((u32)m17 >> 0) & 1) == 0) {
        u32 m20;
        if (t5 > 0x8u) {
            At<u8>((void*)m18, 0x0) = 0xFF;
            At<u8>((void*)m19, 0x0) = 0x0;
            At<u8>((void*)m18, 0x1) = 0xFF;
            At<u8>((void*)m19, 0x1) = 0x0;
            m20 = 0xFF;
        } else {
            u64 t9 = (u64)(m15 + t8);
            u32 v16 = (u32)At<u8>((void*)t9, 0x0);
            u64 t10 = (u64)(t8 + 0x2ull);
            At<u8>((void*)m18, 0x0) = (u8)v16;
            At<u8>((void*)m19, 0x0) = 0x0;
            u32 v17 = (u32)At<u8>((void*)t9, 0x1);
            At<u8>((void*)m18, 0x1) = (u8)v17;
            At<u8>((void*)m19, 0x1) = 0x0;
            u64 t11 = (u64)((u8*)m15) + t10;
            u32 v18 = (u32)At<u8>((void*)t11, 0x0);
            m20 = v18;
        }
        m28 = m20;
        m27 = 0x0;
    } else {
        u32 m25;
        u32 m24;
        if (t5 >= 0x9u) {
            u32 m22;
            if (t5 > 0x8u) {
                At<u8>((void*)m18, 0x0) = 0xFF;
                At<u8>((void*)m19, 0x0) = 0x0;
                At<u8>((void*)m18, 0x1) = 0xFF;
                At<u8>((void*)m19, 0x1) = 0x0;
                m22 = 0xFF;
            } else {
                u64 t12 = (u64)(m15 + t8);
                u32 v19 = (u32)At<u8>((void*)t12, 0x0);
                u64 t13 = (u64)(t8 + 0x2ull);
                At<u8>((void*)m18, 0x0) = (u8)v19;
                At<u8>((void*)m19, 0x0) = 0x0;
                u32 v20 = (u32)At<u8>((void*)t12, 0x1);
                At<u8>((void*)m18, 0x1) = (u8)v20;
                At<u8>((void*)m19, 0x1) = 0x0;
                u64 t14 = (u64)((u8*)m15) + t13;
                u32 v21 = (u32)At<u8>((void*)t14, 0x0);
                m22 = v21;
            }
            m25 = m22;
            m24 = 0x0;
        } else {
            u64 t15 = (u64)((u8*)m16) + t8;
            u32 v22 = (u32)At<u8>((void*)t15, 0x0);
            u64 t16 = (u64)((u8*)m15) + t8;
            u32 v23 = (u32)At<u8>((void*)t16, 0x0);
            At<u8>((void*)m18, 0x0) = (u8)v23;
            At<u8>((void*)m19, 0x0) = (u8)v22;
            u64 t17 = (u64)(t8 + 0x1ull);
            u64 t18 = (u64)(t8 + 0x2ull);
            u64 t19 = (u64)((u8*)m16) + t17;
            u32 v24 = (u32)At<u8>((void*)t19, 0x0);
            u64 t20 = (u64)((u8*)m15) + t17;
            u32 v25 = (u32)At<u8>((void*)t20, 0x0);
            At<u8>((void*)m18, 0x1) = (u8)v25;
            At<u8>((void*)m19, 0x1) = (u8)v24;
            u64 t21 = (u64)((u8*)m16) + t18;
            u32 v26 = (u32)At<u8>((void*)t21, 0x0);
            u64 t22 = (u64)((u8*)m15) + t18;
            u32 v27 = (u32)At<u8>((void*)t22, 0x0);
            m25 = v27;
            m24 = v26;
        }
        m28 = m25;
        m27 = m24;
    }
    At<u8>((void*)m18, 0x2) = (u8)m28;
    At<u8>((void*)m19, 0x2) = (u8)m27;
    u32 t23 = (u32)(t6 - 0x1u);
    u64 t24 = (u64)(s32)t23;
    u32 m38;
    u32 m37;
    if ((((u32)m17 >> 0) & 1) == 0) {
        u32 m30;
        if (t2 > 0x8u) {
            At<u8>((void*)m18, 0x3) = 0xFF;
            At<u8>((void*)m19, 0x3) = 0x0;
            At<u8>((void*)m18, 0x4) = 0xFF;
            At<u8>((void*)m19, 0x4) = 0x0;
            m30 = 0xFF;
        } else {
            u64 t25 = (u64)(m15 + t24);
            u32 v28 = (u32)At<u8>((void*)t25, 0x0);
            u64 t26 = (u64)(t24 + 0x2ull);
            At<u8>((void*)m18, 0x3) = (u8)v28;
            At<u8>((void*)m19, 0x3) = 0x0;
            u32 v29 = (u32)At<u8>((void*)t25, 0x1);
            At<u8>((void*)m18, 0x4) = (u8)v29;
            At<u8>((void*)m19, 0x4) = 0x0;
            u64 t27 = (u64)((u8*)m15) + t26;
            u32 v30 = (u32)At<u8>((void*)t27, 0x0);
            m30 = v30;
        }
        m38 = m30;
        m37 = 0x0;
    } else {
        u32 m35;
        u32 m34;
        if (t2 >= 0x9u) {
            u32 m32;
            if (t2 > 0x8u) {
                At<u8>((void*)m18, 0x3) = 0xFF;
                At<u8>((void*)m19, 0x3) = 0x0;
                At<u8>((void*)m18, 0x4) = 0xFF;
                At<u8>((void*)m19, 0x4) = 0x0;
                m32 = 0xFF;
            } else {
                u64 t28 = (u64)(m15 + t24);
                u32 v31 = (u32)At<u8>((void*)t28, 0x0);
                u64 t29 = (u64)(t24 + 0x2ull);
                At<u8>((void*)m18, 0x3) = (u8)v31;
                At<u8>((void*)m19, 0x3) = 0x0;
                u32 v32 = (u32)At<u8>((void*)t28, 0x1);
                At<u8>((void*)m18, 0x4) = (u8)v32;
                At<u8>((void*)m19, 0x4) = 0x0;
                u64 t30 = (u64)((u8*)m15) + t29;
                u32 v33 = (u32)At<u8>((void*)t30, 0x0);
                m32 = v33;
            }
            m35 = m32;
            m34 = 0x0;
        } else {
            u64 t31 = (u64)((u8*)m16) + t24;
            u32 v34 = (u32)At<u8>((void*)t31, 0x0);
            u64 t32 = (u64)((u8*)m15) + t24;
            u32 v35 = (u32)At<u8>((void*)t32, 0x0);
            At<u8>((void*)m18, 0x3) = (u8)v35;
            At<u8>((void*)m19, 0x3) = (u8)v34;
            u64 t33 = (u64)(t24 + 0x1ull);
            u64 t34 = (u64)(t24 + 0x2ull);
            u64 t35 = (u64)((u8*)m16) + t33;
            u32 v36 = (u32)At<u8>((void*)t35, 0x0);
            u64 t36 = (u64)((u8*)m15) + t33;
            u32 v37 = (u32)At<u8>((void*)t36, 0x0);
            At<u8>((void*)m18, 0x4) = (u8)v37;
            At<u8>((void*)m19, 0x4) = (u8)v36;
            u64 t37 = (u64)((u8*)m16) + t34;
            u32 v38 = (u32)At<u8>((void*)t37, 0x0);
            u64 t38 = (u64)((u8*)m15) + t34;
            u32 v39 = (u32)At<u8>((void*)t38, 0x0);
            m35 = v39;
            m34 = v38;
        }
        m38 = m35;
        m37 = m34;
    }
    u32 t39 = (u32)(t6 + 0x8u);
    u32 t40 = (u32)(t2 + 0x1u);
    At<u8>((void*)m18, 0x5) = (u8)m38;
    u64 t41 = (u64)(s32)t39;
    At<u8>((void*)m19, 0x5) = (u8)m37;
    u32 m53;
    u32 m52;
    if ((((u32)m17 >> 0) & 1) == 0) {
        u32 m42;
        if (t40 > 0x8u) {
            At<u8>((void*)m18, 0x6) = 0xFF;
            At<u8>((void*)m19, 0x6) = 0x0;
            At<u8>((void*)m18, 0x7) = 0xFF;
            At<u8>((void*)m19, 0x7) = 0x0;
            m42 = 0xFF;
        } else {
            u64 t42 = (u64)(m15 + t41);
            u32 v40 = (u32)At<u8>((void*)t42, 0x0);
            u64 t43 = (u64)(t41 + 0x2ull);
            At<u8>((void*)m18, 0x6) = (u8)v40;
            At<u8>((void*)m19, 0x6) = 0x0;
            u32 v41 = (u32)At<u8>((void*)t42, 0x1);
            At<u8>((void*)m18, 0x7) = (u8)v41;
            At<u8>((void*)m19, 0x7) = 0x0;
            u64 t44 = (u64)((u8*)m15) + t43;
            u32 v42 = (u32)At<u8>((void*)t44, 0x0);
            m42 = v42;
        }
        m53 = m42;
        m52 = 0x0;
    } else {
        u32 m49;
        u32 m48;
        if (t40 >= 0x9u) {
            u32 m45;
            if (t40 > 0x8u) {
                At<u8>((void*)m18, 0x6) = 0xFF;
                At<u8>((void*)m19, 0x6) = 0x0;
                At<u8>((void*)m18, 0x7) = 0xFF;
                At<u8>((void*)m19, 0x7) = 0x0;
                m45 = 0xFF;
            } else {
                u64 t45 = (u64)(m15 + t41);
                u32 v43 = (u32)At<u8>((void*)t45, 0x0);
                u64 t46 = (u64)(t41 + 0x2ull);
                At<u8>((void*)m18, 0x6) = (u8)v43;
                At<u8>((void*)m19, 0x6) = 0x0;
                u32 v44 = (u32)At<u8>((void*)t45, 0x1);
                At<u8>((void*)m18, 0x7) = (u8)v44;
                At<u8>((void*)m19, 0x7) = 0x0;
                u64 t47 = (u64)((u8*)m15) + t46;
                u32 v45 = (u32)At<u8>((void*)t47, 0x0);
                m45 = v45;
            }
            m49 = m45;
            m48 = 0x0;
        } else {
            u64 t48 = (u64)((u8*)m16) + t41;
            u32 v46 = (u32)At<u8>((void*)t48, 0x0);
            u64 t49 = (u64)((u8*)m15) + t41;
            u32 v47 = (u32)At<u8>((void*)t49, 0x0);
            At<u8>((void*)m18, 0x6) = (u8)v47;
            At<u8>((void*)m19, 0x6) = (u8)v46;
            u64 t50 = (u64)(t41 + 0x1ull);
            u64 t51 = (u64)(t41 + 0x2ull);
            u64 t52 = (u64)((u8*)m16) + t50;
            u32 v48 = (u32)At<u8>((void*)t52, 0x0);
            u64 t53 = (u64)((u8*)m15) + t50;
            u32 v49 = (u32)At<u8>((void*)t53, 0x0);
            At<u8>((void*)m18, 0x7) = (u8)v49;
            At<u8>((void*)m19, 0x7) = (u8)v48;
            u64 t54 = (u64)((u8*)m16) + t51;
            u32 v50 = (u32)At<u8>((void*)t54, 0x0);
            u64 t55 = (u64)((u8*)m15) + t51;
            u32 v51 = (u32)At<u8>((void*)t55, 0x0);
            m49 = v51;
            m48 = v50;
        }
        m53 = m49;
        m52 = m48;
    }
    At<u8>((void*)m18, 0x8) = (u8)m53;
    At<u8>((void*)m19, 0x8) = (u8)m52;
    return m14;
}
