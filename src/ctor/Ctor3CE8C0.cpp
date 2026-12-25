// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101875258[] __asm__("g_7101875258");
void Fn_CInputStream_Read(u64, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3CE8C0 {
    u8 mData[1];
};

u64 Fn_71003CE8C0(Obj3CE8C0* self, u8* a1) __asm__("Fn_71003CE8C0");

// 0x71003CE8C0
u64 Fn_71003CE8C0(Obj3CE8C0* self, u8* a1) {
    alignas(4) u8 loc1C[0x4];
    alignas(16) u8 loc0[0x1C];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u8>(loc0, 0x18) = 0x0;
    u32 m7;
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        At<void*>(loc0, 0x8) = a1;
        At<void*>(loc0, 0x10) = self;
        Fn_CInputStream_Read((u64)(u64)a1, (loc0 + 0x18), 0x1, 0x0);
        u64 v1 = At<u64>(loc0, 0x8);
        u64 v2 = At<u64>(loc0, 0x10);
        u32 v3 = (u32)At<u8>(loc0, 0x18);
        m7 = v3;
        m6 = v1;
        m4 = v2;
    } else {
        u64 v4 = At<u64>(a1, 0x20);
        u64 v5 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v4) + v5;
        u32 v6 = (u32)At<u8>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x1;
        u64 v7 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v7 + 0x1;
        m7 = v6;
        m6 = (u64)(u64)a1;
        m4 = (u64)(u64)self;
    }
    u64 m27;
    if (m7 == 0) {
        m27 = m4;
    } else {
        u64 v8 = At<u64>(G_7101875258, 0);
        u64 v9 = At<u64>(G_7101875258, 0x8);
        u64 m8;
        u64 l0 = (u64)(u64)(u8*)m6 + 0x60;
        for (;;) {
            u64 v10 = At<u64>((void*)l0, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            if (v11 == v8) {
                u64 v12 = At<u64>((void*)v10, 0x10);
                if (v12 != v9) {
                    l0 = (u64)(u64)(u8*)v10 + 0x20;
                    continue;
                } else {
                    m8 = v10;
                    break;
                }
            } else {
                l0 = (u64)(u64)(u8*)v10 + 0x20;
                continue;
            }
        }
        u64 v13 = At<u64>((void*)m8, 0x28);
        At<u32>(loc1C, 0x0) = 0x0;
        u32 v14 = (u32)At<u8>((void*)m6, 0x29);
        u64 m17;
        u32 m16;
        u64 m18;
        u64 m14;
        if (v14 == 0) {
            At<u64>(loc0, 0x8) = m6;
            At<u64>(loc0, 0x10) = m4;
            At<u64>(loc0, 0x0) = v13;
            Fn_CInputStream_Read(m6, (loc1C + 0x0), 0x4, 0x0);
            u64 v15 = At<u64>(loc0, 0x0);
            u64 v16 = At<u64>(loc0, 0x8);
            u64 v17 = At<u64>(loc0, 0x10);
            u32 v18 = At<u32>(loc1C, 0x0);
            m17 = v16;
            m16 = v18;
            m18 = v15;
            m14 = v17;
        } else {
            u64 v19 = At<u64>((void*)m6, 0x20);
            u64 v20 = At<u64>((void*)m6, 0x8);
            u64 t1 = (u64)((u8*)v19) + v20;
            u32 v21 = At<u32>((void*)t1, 0x0);
            At<void*>((void*)m6, 0x8) = (u8*)v20 + 0x4;
            u64 v22 = At<u64>((void*)m6, 0x30);
            At<void*>((void*)m6, 0x30) = (u8*)v22 + 0x4;
            m17 = m6;
            m16 = v21;
            m18 = v13;
            m14 = m4;
        }
        u32 v23 = At<u32>((void*)m17, 0x38);
        u32 t2 = (u32)__builtin_bswap32(m16);
        u32 t3 = (u32)((v23 != 0x0u) ? m16 : t2);
        u32 v24 = (u32)At<u16>((void*)m18, 0x4);
        u32 t4 = (u32)(t3 >> 28);
        u64 m20;
        if (t4 >= v24) {
            m20 = 0x0;
        } else {
            u64 t5 = (u64)&((f32*)(m18))[(u64)(u32)t4];
            u64 v25 = (u64)(s32)At<u32>((void*)t5, 0x28);
            u64 t6 = (u64)(m18 + v25);
            m20 = t6;
        }
        u32 t7 = (u32)(t3 & 0xFFFFFFFu);
        u32 v26 = At<u32>((void*)m20, 0x0);
        u64 t8 = (u64)(m20 + (u64)(u64)(u32)t7 * (u64)(u64)(u32)0x28u);
        u64 t9 = (u64)(t8 + 0x8ull);
        u64 t10 = (u64)((v26 > t7) ? t9 : 0x0ull);
        At<u64>((void*)m14, 0x0) = t10;
        u64 v27 = (u64)(s32)At<u32>((void*)t10, 0x20);
        u64 t11 = (u64)(t10 + v27);
        u64 v28 = (u64)(s32)At<u32>((void*)t11, 0x4);
        u64 t12 = (u64)(t11 + v28);
        u64 t13 = (u64)(((u32)v28 == 0x0u) ? 0x0ull : t12);
        for (;;) {
            u32 t14 = __atomic_load_n((u32*)((u8*)t13), __ATOMIC_ACQUIRE);
            u32 t15 = (u32)(t14 + 0x1u);
            u32 t16 = t14;
            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t13), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t17 != 0) {
                continue;
            } else {
                break;
            }
        }
        m27 = m14;
    }
    return m27;
}
