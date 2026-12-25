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
Result Fn_71012AB63C(u64) __asm__("Fn_71012AB63C");

struct Obj12B4220 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

f32 Fn_71012B4220(Obj12B4220* self, u8* a1) __asm__("Fn_71012B4220");

// 0x71012B4220
f32 Fn_71012B4220(Obj12B4220* self, u8* a1) {
    alignas(8) u8 loc20[0x10];
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)Got_7101822E08;
    u64 m1;
    u64 m0;
    if (v0 == 0) {
        m1 = 0x0;  // cold
        m0 = v1;  // cold
    } else {
        new ((loc20 + 0x0)) Result(Fn_71012AB63C(v0));
        u64 v2 = At<u64>(loc20, 0x0);
        u64 v3 = At<u64>(loc20, 0x8);
        At<u64>(loc20, 0x0) = 0x0;
        At<u64>(loc20, 0x8) = v1;
        m1 = v2;
        m0 = v3;
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v4 = At<u64>(a1, 0x8);
    u64 m9;
    if (v4 == m1) {
        m9 = m0;
    } else {
        u64 v5 = At<u64>(a1, 0x10);
        u32 m5;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m5 = t5;
        if (!((s32)m5 > (s32)0x0u)) {
            u64 v6 = At<u64>(a1, 0x10);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            ((void (*)(u64))v8)(v6);
        }
        At<u64>(a1, 0x8) = m1;
        At<u64>(a1, 0x10) = m0;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m9 = v1;
    }
    u32 m13;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t13;
    if (!((s32)m13 > (s32)0x0u)) {
        u64 v9 = At<u64>((void*)m9, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        ((void (*)(u64))v10)(m9);
    }
    if (!(v0 == 0)) {
        u64 v11 = At<u64>(loc20, 0x8);
        u32 m15;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m15 = t17;
        if ((s32)m15 <= (s32)0x0u) {
            u64 v12 = At<u64>(loc20, 0x8);  // cold
            u64 v13 = At<u64>((void*)v12, 0x0);  // cold
            u64 v14 = At<u64>((void*)v13, 0x8);  // cold
            ((void (*)(u64))v14)(v12);  // cold
        }
    }
    u64 v15 = self->mUnk18;
    u64 v16 = (u64)Got_7101822E08;
    u64 m17;
    u64 m16;
    if (v15 == 0) {
        m17 = 0x0;  // cold
        m16 = v16;  // cold
    } else {
        new ((loc10 + 0x0)) Result(Fn_71012AB63C(v15));
        u64 v17 = At<u64>(loc10, 0x0);
        u64 v18 = At<u64>(loc10, 0x8);
        At<u64>(loc10, 0x0) = 0x0;
        At<u64>(loc10, 0x8) = v16;
        m17 = v17;
        m16 = v18;
    }
    __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v19 = At<u64>(a1, 0x18);
    u64 m25;
    if (v19 == m17) {
        m25 = m16;
    } else {
        u64 v20 = At<u64>(a1, 0x20);
        u32 m21;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m21 = t25;
        if (!((s32)m21 > (s32)0x0u)) {
            u64 v21 = At<u64>(a1, 0x20);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
        At<u64>(a1, 0x18) = m17;
        At<u64>(a1, 0x20) = m16;
        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m25 = v16;
    }
    u32 m29;
    u32 t33 = __atomic_sub_fetch((u32*)((u8*)m25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m29 = t33;
    if (!((s32)m29 > (s32)0x0u)) {
        u64 v24 = At<u64>((void*)m25, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x8);
        ((void (*)(u64))v25)(m25);
    }
    if (!(v15 == 0)) {
        u64 v26 = At<u64>(loc10, 0x8);
        u32 m31;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = t37;
        if ((s32)m31 <= (s32)0x0u) {
            u64 v27 = At<u64>(loc10, 0x8);  // cold
            u64 v28 = At<u64>((void*)v27, 0x0);  // cold
            u64 v29 = At<u64>((void*)v28, 0x8);  // cold
            ((void (*)(u64))v29)(v27);  // cold
        }
    }
    u64 v30 = self->mUnk28;
    u64 v31 = (u64)Got_7101822E08;
    u64 m33;
    u64 m32;
    if (v30 == 0) {
        m33 = 0x0;  // cold
        m32 = v31;  // cold
    } else {
        new ((loc0 + 0x0)) Result(Fn_71012AB63C(v30));
        u64 v32 = At<u64>(loc0, 0x0);
        u64 v33 = At<u64>(loc0, 0x8);
        At<u64>(loc0, 0x0) = 0x0;
        At<u64>(loc0, 0x8) = v31;
        m33 = v32;
        m32 = v33;
    }
    __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v34 = At<u64>(a1, 0x28);
    u64 m41;
    if (v34 == m33) {
        m41 = m32;
    } else {
        u64 v35 = At<u64>(a1, 0x30);
        u32 m37;
        u32 t45 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m37 = t45;
        if (!((s32)m37 > (s32)0x0u)) {
            u64 v36 = At<u64>(a1, 0x30);
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x8);
            ((void (*)(u64))v38)(v36);
        }
        At<u64>(a1, 0x28) = m33;
        At<u64>(a1, 0x30) = m32;
        __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m41 = v31;
    }
    u32 m45;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)m41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m45 = t53;
    if (!((s32)m45 > (s32)0x0u)) {
        u64 v39 = At<u64>((void*)m41, 0x0);
        u64 v40 = At<u64>((void*)v39, 0x8);
        ((void (*)(u64))v40)(m41);
    }
    if (!(v30 == 0)) {
        u64 v41 = At<u64>(loc0, 0x8);
        u32 m47;
        u32 t57 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m47 = t57;
        if ((s32)m47 <= (s32)0x0u) {
            u64 v42 = At<u64>(loc0, 0x8);  // cold
            u64 v43 = At<u64>((void*)v42, 0x0);  // cold
            u64 v44 = At<u64>((void*)v43, 0x8);  // cold
            ((void (*)(u64))v44)(v42);  // cold
        }
    }
    f32 v45 = self->mUnk38;
    At<f32>(a1, 0x38) = v45;
    f32 v46 = self->mUnk3C;
    At<f32>(a1, 0x3C) = v46;
    f32 v47 = self->mUnk40;
    At<f32>(a1, 0x40) = v47;
    f32 v48 = self->mUnk44;
    At<f32>(a1, 0x44) = v48;
    f32 v49 = self->mUnk48;
    At<f32>(a1, 0x48) = v49;
    f32 v50 = self->mUnk4C;
    At<f32>(a1, 0x4C) = v50;
    f32 v51 = self->mUnk50;
    At<f32>(a1, 0x50) = v51;
    f32 v52 = self->mUnk54;
    At<f32>(a1, 0x54) = v52;
    f32 v53 = self->mUnk58;
    At<f32>(a1, 0x58) = v53;
    f32 v54 = self->mUnk5C;
    At<f32>(a1, 0x5C) = v54;
    f32 v55 = self->mUnk60;
    At<f32>(a1, 0x60) = v55;
    f32 v56 = self->mUnk64;
    At<f32>(a1, 0x64) = v56;
    f32 v57 = self->mUnk68;
    At<f32>(a1, 0x68) = v57;
    return v57;
}
