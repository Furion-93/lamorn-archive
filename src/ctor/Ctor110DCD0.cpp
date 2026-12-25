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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_Init11CD2B0(void*, void*) __asm__("_Z11Init11CD2B0P10Obj11CD2B0Ph");

struct Obj110DCD0 {
    u8 mPad0[0x140];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x8];
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    u8 mUnk158;  // 0x158
    u8 mUnk159;  // 0x159
    u8 mUnk15A;  // 0x15A
    u8 mUnk15B;  // 0x15B
    u8 mUnk15C;  // 0x15C
    u8 mUnk15D;  // 0x15D
    u8 mUnk15E;  // 0x15E
    u8 mUnk15F;  // 0x15F
    u8 mUnk160;  // 0x160
    u8 mUnk161;  // 0x161
    u8 mUnk162;  // 0x162
    u8 mUnk163;  // 0x163
    u8 mUnk164;  // 0x164
};

f32 Fn_710110DCD0(Obj110DCD0* self, u8* a1) __asm__("Fn_710110DCD0");

// 0x710110DCD0
f32 Fn_710110DCD0(Obj110DCD0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Fn_Init11CD2B0((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = self->mUnk140;
    u64 v1 = (u64)Got_7101822E08;
    u64 m6;
    u64 m5;
    if (v0 == 0) {
        m6 = 0x0;  // cold
        m5 = v1;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        new ((frame + 0x0)) Result(((Result (*)(u64))v3)(v0));
        u64 v4 = At<u64>(frame, 0x0);
        u64 v5 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v1;
        m6 = v4;
        m5 = v5;
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v6 = At<u64>(a1, 0x140);
    u64 m27;
    if (v6 == m6) {
        m27 = m5;
    } else {
        u64 v7 = At<u64>(a1, 0x148);
        u32 m10;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m10 = t5;
        if (!((s32)m10 > (s32)0x0u)) {
            u64 v8 = At<u64>(a1, 0x148);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64))v10)(v8);
        }
        At<u64>(a1, 0x140) = m6;
        At<u64>(a1, 0x148) = m5;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m27 = v1;
    }
    u32 m31;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m31 = t13;
    if ((s32)m31 <= (s32)0x0u) {
        u64 v11 = At<u64>((void*)m27, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64))v12)(m27);  // cold
    }
    if (!(v0 == 0)) {
        u64 v13 = At<u64>(frame, 0x8);
        u32 m41;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m41 = t17;
        if ((s32)m41 <= (s32)0x0u) {
            u64 v14 = At<u64>(frame, 0x8);  // cold
            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
            u64 v16 = At<u64>((void*)v15, 0x8);  // cold
            ((void (*)(u64))v16)(v14);  // cold
        }
    }
    f32 v17 = self->mUnk150;
    At<f32>(a1, 0x150) = v17;
    f32 v18 = self->mUnk154;
    At<f32>(a1, 0x154) = v18;
    u32 v19 = (u32)self->mUnk158;
    At<u8>(a1, 0x158) = (u8)v19;
    u32 v20 = (u32)self->mUnk159;
    At<u8>(a1, 0x159) = (u8)v20;
    u32 v21 = (u32)self->mUnk15A;
    At<u8>(a1, 0x15A) = (u8)v21;
    u32 v22 = (u32)self->mUnk15B;
    At<u8>(a1, 0x15B) = (u8)v22;
    u32 v23 = (u32)self->mUnk15C;
    At<u8>(a1, 0x15C) = (u8)v23;
    u32 v24 = (u32)self->mUnk15D;
    At<u8>(a1, 0x15D) = (u8)v24;
    u32 v25 = (u32)self->mUnk15E;
    At<u8>(a1, 0x15E) = (u8)v25;
    u32 v26 = (u32)self->mUnk15F;
    At<u8>(a1, 0x15F) = (u8)v26;
    u32 v27 = (u32)self->mUnk160;
    At<u8>(a1, 0x160) = (u8)v27;
    u32 v28 = (u32)self->mUnk161;
    At<u8>(a1, 0x161) = (u8)v28;
    u32 v29 = (u32)self->mUnk162;
    At<u8>(a1, 0x162) = (u8)v29;
    u32 v30 = (u32)self->mUnk163;
    At<u8>(a1, 0x163) = (u8)v30;
    u32 v31 = (u32)self->mUnk164;
    At<u8>(a1, 0x164) = (u8)v31;
    return v18;
}
