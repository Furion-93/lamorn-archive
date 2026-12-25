// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710019F8F0(void*, u64, u64, u64) __asm__("Fn_710019F8F0");
void Fn_7100261040(void*) __asm__("Fn_7100261040");
u64 Fn_AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");

struct Obj260DD0 {
    u8 mData[1];
};

u32 Init260DD0(Obj260DD0* self, u64 a1, u8* a2, u8* a3);

// 0x7100260DD0
u32 Init260DD0(Obj260DD0* self, u64 a1, u8* a2, u8* a3) {
    u64 r0 = Fn_710019F8F0(a2, a1, 0x1, 0xFFFFFFFF);
    u32 m26;
    if (r0 == 0) {
        u64 t0 = (u64)(self) + 0x6F0260ull;
        u64 v0 = At<u64>((void*)t0, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v0, 0x8);
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 + 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m13;
        if (v1 == 0) {
            m13 = 0x0;
        } else {
            u64 t5 = (u64)((u8*)v1) + 0x3E78ull;
            u32 v3 = (u32)At<u8>((void*)t5, 0x0);
            u32 m8;
            if (v3 != 0) {
                u64 t6 = (u64)(v1 + 0x3E60ull);
                u64 r1 = Fn_AssetRef_Get(t6);
                u64 v4 = At<u64>((void*)r1, 0x8);
                u32 m3;
                if (v4 == 0) {
                    m3 = 0x0;
                } else {
                    u64 t7 = (u64)((u8*)v4) + 0x23624ull;
                    u32 v5 = At<u32>((void*)t7, 0x0);
                    u64 v6 = At<u64>(a2, 0x8);
                    At<u32>(a2, 0x10) = v5;
                    if (v6 != 0) {
                        At<u32>((void*)v6, 0x8) = v5;
                    }
                    if ((u64)a3 != 0) {
                        At<u32>(a3, 0x8) = v5;
                    }
                    m3 = 0x1;
                }
                m8 = m3;
            } else {
                m8 = 0x0;
            }
            m13 = m8;
        }
        u32 m16;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 - 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                m16 = t9;
                break;
            }
        }
        if (!((s32)m16 > (s32)0x0u)) {
            u64 v7 = At<u64>((void*)v2, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            ((void (*)(u64))v8)(v2);
        }
        m26 = m13;
    } else {
        u64 v9 = At<u64>(a2, 0x8);
        u64 t12 = (u64)((u8*)r0) + 0x23624ull;
        u32 v10 = At<u32>((void*)t12, 0x0);
        At<u32>(a2, 0x10) = v10;
        if (v9 != 0) {
            At<u32>((void*)v9, 0x8) = v10;
        }
        if ((u64)(u64)a3 != 0) {
            At<u32>(a3, 0x8) = v10;
            Fn_7100261040(a3);
        }
        m26 = 0x1;
    }
    return m26;
}
