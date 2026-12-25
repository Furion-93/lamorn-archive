// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017729D8[] __asm__("g_71017729D8");
extern u8 G_7101772EC0[] __asm__("g_7101772EC0");
extern u8 G_7101773460[] __asm__("g_7101773460");
extern u64 G_7101822E00 __asm__("g_7101822E00");
extern u8 G_710182A784[] __asm__("g_710182A784");
extern u8 G_710182A838[] __asm__("g_710182A838");
extern u8 G_710182B478[] __asm__("g_710182B478");
extern u8 G_710182B480[] __asm__("g_710182B480");
extern u8 G_710182B488[] __asm__("g_710182B488");
extern u8 G_710182BA18[] __asm__("g_710182BA18") __attribute__((aligned(8)));
u32 Fn_710030D4A0(void*, void*) __asm__("Fn_710030D4A0") NOCAPTURE;
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj2B1E10 {
    u8 mData[1];
};

u64 Fn_71002B1E10(Obj2B1E10* self) __asm__("Fn_71002B1E10");

// 0x71002B1E10
u64 Fn_71002B1E10(Obj2B1E10* self) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(G_710182A784, 0);
    u64 r0 = Fn_AllocGameMemory(0x80, 0x1, 0x16, 0x0);
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u16>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x10) = 0x0;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017729D8;
    At<u64>((void*)r0, 0x8) = 0x0;
    u32 r1 = Fn_710030D4A0((frame + 0x8), (G_710182A784 + 0xC));
    u64 t0 = (u64)((u64)(u64)G_710182A838 + (u64)(u64)(u32)r1 * (u64)(u64)(u32)0x1B0u);
    u64 t1 = (u64)((r1 < 0x6u) ? t0 : (u64)(u64)G_7101773460);
    u32 v1 = (u32)At<u8>((void*)t1, 0x1A9);
    u64 m6;
    if (v1 != 0) {
        m6 = 0x2000000000000000;
    } else {
        u32 r2 = Fn_710030D4A0((frame + 0x8), (G_710182A784 + 0xC));
        u64 t2 = (u64)((u64)(u64)G_710182A838 + (u64)(u64)(u32)r2 * (u64)(u64)(u32)0x1B0u);
        u64 t3 = (u64)((r2 < 0x6u) ? t2 : (u64)(u64)G_7101773460);
        u32 v2 = (u32)At<u8>((void*)t3, 0x1A8);
        u64 t4 = (u64)((v2 == 0x0u) ? 0x4000000000000000ull : 0x8000000000000000ull);
        m6 = t4;
    }
    u32 t5 = (u32)(v0 - 0x1u);
    u64 m7;
    for (;;) {
        u64 t6 = __atomic_load_n((u64*)(G_710182BA18), __ATOMIC_ACQUIRE);
        u64 t7 = (u64)(t6 + 0x1ull);
        u64 t8 = t6;
        u32 t9 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182BA18), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t9 != 0) {
            continue;
        } else {
            m7 = t7;
            break;
        }
    }
    At<u32>((void*)r0, 0x50) = t5;
    u64 t10 = (u64)(m7 | m6);
    u64 v3 = G_7101822E00;
    At<u64>((void*)r0, 0x40) = 0x0;
    At<u64>((void*)r0, 0x48) = t10;
    At<u16>((void*)r0, 0x54) = 0x0;
    At<void*>((void*)r0, 0x30) = G_7101772EC0;
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x58) = v3;
    At<u64>((void*)r0, 0x60) = r0;
    u64 v4 = At<u64>(G_710182A784, 0xC);
    u64 v5 = At<u64>(G_710182A784, 0x14);
    At<u64>((void*)r0, 0x68) = v4;
    At<u64>((void*)r0, 0x70) = v5;
    u64 v6 = At<u64>(G_710182A784, 0x1C);
    At<u64>((void*)r0, 0x78) = v6;
    if (v5 != 0) {
        for (;;) {
            u32 t11 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
            u32 t12 = (u32)(t11 + 0x1u);
            u32 t13 = t11;
            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t14 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u64 v7 = At<u64>((void*)r0, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x18);
    u64 r3 = ((u64 (*)(u64))v8)(r0);
    u64 v9 = At<u64>((void*)r3, 0x18);
    u64 v10 = At<u64>(G_710182A784, 0x4);
    Fn_nn_os((u8*)v10 + 0x18);
    u64 v11 = At<u64>((void*)v10, 0x8);
    At<u64>((void*)r0, 0x8) = v11;
    if (!(v11 == 0)) {
        At<u64>((void*)v11, 0x10) = r0;
    }
    At<u64>((void*)r0, 0x10) = 0x0;
    u64 v12 = At<u64>((void*)v10, 0x10);
    At<void*>((void*)v10, 0x10) = (u8*)v12 + 0x1;
    u64 v13 = At<u64>((void*)v10, 0x0);
    if (v13 == 0) {
        At<u64>((void*)v10, 0x0) = r0;
    }
    u64 v14 = At<u64>((void*)v10, 0x8);
    if (!(v14 != v11)) {
        At<u64>((void*)v10, 0x8) = r0;
    }
    Fn_nn_os_3((u8*)v10 + 0x18);
    u64 t15 = (u64)(v9 & 0xE000000000000000ull);
    u64 t16 = (u64)((t15 == 0x2000000000000000ull) ? (u64)(u64)G_710182B488 : (u64)(u64)G_710182B478);
    u64 t17 = (u64)((t15 == 0x4000000000000000ull) ? (u64)(u64)G_710182B480 : t16);
    u64 v15 = At<u64>((void*)t17, 0x0);
    u64 v16 = At<u64>((void*)r0, 0x0);
    u64 v17 = At<u64>((void*)v16, 0x10);
    u64 r6 = ((u64 (*)(u64))v17)(r0);
    u64 v18 = At<u64>((void*)v15, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x18);
    return ((u64 (*)(u64, u64, u64))v19)(v15, r6, v19);
}
