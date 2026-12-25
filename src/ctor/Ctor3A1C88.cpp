// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
void Fn_71000A6308(u64) __asm__("Fn_71000A6308");
u64 Fn_710042C27C(u64, void*, void*) __asm__("Fn_710042C27C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3A1C88 {
    u8 mData[1];
};

u32 Init3A1C88(Obj3A1C88* self, u64 a1, u8* a2, u32 a3);

// 0x71003A1C88
u32 Init3A1C88(Obj3A1C88* self, u64 a1, u8* a2, u32 a3) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0xC];
    u32 v0 = (u32)At<u8>(a2, 0x29);
    At<u32>(loc14, 0x8) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        At<u64>(loc8, 0x0) = a1;  // cold
        Fn_CInputStream_Read(a2, (loc14 + 0x8), 0x4, 0x0);  // cold
        u64 v1 = At<u64>(loc8, 0x0);  // cold
        u32 v2 = At<u32>(loc14, 0x8);  // cold
        m16 = v2;  // cold
        m8 = v1;  // cold
    } else {
        u64 v3 = At<u64>(a2, 0x20);
        u64 v4 = At<u64>(a2, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(a2, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v6 + 0x4;
        m16 = v5;
        m8 = a1;
    }
    u32 v7 = At<u32>(a2, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m16);
    u32 t2 = (u32)((v7 != 0x0u) ? m16 : t1);
    At<u32>(loc14, 0x4) = t2;
    u64 r1 = Fn_710042C27C(m8, (loc14 + 0x4), a2);
    At<u32>(loc14, 0x0) = (u32)a3;
    u32 m43;
    if (r1 == 0) {
        m43 = (u32)a3;
    } else {
        u64 v8 = At<u64>((void*)r1, 0x10);
        u64 m28;
        if (v8 == 0) {
            u64 r2 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);  // warm
            u32 m19;  // warm
            bool again;
#pragma nounroll
            do {  // warm
                u32 t3 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);  // warm
                u32 t4 = (u32)(t3 + 0x1u);  // warm
                u32 t5 = t3;  // warm
                u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t6 != 0;  // warm
                m19 = t4;  // warm
            } while (again);  // warm
            At<u32>((void*)r2, 0x0) = m19;  // cold
            At<u32>((void*)r2, 0x2C) = 0x0;  // cold
            At<u8>((void*)r2, 0x28) = 0x18;  // cold
            At<u64>((void*)r2, 0x8) = r1;  // cold
            At<u64>((void*)r2, 0x10) = 0x0;  // cold
            At<u64>((void*)r2, 0x18) = 0x0;  // cold
            At<u64>((void*)r2, 0x20) = 0x0;  // cold
            for (;;) {  // cold
                u32 t7 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t8 = (u32)(t7 + 0x1u);
                u32 t9 = t7;
                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v9 = At<u64>((void*)r1, 0x0);  // cold
            At<u64>((void*)r1, 0x10) = r2;  // cold
            u64 v10 = At<u64>((void*)v9, 0x118);  // cold
            ((void (*)(u64))v10)(r1);  // cold
            u64 v11 = At<u64>((void*)r1, 0x10);  // cold
            Fn_71000A6308(v11);  // cold
            u64 v12 = At<u64>((void*)r1, 0x10);  // cold
            m28 = v12;  // cold
        } else {
            m28 = v8;
        }
        u32 v13 = (u32)At<u8>((void*)m28, 0x28);
        if (!(((v13 >> 0) & 1) == 0)) {
            u64 v14 = At<u64>((void*)r1, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x70);
            ((void (*)(u64, void*))v15)(r1, (loc14 + 0x0));
        }
        u64 v16 = At<u64>((void*)r1, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        ((void (*)(u64))v17)(r1);
        u32 v18 = At<u32>(loc14, 0x0);
        m43 = v18;
    }
    return m43;
}
