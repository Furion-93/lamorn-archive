// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71000C28BC(void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_71000C28BC");

struct Obj483570 {
    u8 mData[1];
};

u64 Init483570(Obj483570* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100483570
u64 Init483570(Obj483570* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(8) u8 loc40[0x20];
    alignas(8) u8 loc8[0x38];
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(loc40, 0x0) = 0x0;
    At<u64>(loc40, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(loc40, 0x10) = 0x0;
    At<u64>(loc40, 0x18) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_71000C28BC(self, (loc40 + 0x0), f0, f1, f2, f3, f4);
    At<u32>(loc8, 0x10) = 0xFFFFFFFF;
    At<Copy8<16>>(loc8, 0x0) = At<Copy8<16>>(self, 0xA4);
    u64 v3 = At<u64>(loc40, 0x0);
    u64 v4 = At<u64>(loc40, 0x8);
    At<u64>(loc40, 0x0) = 0x0;
    At<u64>(loc40, 0x8) = v0;
    At<u64>(loc8, 0x18) = v3;
    At<u64>(loc8, 0x20) = v4;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v5 = At<u64>(loc40, 0x10);
    u64 v6 = At<u64>(loc40, 0x18);
    At<u64>(loc40, 0x10) = 0x0;
    At<u64>(loc40, 0x18) = v0;
    At<u64>(loc8, 0x28) = v5;
    At<u64>(loc8, 0x30) = v6;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = At<u64>(a2, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    u64 r1 = ((u64 (*)(void*, u32, void*))v8)(a2, (u64)(u32)a1, (loc8 + 0x0));
    u64 v9 = At<u64>(loc8, 0x30);
    u32 m9;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t17;
    u64 m14;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v10 = At<u64>(loc8, 0x30);  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        u64 r2 = ((u64 (*)(u64))v12)(v10);  // cold
        m14 = r2;  // cold
    } else {
        m14 = r1;
    }
    u64 v13 = At<u64>(loc8, 0x20);
    u32 m17;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t21;
    u64 m22;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v14 = At<u64>(loc8, 0x20);  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x8);  // cold
        u64 r3 = ((u64 (*)(u64))v16)(v14);  // cold
        m22 = r3;  // cold
    } else {
        m22 = m14;
    }
    u64 v17 = At<u64>(loc40, 0x18);
    u32 m25;
    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t25;
    u64 m30;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v18 = At<u64>(loc40, 0x18);  // cold
        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
        u64 r4 = ((u64 (*)(u64))v20)(v18);  // cold
        m30 = r4;  // cold
    } else {
        m30 = m22;
    }
    u64 v21 = At<u64>(loc40, 0x8);
    u32 m33;
    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m33 = t29;
    u64 m38;
    if ((s32)m33 <= (s32)0x0u) {
        u64 v22 = At<u64>(loc40, 0x8);  // cold
        u64 v23 = At<u64>((void*)v22, 0x0);  // cold
        u64 v24 = At<u64>((void*)v23, 0x8);  // cold
        u64 r5 = ((u64 (*)(u64))v24)(v22);  // cold
        m38 = r5;  // cold
    } else {
        m38 = m30;
    }
    return m38;
}
