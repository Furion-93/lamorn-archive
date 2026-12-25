// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101946870[] __asm__("g_7101946870");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64, u64) __asm__("__cxa_guard_release");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC33500 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void InitC33500(ObjC33500* self, u64 a1, u64 a2);

// 0x7100C33500
void InitC33500(ObjC33500* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u8 t1 = __atomic_load_n((u8*)(G_7101946870 + 0x78), __ATOMIC_ACQUIRE);
        u64 m12;
        if ((((u32)t1 >> 0) & 1) == 0) {
            Pair2 p0 = Fn___cxa_guard_acquire(G_7101946870 + 0x78);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            if (!((u32)r0 == 0)) {
                At<u64>(G_7101946870, 0) = 0xDC46A3296D7300C6;
                At<u64>(G_7101946870, 0x8) = 0xBF1129AE869036F4;
                At<u64>(G_7101946870, 0x10) = 0x9B5A48AC04B56B42;
                At<u64>(G_7101946870, 0x18) = 0xABF6425EDE18DADC;
                At<u64>(G_7101946870, 0x20) = 0x5A69916A7138C717;
                At<u64>(G_7101946870, 0x28) = 0x60474CFCFA9F003F;
                At<u64>(G_7101946870, 0x30) = 0xA1721114279FD9E3;
                At<u64>(G_7101946870, 0x38) = 0x386F76FDED9D2ADF;
                At<u64>(G_7101946870, 0x40) = 0xB462491CCB1CD700;
                At<u64>(G_7101946870, 0x48) = 0xA1406691293CF1D8;
                At<u64>(G_7101946870, 0x50) = 0x2040224F22E3DF13;
                At<u64>(G_7101946870, 0x58) = 0xB3A9CDE2F080B9BF;
                At<u64>(G_7101946870, 0x60) = 0x893A776F40767735;
                At<u64>(G_7101946870, 0x68) = 0xE48C6CCC0B38BD5;
                At<u32>(G_7101946870, 0x70) = 0x44655F27;
                Fn___cxa_guard_release((G_7101946870 + 0x78), y0, (u64)(u32)a2);
            }
            m12 = (u64)(u32)a2;
        } else {
            m12 = a2;
        }
        u64 v1 = self->mUnk20;
        u32 v2 = self->mUnk18;
        At<u32>(loc8, 0x0) = v2;
        u64 v3 = At<u64>((void*)v1, 0x38);
        u64 t2 = (u64)(G_7101946870) + ((u64)(s32)(u32)m12 << 2);
        u32 v4 = At<u32>((void*)t2, 0x0);
        At<u8>(loc8, 0x34) = 0x1;
        Floats4f r2 = Fn_memcpy((loc8 + 0x4), v3, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        for (;;) {
            u32 t3 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t4 = (u32)(t3 + 0x1u);
            u32 t5 = t3;
            u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t6 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v5 = self->mUnk10;
        u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x30);
        if (!((u32)v6 == 0)) {
            u64 v7 = At<u64>((void*)v5, 0x38);
            u64 t7 = (u64)(v6 << 6);
            f32 l0 = r2.f0;
            f32 l1 = r2.f1;
            f32 l2 = r2.f2;
            f32 l3 = r2.f3;
            u64 l4 = 0x0;
            u64 l5 = v7;
            u64 l6 = t7;
            for (;;) {
                u32 v8 = At<u32>((void*)l5, 0x0);
                u64 m19;
                if (v8 == v4) {
                    Pair2 p3 = Fn_FireConnection(self, a1, l5, (loc8 + 0x38), (loc8 + 0x0));
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m19 = y3;
                } else {
                    m19 = l4;
                }
                u64 t8 = (u64)(l6 - 0x40ull);
                if (l6 != 0x40ull) {
                    u64 nl4 = m19;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                    u64 nl6 = t8;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v9 = At<u64>(loc8, 0x40);
        u32 m33;
        for (;;) {
            u32 t9 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = (u32)(t9 - 0x1u);
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 != 0) {
                continue;
            } else {
                m33 = t10;
                break;
            }
        }
        if ((s32)m33 <= (s32)0x0u) {
            u64 v10 = At<u64>(loc8, 0x40);
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
        }
    }
}
