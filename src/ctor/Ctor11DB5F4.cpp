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

struct Obj11DB5F4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
};

void Fn_71011DB5F4(Obj11DB5F4* self, u8* a1) __asm__("Fn_71011DB5F4");

// 0x71011DB5F4
void Fn_71011DB5F4(Obj11DB5F4* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk00;
    u64 v1 = (u64)Got_7101822E08;
    u64 m11;
    u64 m10;
    if (v0 == 0) {
        m11 = 0x0;  // cold
        m10 = v1;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        new ((frame + 0x10)) Result(((Result (*)(u64))v3)(v0));
        u64 v4 = At<u64>(frame, 0x10);
        u64 v5 = At<u64>(frame, 0x18);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = v1;
        m11 = v4;
        m10 = v5;
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v6 = At<u64>(a1, 0x0);
    u64 m52;
    if (v6 == m11) {
        m52 = m10;
    } else {
        u64 v7 = At<u64>(a1, 0x8);
        u32 m20;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m20 = t5;
        if ((s32)m20 <= (s32)0x0u) {
            u64 v8 = At<u64>(a1, 0x8);  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x8);  // cold
            ((void (*)(u64))v10)(v8);  // cold
        }
        At<u64>(a1, 0x0) = m11;
        At<u64>(a1, 0x8) = m10;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m52 = v1;
    }
    u32 m61;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m61 = t13;
    if ((s32)m61 <= (s32)0x0u) {
        u64 v11 = At<u64>((void*)m52, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64))v12)(m52);  // cold
    }
    if (!(v0 == 0)) {
        u64 v13 = At<u64>(frame, 0x18);
        u32 m81;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m81 = t17;
        if ((s32)m81 <= (s32)0x0u) {
            u64 v14 = At<u64>(frame, 0x18);
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x8);
            ((void (*)(u64))v16)(v14);
        }
    }
    u64 v17 = self->mUnk10;
    u64 v18 = (u64)Got_7101822E08;
    u64 m130;
    u64 m129;
    if (v17 == 0) {
        m130 = 0x0;  // cold
        m129 = v18;  // cold
    } else {
        u64 v19 = At<u64>((void*)v17, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x20);
        new ((frame + 0x0)) Result(((Result (*)(u64))v20)(v17));
        u64 v21 = At<u64>(frame, 0x0);
        u64 v22 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v18;
        m130 = v21;
        m129 = v22;
    }
    __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v23 = At<u64>(a1, 0x10);
    u64 m173;
    if (v23 == m130) {
        m173 = m129;
    } else {
        u64 v24 = At<u64>(a1, 0x18);
        u32 m141;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m141 = t25;
        if ((s32)m141 <= (s32)0x0u) {
            u64 v25 = At<u64>(a1, 0x18);  // cold
            u64 v26 = At<u64>((void*)v25, 0x0);  // cold
            u64 v27 = At<u64>((void*)v26, 0x8);  // cold
            ((void (*)(u64))v27)(v25);  // cold
        }
        At<u64>(a1, 0x10) = m130;
        At<u64>(a1, 0x18) = m129;
        __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m173 = v18;
    }
    u32 m182;
    u32 t33 = __atomic_sub_fetch((u32*)((u8*)m173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m182 = t33;
    if ((s32)m182 <= (s32)0x0u) {
        u64 v28 = At<u64>((void*)m173, 0x0);  // cold
        u64 v29 = At<u64>((void*)v28, 0x8);  // cold
        ((void (*)(u64))v29)(m173);  // cold
    }
    if (!(v17 == 0)) {
        u64 v30 = At<u64>(frame, 0x8);
        u32 m202;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m202 = t37;
        if ((s32)m202 <= (s32)0x0u) {
            u64 v31 = At<u64>(frame, 0x8);  // cold
            u64 v32 = At<u64>((void*)v31, 0x0);  // cold
            u64 v33 = At<u64>((void*)v32, 0x8);  // cold
            ((void (*)(u64))v33)(v31);  // cold
        }
    }
    u32 v34 = (u32)self->mUnk20;
    At<u8>(a1, 0x20) = (u8)v34;
    u32 v35 = (u32)self->mUnk21;
    At<u8>(a1, 0x21) = (u8)v35;
}
