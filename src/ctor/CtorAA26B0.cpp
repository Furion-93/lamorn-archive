// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjAA26B0 {
    u8 mData[1];
};

struct Vec3 { f32 x, y, z; };
Vec3 Fn_7100AA26B0(ObjAA26B0* self, u8* a1) __asm__("Fn_7100AA26B0");

// 0x7100AA26B0
Vec3 Fn_7100AA26B0(ObjAA26B0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0x97E16E10u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    f32 m59;
    f32 m53;
    f32 m54;
    u64 m38;
    u64 m60;
    if ((u32)(v4 + 0x1u) == 0) {
        m38 = (u64)(u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            m38 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m38 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t8 = (u32)(v7 & 0x6u);
        if (t8 != 0x2u) {
            m38 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r0 != 0x97E16E10u) {
            m38 = r0;  // cold
            goto tail2;  // cold
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        f32 m30;
        f32 m27;
        f32 m28;
        u64 m31;
        if ((u32)r1 != 0x97E16E10u) {
            m30 = 0.0f;
            m27 = 0.0f;
            m28 = 0.0f;
            m31 = r1;
        } else {
            u8 t9 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
            u64 m23;
            if ((((u32)t9 >> 0) & 1) == 0) {
                u64 r2 = Fn___cxa_guard_acquire(G_710190F7C8);  // cold
                u64 m19;  // cold
                if ((u32)r2 == 0) {  // cold
                    m19 = r2;  // cold
                } else {
                    Fn_memcpy(G_710190F798, G_71013C0168, 0x30);  // cold
                    u64 r4 = Fn___cxa_guard_release(G_710190F7C8);  // cold
                    m19 = r4;  // cold
                }
                m23 = m19;  // cold
            } else {
                m23 = r1;
            }
            u32 v12 = (u32)At<u8>((void*)v5, 0x11C);
            void* m26;
            if (v12 != 0) {
                m26 = (u8*)v5 + 0xEC;  // cold
            } else {
                m26 = G_710190F798;
            }
            f32 v13 = At<f32>((void*)m26, 0xC);
            f32 v14 = At<f32>((void*)m26, 0x1C);
            f32 v15 = At<f32>((void*)m26, 0x2C);
            u64 v16 = At<u64>(a1, 0x38);
            f32 v17 = At<f32>((void*)v16, 0x3C);
            f32 v18 = At<f32>((void*)v16, 0x40);
            f32 t10 = v14 - v18;
            f32 t11 = v13 - v17;
            f32 v19 = At<f32>((void*)v16, 0x44);
            f32 t12 = v15 - v19;
            m30 = t11;
            m27 = t10;
            m28 = t12;
            m31 = m23;
        }
        m59 = m30;
        m53 = m27;
        m54 = m28;
        m60 = m31;
        goto tail5;
    }
    tail2:;
    {
        m59 = 0.0f;
        m53 = 0.0f;
        m54 = 0.0f;
        m60 = m38;
    }
    tail5:;
    return Vec3{m59, m53, m54};
}
