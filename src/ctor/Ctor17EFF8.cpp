// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823830[];  // GOT entry 0x7101823830
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
extern u64 G_710182E500 __asm__("g_710182E500");
Result Fn_7100165698() __asm__("Fn_7100165698") NOCAPTURE;
u64 Fn_7100165C2C(u64, u64, void*, void*, void*) __asm__("Fn_7100165C2C") NOCAPTURE;
void Fn_710017F3F0(void*, void*, void*, void*) __asm__("Fn_710017F3F0") NOCAPTURE;
void Fn_Init111884(void*, void*, u64, u64) __asm__("_Z10Init111884P9Obj111884PhS1_j") NOCAPTURE;

struct Obj17EFF8 {
    u8 mData[1];
};

void Fn_710017EFF8(Obj17EFF8* self, u8* a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_710017EFF8");

// 0x710017EFF8
void Fn_710017EFF8(Obj17EFF8* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x2A8];
    u64 v0 = At<u64>(a4, 0x0);
    if (v0 == 0) {
        At<u32>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        At<u64>(loc8, 0x0) = 0xF00000002;
        At<u32>(loc8, 0x60) = 0x0;
        At<u64>(loc8, 0x20) = 0x200000002;
        At<u32>(loc8, 0x28) = 0x2;
        At<u8>(loc8, 0x2C) = 0x1;
        At<u64>(loc8, 0x30) = 0x11;
        At<u64>(loc8, 0x38) = 0x100000001;
        At<u64>(loc8, 0x40) = 0x0;
        At<u64>(loc8, 0x48) = 0xFFFFFFFF00000000;
        At<u64>(loc8, 0x50) = 0x4180000000000000;
        At<u64>(loc8, 0x58) = 0xFFFFFFFF00000000;
        new ((loc8 + 0x298)) Result(Fn_7100165698());
        u64 v1 = At<u64>(loc8, 0x298);
        u64 v2 = G_710182E4F0;
        u64 v3 = G_710182E500;
        u64 v4 = At<u64>((void*)v3, 0x978);
        u64 v5 = (u64)Got_7101822E08;
        At<u64>(loc8, 0x210) = 0x0;
        At<u64>(loc8, 0x218) = v5;
        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r1 = Fn_7100165C2C(v1, v2, (u8*)v4 + 0x28, (loc8 + 0x0), (loc8 + 0x210));
        u64 v6 = At<u64>(loc8, 0x218);
        u32 m3;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m3 = t5;
        u64 m4;
        if ((s32)m3 <= (s32)0x0u) {
            u64 v7 = At<u64>(loc8, 0x218);
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u64 r2 = ((u64 (*)(u64))v9)(v7);
            m4 = r2;
        } else {
            m4 = r1;
        }
        void* m7;
        u64 m6;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m7 = (loc8 + 0x210);
            m6 = 0x0;
        } else {
            u64 v10 = At<u64>(loc8, 0x298);
            u64 v11 = At<u64>(loc8, 0x2A0);
            At<u64>(loc8, 0x298) = 0x0;
            At<u64>(loc8, 0x210) = v11;
            m7 = (loc8 + 0x2A0);
            m6 = v10;
        }
        At<u64>((void*)m7, 0x0) = v5;
        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v12 = At<u64>(loc8, 0x2A0);
        u32 m11;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m11 = t13;
        u64 m12;
        if ((s32)m11 <= (s32)0x0u) {
            u64 v13 = At<u64>(loc8, 0x2A0);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            u64 r3 = ((u64 (*)(u64))v15)(v13);
            m12 = r3;
        } else {
            m12 = m4;
        }
        u64 v16 = At<u64>(a4, 0x0);
        u64 m20;
        if ((u8*)v16 == (u8*)m6) {
            m20 = m12;
        } else {
            u64 v17 = At<u64>(a4, 0x8);
            u32 m15;
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m15 = t17;
            u64 m16;
            if ((s32)m15 <= (s32)0x0u) {
                u64 v18 = At<u64>(a4, 0x8);
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x8);
                u64 r4 = ((u64 (*)(u64))v20)(v18);
                m16 = r4;
            } else {
                m16 = m12;
            }
            u64 v21 = At<u64>(loc8, 0x210);
            At<u64>(loc8, 0x210) = v5;
            At<u64>(a4, 0x0) = m6;
            At<u64>(a4, 0x8) = v21;
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m20 = m16;
        }
        u64 v22 = At<u64>(loc8, 0x210);
        u32 m24;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m24 = t25;
        u64 m25;
        if ((s32)m24 <= (s32)0x0u) {
            u64 v23 = At<u64>(loc8, 0x210);
            u64 v24 = At<u64>((void*)v23, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x8);
            u64 r5 = ((u64 (*)(u64))v25)(v23);
            m25 = r5;
        } else {
            m25 = m20;
        }
        u64 v26 = At<u64>(loc8, 0x18);
        u64 v27 = (u64)(s32)At<u32>(loc8, 0x10);
        u64 m35;
        if ((u32)v27 != 0) {
            u64 t28 = (u64)(v27 + (v27 << 1));
            u64 t29 = (u64)(t28 << 3);
            u64 l0 = m25;
            u8* l2 = (u8*)v26 + 0x8;
            u8* e1 = (u8*)((u64)(l2 + (t29)));
            for (;;) {
                u32 v28 = (u32)At<u8>(l2, -0x8);
                u64 m31;
                if (v28 != 0) {
                    u64 v29 = At<u64>(l2, 0x0);
                    u64 m29;
                    if (v29 == 0) {
                        m29 = l0;
                    } else {
                        u64 v30 = At<u64>(G_710182C348, 0x10);
                        u64 v31 = At<u64>(G_710182C348, 0);
                        u64 t30 = (u64)(v29 - v31);
                        u64 t31 = (u64)(t30 >> 17);
                        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
                        u64 t33 = (u64)((u8*)v30) + t32;
                        u64 v32 = At<u64>((void*)t33, 0x0);
                        u64 v33 = At<u64>(G_710182C348, 0x20);
                        u64 t34 = (u64)((v32 == 0x0ull) ? v33 : v32);
                        u64 m27;
                        if (t34 == 0) {
                            m27 = t34;
                        } else {
                            u64 v34 = At<u64>((void*)t34, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x30);
                            u64 r6 = ((u64 (*)(u64, u64))v35)(t34, v29);
                            m27 = r6;
                        }
                        m29 = m27;
                    }
                    m31 = m29;
                } else {
                    m31 = l0;
                }
                u8* nl2 = l2 + 0x18;
                if ((u8*)nl2 != (u8*)e1) {
                    u64 nl0 = m31;
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v36 = At<u64>(loc8, 0x18);
            m35 = v36;
        } else {
            m35 = v26;
        }
        if (!(m35 == 0)) {
            u64 v37 = At<u64>(G_710182C348, 0x10);
            u64 v38 = At<u64>(G_710182C348, 0);
            u64 t36 = (u64)(m35 - v38);
            u64 t37 = (u64)(t36 >> 17);
            u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
            u64 t39 = (u64)((u8*)v37) + t38;
            u64 v39 = At<u64>((void*)t39, 0x0);
            u64 v40 = At<u64>(G_710182C348, 0x20);
            u64 t40 = (u64)((v39 == 0x0ull) ? v40 : v39);
            if (!(t40 == 0)) {
                u64 v41 = At<u64>((void*)t40, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x30);
                ((void (*)(u64, u64))v42)(t40, m35);
            }
        }
    }
    f32 v43 = At<f32>(a3, 0x0);
    f32 v44 = At<f32>(a3, 0x4);
    f32 v45 = At<f32>(a3, 0x10);
    f32 v46 = At<f32>(a3, 0x14);
    f32 v47 = At<f32>(a3, 0x8);
    f32 v48 = At<f32>(a3, 0xC);
    u64 v49 = At<u64>(a2, 0x440);
    At<u32>(loc8, 0x220) = 0x3F800000;
    f32 t41 = v48 - v43;
    f32 t42 = v45 - v44;
    f32 t43 = v46 - v47;
    At<u32>(loc8, 0x230) = 0x3F800000;
    At<u32>(loc8, 0x240) = 0x3F800000;
    At<u32>(loc8, 0x250) = 0x3F800000;
    At<u32>(loc8, 0x260) = 0x3F800000;
    At<u32>(loc8, 0x270) = 0x3F800000;
    At<u32>(loc8, 0x280) = 0x3F800000;
    At<u32>(loc8, 0x290) = 0x3F800000;
    At<u32>(loc8, 0x210) = 0x8;
    f32 t44 = v44 + t42;
    f32 t45 = t41 * 0.0f;
    f32 t46 = t42 * 0.0f;
    f32 t47 = t43 * 0.0f;
    f32 t48 = v43 + t41;
    f32 t49 = v47 + t43;
    f32 t50 = v43 + t45;
    f32 t51 = v44 + t46;
    f32 t52 = v47 + t47;
    At<f32>(loc8, 0x244) = t48;
    At<f32>(loc8, 0x248) = t44;
    At<f32>(loc8, 0x26C) = t49;
    At<f32>(loc8, 0x27C) = t49;
    At<f32>(loc8, 0x284) = t48;
    At<f32>(loc8, 0x288) = t44;
    At<f32>(loc8, 0x28C) = t49;
    At<f32>(loc8, 0x214) = t50;
    At<f32>(loc8, 0x218) = t51;
    At<f32>(loc8, 0x21C) = t52;
    At<f32>(loc8, 0x224) = t48;
    At<f32>(loc8, 0x228) = t51;
    At<f32>(loc8, 0x22C) = t52;
    At<f32>(loc8, 0x234) = t50;
    At<f32>(loc8, 0x238) = t44;
    At<f32>(loc8, 0x23C) = t52;
    At<f32>(loc8, 0x24C) = t52;
    At<f32>(loc8, 0x254) = t50;
    At<f32>(loc8, 0x258) = t51;
    At<f32>(loc8, 0x25C) = t49;
    At<f32>(loc8, 0x264) = t48;
    At<f32>(loc8, 0x268) = t51;
    At<f32>(loc8, 0x274) = t50;
    At<f32>(loc8, 0x278) = t44;
    Fn_Init111884((loc8 + 0x0), self, v49, 0x1);
    At<void*>(loc8, 0x298) = (loc8 + 0x214);
    At<u64>(loc8, 0x2A0) = 0x8;
    Fn_710017F3F0(a1, (loc8 + 0x0), a4, (loc8 + 0x298));
    u64 v50 = At<u64>(a1, 0x978);
    u64 v51 = (u64)Got_7101823830;
    u64 v52 = At<u64>((void*)v51, 0x0);
    ((void (*)(void*, u64))v52)((u8*)v50 + 0x28, 0x11);
}
