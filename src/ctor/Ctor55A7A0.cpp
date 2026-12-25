// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101A06AE0[] __asm__("g_7101A06AE0") __attribute__((aligned(8)));
extern u8 G_7101A08804[] __asm__("g_7101A08804") __attribute__((aligned(4)));
u64 Fn_710055A8CC(void*, void*, u64) __asm__("Fn_710055A8CC");
u64 Fn_710055A984(u64, void*, void*) __asm__("Fn_710055A984");

struct Obj55A7A0 {
    u8 mData[1];
};

u64 Init55A7A0(Obj55A7A0* self, u8* a1, u64 a2);

// 0x710055A7A0
u64 Init55A7A0(Obj55A7A0* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = At<u32>(G_7101A08804, 0);
    u64 r0 = Fn_710055A8CC(a1, (u8*)self + 0x38, (u64)v0);
    u64 m20;
    if (r0 == 0) {
        m20 = r0;
    } else {
        u64 v1 = At<u64>(a1, 0x20);
        u32 v2 = At<u32>((void*)r0, 0x18);
        u32 v3 = At<u32>((void*)v1, 0x18);
        u64 v4 = (u64)Got_7101822E08;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u32>(loc8, 0x0) = v3;
        At<u32>(loc8, 0x4) = v2;
        u32 v5 = At<u32>(G_7101A06AE0, 0);
        At<u32>(loc8, 0x8) = v3;
        u32 t4 = (u32)(((u32)((u32)a2 & 0x1u) != 0) ? 0xF98CBFF0u : 0x4D46179Cu);
        At<u8>(loc8, 0x3C) = 0x0;
        At<u32>(loc8, 0x40) = t4;
        At<u32>(loc8, 0x44) = v5;
        At<u64>(loc8, 0x48) = 0x0;
        At<u64>(loc8, 0x50) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r1 = Fn_710055A984(r0, self, (loc8 + 0x0));
        u64 v6 = At<u64>(loc8, 0x50);
        u32 m5;
        u32 t10 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m5 = t10;
        u64 m10;
        if ((s32)m5 <= (s32)0x0u) {
            u64 v7 = At<u64>(loc8, 0x50);  // cold
            u64 v8 = At<u64>((void*)v7, 0x0);  // cold
            u64 v9 = At<u64>((void*)v8, 0x8);  // cold
            u64 r2 = ((u64 (*)(u64))v9)(v7);  // cold
            m10 = r2;  // cold
        } else {
            m10 = r1;
        }
        u32 m13;
        u32 t14 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m13 = t14;
        u64 m18;
        if ((s32)m13 <= (s32)0x0u) {
            u64 v10 = At<u64>((void*)v4, 0x0);  // cold
            u64 v11 = At<u64>((void*)v10, 0x8);  // cold
            u64 r3 = ((u64 (*)(u64))v11)(v4);  // cold
            m18 = r3;  // cold
        } else {
            m18 = m10;
        }
        m20 = m18;
    }
    return m20;
}
