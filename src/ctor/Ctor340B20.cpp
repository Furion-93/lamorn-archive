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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763A0[] __asm__("g_71017763A0");
extern ENGINE_API u8 G_7101783268[] __asm__("g_7101783268");
extern ENGINE_API u8 Got_71018238A8[];  // GOT entry 0x71018238A8
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100128E9C(void*, u64) __asm__("Fn_7100128E9C");
void Fn_7100129190(u64, u64, u64) __asm__("Fn_7100129190");
void Fn_710015A99C(void*, u32, u64, u64) __asm__("Fn_710015A99C");
Result Fn_710015AC00(void*, void*) __asm__("Fn_710015AC00");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj340B20 {
    u8 mData[1];
};

struct Ret340B20 {
    u8 mPad0[0x18];
};

Ret340B20 Fn_7100340B20(Obj340B20* self) __asm__("Fn_7100340B20");

// 0x7100340B20
Ret340B20 Fn_7100340B20(Obj340B20* self) {
    alignas(8) u8 loc18[0x1B8];
    alignas(8) u8 loc8[0x10];
    Ret340B20 ret;
    At<u8>(loc18, 0xAC) = 0x0;
    At<u32>(loc18, 0xA8) = 0x0;
    At<u32>(loc18, 0xB0) = 0x0;
    At<u64>(loc18, 0x198) = 0x0;
    At<u64>(loc18, 0x1A0) = 0x0;
    At<void*>(loc18, 0x1A8) = (loc18 + 0xB4);
    Fn_7100128E9C((loc18 + 0xA8), 0x1);
    At<u64>(loc18, 0x1B0) = 0x0;
    Fn_710015A99C((loc18 + 0xA8), 0x0, 0x18, 0x28);
    u64 v0 = At<u64>(loc18, 0x1A8);
    u64 v1 = (u64)(s32)At<u32>(loc18, 0xA8);
    u64 m1;
    if ((u32)v1 == 0) {
        m1 = v0;
    } else {
        u64 t0 = (u64)(v1 << 5);
        u64 t1 = (u64)(t0 - (v1 << 2));
        u8* l0 = (u8*)v0 + 0x18;
        u8* e1 = (u8*)((u64)(l0 + (t1)));
        for (;;) {
            At<u8>(l0, -0x4) = 0x1;
            At<u32>(l0, 0x0) = 0x1;
            u8* nl0 = l0 + 0x1C;
            if ((u8*)nl0 != (u8*)e1) {
                l0 = nl0;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = At<u64>(loc18, 0x1A8);
        m1 = v2;
    }
    u64 v3 = (u64)Got_71018238A8;
    u64 t3 = (u64)(m1 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x1Cu);
    Fn_7100129190(m1, t3, v3);
    u64 v4 = At<u64>(loc18, 0x1A8);
    u64 v5 = (u64)(s32)At<u32>(loc18, 0xA8);
    u64 m3;
    if ((u32)v5 == 0) {
        m3 = v4;
    } else {
        u64 t4 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x1Cu);
        u64 l2 = v4;
        for (;;) {
            u32 v6 = At<u32>((void*)l2, 0x0);
            u64 t5 = (u64)((loc18 + 0x1B0)) + ((u64)v6 << 2);
            u32 v7 = At<u32>((void*)t5, 0x0);
            At<u32>((void*)l2, 0x8) = v7;
            if ((u8*)((u64)l2 + 0x1C) != (u8*)t4) {
                l2 = (u64)((u64)l2 + 0x1C);
                continue;
            } else {
                break;
            }
        }
        u64 v8 = At<u64>(loc18, 0x1A8);
        m3 = v8;
    }
    f32 t6 = (f32)(u32)(u32)(u64)(u64)self;
    At<u16>(loc18, 0x68) = 0x201;
    At<u32>(loc18, 0x88) = 0x10;
    At<u64>(loc8, 0x0) = m3;
    At<u64>(loc8, 0x8) = v5;
    At<u64>(loc18, 0x98) = 0x0;
    At<u32>(loc18, 0xA0) = 0x0;
    At<u8>(loc18, 0x70) = 0x0;
    At<u8>(loc18, 0x6A) = 0x1;
    At<u8>(loc18, 0x8C) = 0xFF;
    At<u32>(loc18, 0x90) = 0x0;
    At<f32>(loc18, 0xA4) = t6;
    At<void*>(loc18, 0x78) = (loc18 + 0x98);
    At<u64>(loc18, 0x80) = 0x0;
    new ((loc18 + 0x0)) Result(Fn_710015AC00((loc8 + 0x0), (loc18 + 0x68)));
    u32 v9 = (u32)At<u8>(loc18, 0x60);
    if (v9 == 0) {
        At<u64>(&ret, 0x0) = 0x0;  // cold
        At<void*>(&ret, 0x8) = G_7101825338;  // cold
        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);  // cold
    } else {
        u64 r4 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);  // cold
        At<u32>((void*)r4, 0x8) = 0x1;  // cold
        At<void*>((void*)r4, 0x0) = (G_7101783268 + 0x10);  // cold
        u64 v10 = (u64)(s32)At<u32>(loc18, 0x0);  // cold
        At<u32>((void*)r4, 0x10) = (u32)v10;  // cold
        if (!((u32)v10 == 0)) {  // cold
            u8* l3 = (u8*)r4 + 0x18;
            u64 l4 = (u64)(u64)(loc18 + 0x8);
            u8* e5 = (u8*)((u64)(l3 + (v10) * 0x28));
            for (;;) {
                At<void*>(l3, 0x0) = G_7101776380;
                u64 v11 = At<u64>((void*)l4, 0x8);
                At<u64>(l3, 0x8) = v11;
                u64 v12 = At<u64>((void*)l4, 0x10);
                At<u64>(l3, 0x10) = v12;
                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v13 = At<u64>((void*)l4, 0x18);
                At<void*>(l3, 0x0) = G_71017763A0;
                At<u64>(l3, 0x18) = v13;
                u32 v14 = At<u32>((void*)l4, 0x20);
                At<u32>(l3, 0x20) = v14;
                u8* nl3 = l3 + 0x28;
                if ((u8*)nl3 != (u8*)e5) {
                    u64 nl4 = (u64)((u64)l4 + 0x28);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v15 = At<u32>(loc18, 0x58);  // cold
        At<void*>(&ret, 0x0) = (u8*)r4 + 0x10;  // cold
        At<u64>(&ret, 0x8) = r4;  // cold
        At<u32>((void*)r4, 0x68) = v15;  // cold
    }
    u32 v16 = (u32)At<u8>(loc18, 0x60);
    if (!(v16 == 0)) {
        u32 v17 = At<u32>(loc18, 0x0);
        if (!((s32)v17 < (s32)0x1u)) {
            u64 l6 = (u64)(u64)(loc18 + 0x8);
            u64 l7 = 0x0;
            u64 l8 = (u64)(u64)(loc18 + 0x8);
            for (;;) {
                u64 v18 = At<u64>((void*)l8, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x0);
                ((void (*)(u64))v19)(l6);
                u64 v20 = (u64)(s32)At<u32>(loc18, 0x0);
                if ((s64)(u64)((u64)l7 + 0x1) < (s64)v20) {
                    u64 nl6 = (u64)((u64)l8 + 0x28);
                    u64 nl7 = (u64)((u64)l7 + 0x1);
                    u64 nl8 = (u64)((u64)l8 + 0x28);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v21 = (u32)At<u8>(loc18, 0x70);
    if (!(v21 == 0)) {
        u64 v22 = At<u64>(loc18, 0x78);
        if (!(v22 == 0)) {
            u64 v23 = At<u64>(G_710182C348, 0x10);
            u64 v24 = At<u64>(G_710182C348, 0);
            u64 t16 = (u64)(v22 - v24);
            u64 t17 = (u64)(t16 >> 17);
            u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
            u64 t19 = (u64)((u8*)v23) + t18;
            u64 v25 = At<u64>((void*)t19, 0x0);
            u64 v26 = G_710182C368;
            u64 t20 = (u64)((v25 == 0x0ull) ? v26 : v25);
            if (!(t20 == 0)) {
                u64 v27 = At<u64>((void*)t20, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x30);
                ((void (*)(u64, u64))v28)(t20, v22);
            }
        }
    }
    u64 v29 = At<u64>(loc18, 0x1A0);
    if (v29 != 0) {
        u64 v30 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v31 = At<u64>(G_710182C348, 0);  // cold
        u64 t21 = (u64)(v29 - v31);  // cold
        u64 t22 = (u64)(t21 >> 17);  // cold
        u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t24 = (u64)((u8*)v30) + t23;  // cold
        u64 v32 = At<u64>((void*)t24, 0x0);  // cold
        u64 v33 = G_710182C368;  // cold
        u64 t25 = (u64)((v32 == 0x0ull) ? v33 : v32);  // cold
        if (!(t25 == 0)) {  // cold
            u64 v34 = At<u64>((void*)t25, 0x0);  // cold
            u64 v35 = At<u64>((void*)v34, 0x30);  // cold
            ((void (*)(u64, u64))v35)(t25, v29);  // cold
        }
    }
    return ret;
}
