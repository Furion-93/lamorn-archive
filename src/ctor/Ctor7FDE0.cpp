// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB2E4[] __asm__("g_71013CB2E4");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100080088(void*, void*, void*) __asm__("Fn_7100080088") NOCAPTURE;

struct Obj7FDE0 {
    u8 mData[1];
};

u64 Init7FDE0(Obj7FDE0* self, u32 a1) __asm__("_Z9Init7FDE0P8Obj7FDE0m");

// 0x710007FDE0
u64 Init7FDE0(Obj7FDE0* self, u32 a1) {
    alignas(8) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    u64 t0 = (u64)((u64)(u64)G_71013CB2E4 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x18u);
    u32 v0 = At<u32>((void*)t0, 0x0);
    u64 v1 = (u64)Got_7101822E08;
    At<u32>(loc2C, 0x0) = v0;
    At<u64>(loc0, 0x0) = 0x0;
    At<u64>(loc0, 0x8) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100080088(self, (loc2C + 0x0), (loc0 + 0x0));
    u64 v2 = At<u64>(loc0, 0x8);
    u32 m3;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t6;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(loc0, 0x8);  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    u32 v6 = At<u32>((void*)t0, 0x4);
    At<u64>(loc0, 0x0) = 0x0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0x0) = v6;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100080088(self, (loc2C + 0x0), (loc0 + 0x0));
    u64 v7 = At<u64>(loc0, 0x8);
    u32 m9;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t14;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v8 = At<u64>(loc0, 0x8);  // cold
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64))v10)(v8);  // cold
    }
    u32 v11 = At<u32>((void*)t0, 0x8);
    At<u64>(loc0, 0x0) = 0x0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0x0) = v11;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100080088(self, (loc2C + 0x0), (loc0 + 0x0));
    u64 v12 = At<u64>(loc0, 0x8);
    u32 m15;
    u32 t22 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t22;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v13 = At<u64>(loc0, 0x8);  // cold
        u64 v14 = At<u64>((void*)v13, 0x0);  // cold
        u64 v15 = At<u64>((void*)v14, 0x8);  // cold
        ((void (*)(u64))v15)(v13);  // cold
    }
    u32 v16 = At<u32>((void*)t0, 0xC);
    At<u64>(loc0, 0x0) = 0x0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0x0) = v16;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100080088(self, (loc2C + 0x0), (loc0 + 0x0));
    u64 v17 = At<u64>(loc0, 0x8);
    u32 m21;
    u32 t30 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m21 = t30;
    if ((s32)m21 <= (s32)0x0u) {
        u64 v18 = At<u64>(loc0, 0x8);  // cold
        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
        ((void (*)(u64))v20)(v18);  // cold
    }
    u32 v21 = At<u32>((void*)t0, 0x10);
    At<u64>(loc0, 0x0) = 0x0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0x0) = v21;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100080088(self, (loc2C + 0x0), (loc0 + 0x0));
    u64 v22 = At<u64>(loc0, 0x8);
    u32 m27;
    u32 t38 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m27 = t38;
    if ((s32)m27 <= (s32)0x0u) {
        u64 v23 = At<u64>(loc0, 0x8);  // cold
        u64 v24 = At<u64>((void*)v23, 0x0);  // cold
        u64 v25 = At<u64>((void*)v24, 0x8);  // cold
        ((void (*)(u64))v25)(v23);  // cold
    }
    u32 v26 = At<u32>((void*)t0, 0x14);
    At<u64>(loc0, 0x0) = 0x0;
    At<u64>(loc0, 0x8) = v1;
    At<u32>(loc2C, 0x0) = v26;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r10 = Fn_7100080088(self, (loc2C + 0x0), (loc0 + 0x0));
    u64 v27 = At<u64>(loc0, 0x8);
    u32 m33;
    u32 t46 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m33 = t46;
    if ((s32)m33 <= (s32)0x0u) {
        u64 v28 = At<u64>(loc0, 0x8);  // cold
        u64 v29 = At<u64>((void*)v28, 0x0);  // cold
        u64 v30 = At<u64>((void*)v29, 0x8);  // cold
        return ((u64 (*)(u64, u64))v30)(v28, v30);  // cold
    } else {
        return r10;
    }
}
