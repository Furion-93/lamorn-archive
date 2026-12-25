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

extern u8 G_7101822E08[] __asm__("g_7101822E08");

struct Obj6D9154 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mUnk1D;  // 0x1D
    u8 mUnk1E;  // 0x1E
    u8 mUnk1F;  // 0x1F
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
    u8 mUnk22;  // 0x22
    u8 mUnk23;  // 0x23
    u8 mUnk24;  // 0x24
    u8 mUnk25;  // 0x25
    u8 mUnk26;  // 0x26
    u8 mUnk27;  // 0x27
};

void Init6D9154(Obj6D9154* self, u8* a1);

// 0x71006D9154
void Init6D9154(Obj6D9154* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk00;
    At<u32>(a1, 0x0) = v0;
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>(G_7101822E08, 0);
    u64 m12;
    u64 m11;
    u64 m8;
    if (v1 == 0) {
        m12 = 0x0;  // cold
        m11 = v2;  // cold
        m8 = (u64)(u64)self;  // cold
    } else {
        u64 v3 = At<u64>((void*)v1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x20);
        new ((frame + 0x0)) Result(((Result (*)(u64))v4)(v1));
        u64 v5 = At<u64>(frame, 0x0);
        u64 v6 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v2;
        m12 = v5;
        m11 = v6;
        m8 = 0x0;
    }
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = At<u64>(a1, 0x8);
    u64 m56;
    u64 m52;
    if (v7 == m12) {
        m56 = m11;
        m52 = m8;
    } else {
        u64 v8 = At<u64>(a1, 0x10);
        u32 m22;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m22 = t5;
        u64 m31;
        if ((s32)m22 <= (s32)0x0u) {
            u64 v9 = At<u64>(a1, 0x10);  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
            u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
            u64 r1 = ((u64 (*)(u64))v11)(v9);  // warm 1
            m31 = r1;  // warm 1
        } else {
            m31 = m8;
        }
        At<u64>(a1, 0x8) = m12;
        At<u64>(a1, 0x10) = m11;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m56 = v2;
        m52 = m31;
    }
    u32 m65;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m65 = t13;
    u64 m74;
    if ((s32)m65 <= (s32)0x0u) {
        u64 v12 = At<u64>((void*)m56, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        u64 r2 = ((u64 (*)(u64))v13)(m56);  // warm 1
        m74 = r2;  // warm 1
    } else {
        m74 = m52;
    }
    u64 m114;
    if (v1 == 0) {
        m114 = m74;
    } else {
        u64 v14 = At<u64>(frame, 0x8);
        u32 m86;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m86 = t17;
        u64 m95;
        if ((s32)m86 <= (s32)0x0u) {
            u64 v15 = At<u64>(frame, 0x8);  // warm 1
            u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
            u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
            u64 r3 = ((u64 (*)(u64))v17)(v15);  // warm 1
            m95 = r3;  // warm 1
        } else {
            m95 = m74;
        }
        m114 = m95;
    }
    f32 v18 = self->mUnk18;
    At<f32>(a1, 0x18) = v18;
    u32 v19 = (u32)self->mUnk1C;
    At<u8>(a1, 0x1C) = (u8)v19;
    u32 v20 = (u32)self->mUnk1D;
    At<u8>(a1, 0x1D) = (u8)v20;
    u32 v21 = (u32)self->mUnk1E;
    At<u8>(a1, 0x1E) = (u8)v21;
    u32 v22 = (u32)self->mUnk1F;
    At<u8>(a1, 0x1F) = (u8)v22;
    u32 v23 = (u32)self->mUnk20;
    At<u8>(a1, 0x20) = (u8)v23;
    u32 v24 = (u32)self->mUnk21;
    At<u8>(a1, 0x21) = (u8)v24;
    u32 v25 = (u32)self->mUnk22;
    At<u8>(a1, 0x22) = (u8)v25;
    u32 v26 = (u32)self->mUnk23;
    At<u8>(a1, 0x23) = (u8)v26;
    u32 v27 = (u32)self->mUnk24;
    At<u8>(a1, 0x24) = (u8)v27;
    u32 v28 = (u32)self->mUnk25;
    At<u8>(a1, 0x25) = (u8)v28;
    u32 v29 = (u32)self->mUnk26;
    At<u8>(a1, 0x26) = (u8)v29;
    u32 v30 = (u32)self->mUnk27;
    At<u8>(a1, 0x27) = (u8)v30;
}
