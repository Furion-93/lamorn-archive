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
extern u8 G_71013C37E4[] __asm__("g_71013C37E4");
extern u8 G_7101782BA0[] __asm__("g_7101782BA0");
extern ENGINE_API u8 Got_7101822FD0[];  // GOT entry 0x7101822FD0
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101831820[] __asm__("g_7101831820");
extern u8 G_7101831840[] __asm__("g_7101831840");
void Fn_710011235C(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");
void Fn_NodePool31F8EC_Add(void*, void*) __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6DB50 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret6DB50 {
    u8 mPad0[0x18];
};

Ret6DB50 Init6DB50(Obj6DB50* self, u64 a1);

// 0x710006DB50
Ret6DB50 Init6DB50(Obj6DB50* self, u64 a1) {
    alignas(8) u8 loc8[0x498];
    Ret6DB50 ret;
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    At<void*>(loc8, 0x430) = (loc8 + 0x1C);
    At<u64>(loc8, 0x0) = 0x0;
    At<u32>(loc8, 0x8) = 0x0;
    At<u8>(loc8, 0xC) = 0x0;
    At<u32>(loc8, 0x10) = 0x0;
    At<u8>(loc8, 0x14) = 0x0;
    At<u32>(loc8, 0x18) = 0x0;
    At<u64>(loc8, 0x420) = 0x0;
    At<u64>(loc8, 0x428) = 0x0;
    At<u32>(loc8, 0x438) = 0x0;
    At<u64>(loc8, 0x440) = v0;
    At<u64>(loc8, 0x448) = v1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u8>(loc8, 0x470) = 0x0;
    At<u8>(loc8, 0x490) = 0x0;
    Fn_7100186000((loc8 + 0x0), 0x1A, (loc8 + 0x440));
    u32 v2 = (u32)At<u8>(loc8, 0x490);
    if (v2 != 0) {
        u64 v3 = At<u64>(loc8, 0x480);
        u32 m3;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 - 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                m3 = t5;
                break;
            }
        }
        if (!((s32)m3 > (s32)0x0u)) {
            u64 v4 = At<u64>(loc8, 0x480);
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64))v6)(v4);
        }
    }
    u64 v7 = At<u64>(loc8, 0x448);
    u32 m9;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            m9 = t9;
            break;
        }
    }
    if ((s32)m9 <= (s32)0x0u) {
        u64 v8 = At<u64>(loc8, 0x448);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        ((void (*)(u64))v10)(v8);
    }
    u64 r3 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
    At<void*>((void*)r3, 0x0) = G_7101782BA0;
    At<u64>((void*)r3, 0x8) = 0x50000006C;
    Fn_memcpy((u8*)r3 + 0x10, a1, 0x50);
    At<u64>(loc8, 0x440) = r3;
    Fn_NodePool31F8EC_Add((loc8 + 0x0), (loc8 + 0x440));
    u64 v11 = At<u64>(loc8, 0x440);
    if (v11 != 0) {
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        ((void (*)(u64))v13)(v11);
    }
    u8 t12 = __atomic_load_n((u8*)(G_7101831840), __ATOMIC_ACQUIRE);
    if ((((u32)t12 >> 0) & 1) == 0) {
        u64 r7 = Fn___cxa_guard_acquire(G_7101831840);
        if (!((u32)r7 == 0)) {
            u64 v14 = (u64)Got_7101822FD0;
            Fn_710011235C(G_7101831820, G_71013C37E4, 0x1, 0x0, v14);
            Fn___cxa_guard_release(G_7101831840);
        }
    }
    new (&ret) Result(Fn_71001392A0((loc8 + 0x0), G_7101831820, 0x0, 0x0));
    u32 v15 = At<u32>(loc8, 0x8);
    if (!(v15 == 0)) {
        u64 v16 = At<u64>(loc8, 0x430);
        if (!(v16 == 0)) {
            u64 l0 = v16;
            for (;;) {
                u64 v17 = At<u64>((void*)l0, 0x0);
                u32 v18 = (u32)At<u16>((void*)l0, 0xE);
                u64 v19 = At<u64>(loc8, 0x430);
                u64 t13 = (u64)(v19 + (u64)v18);
                u64 v20 = At<u64>((void*)v17, 0x0);
                ((void (*)(u64))v20)(l0);
                if (((u64)v18 != 0xFFFFull) ? v19 != 0x0ull : 0) {
                    l0 = t13;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v21 = At<u64>(loc8, 0x428);
    if (v21 != 0) {
        u64 v22 = At<u64>(G_710182C348, 0x10);
        u64 v23 = At<u64>(G_710182C348, 0);
        u64 t14 = (u64)(v21 - v23);
        u64 t15 = (u64)(t14 >> 17);
        u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
        u64 t17 = (u64)((u8*)v22) + t16;
        u64 v24 = At<u64>((void*)t17, 0x0);
        u64 v25 = G_710182C368;
        u64 t18 = (u64)((v24 == 0x0ull) ? v25 : v24);
        if (!(t18 == 0)) {
            u64 v26 = At<u64>((void*)t18, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x30);
            ((void (*)(u64, u64))v27)(t18, v21);
        }
    }
    return ret;
}
