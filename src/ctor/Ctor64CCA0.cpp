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
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017BD710[] __asm__("g_71017BD710");
extern u8 G_71017F0560[] __asm__("g_71017F0560");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_710064D0A0() __asm__("Fn_710064D0A0");
Result Fn_710064D100() __asm__("Fn_710064D100");
Result Fn_7100828B50() __asm__("Fn_7100828B50");
Result Fn_71009138A0() __asm__("Fn_71009138A0");
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");
void Fn_String_aSERKS_(void*, u64) __asm__("_ZN6StringaSERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj64CCA0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Init64CCA0(Obj64CCA0* self, u64 a1, u32 a2, u32 a3);

// 0x710064CCA0
void Init64CCA0(Obj64CCA0* self, u64 a1, u32 a2, u32 a3) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u8* r0 = (u8*)(Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0));
    At<u32>(r0, 0x18) = (u32)a2;
    At<void*>(r0, 0x0) = G_71017BD710;
    At<void*>(r0, 0x10) = G_71017F0560;
    At<u32>(r0, 0x8) = 0x1;
    new ((loc10 + 0x0)) Result(Fn_7100828B50());
    u8* v0 = (u8*)(At<u64>(loc10, 0x0));
    At<u8>(v0, 0x40) = 0x0;
    At<u8>(v0, 0x42) = 0x1;
    Fn_String_aSERKS_(v0 + 0x8, a1);
    new ((loc0 + 0x0)) Result(Fn_710064D100());
    u8* v1 = (u8*)(At<u64>(loc10, 0x0));
    u64 v2 = At<u64>(loc0, 0x0);
    u64 v3 = At<u64>(v1, 0x20);
    u64 v4 = At<u64>(G_7101822E08, 0);
    if (!((u8*)v2 == (u8*)v3)) {
        u64 v5 = At<u64>(v1, 0x28);
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        if ((s32)m1 <= (s32)0x0u) {
            u8* v6 = (u8*)(At<u64>(v1, 0x28));
            u8* v7 = (u8*)(At<u64>(v6, 0x0));
            u64 v8 = At<u64>(v7, 0x8);
            ((void (*)(u64))v8)((u64)v6);
        }
        u64 v9 = At<u64>(loc0, 0x0);
        u64 v10 = At<u64>(loc0, 0x8);
        At<u64>(loc0, 0x0) = 0x0;
        At<u64>(loc0, 0x8) = v4;
        At<u64>(v1, 0x20) = v9;
        At<u64>(v1, 0x28) = v10;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v11 = At<u64>(loc0, 0x8);
    u32 m7;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t9;
    if ((s32)m7 <= (s32)0x0u) {
        u8* v12 = (u8*)(At<u64>(loc0, 0x8));  // cold
        u8* v13 = (u8*)(At<u64>(v12, 0x0));  // cold
        u64 v14 = At<u64>(v13, 0x8);  // cold
        ((void (*)(u64))v14)((u64)v12);  // cold
    }
    new ((loc0 + 0x0)) Result(Fn_710064D0A0());
    u8* v15 = (u8*)(At<u64>(loc10, 0x0));
    u64 v16 = At<u64>(loc0, 0x0);
    u64 v17 = At<u64>(v15, 0x30);
    if (!((u8*)v16 == (u8*)v17)) {
        u64 v18 = At<u64>(v15, 0x38);
        u32 m9;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m9 = t13;
        if ((s32)m9 <= (s32)0x0u) {
            u8* v19 = (u8*)(At<u64>(v15, 0x38));  // cold
            u8* v20 = (u8*)(At<u64>(v19, 0x0));  // cold
            u64 v21 = At<u64>(v20, 0x8);  // cold
            ((void (*)(u64))v21)((u64)v19);  // cold
        }
        u64 v22 = At<u64>(loc0, 0x0);
        u64 v23 = At<u64>(loc0, 0x8);
        At<u64>(loc0, 0x0) = 0x0;
        At<u64>(loc0, 0x8) = v4;
        At<u64>(v15, 0x30) = v22;
        At<u64>(v15, 0x38) = v23;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v24 = At<u64>(loc0, 0x8);
    u32 m15;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t21;
    if ((s32)m15 <= (s32)0x0u) {
        u8* v25 = (u8*)(At<u64>(loc0, 0x8));  // cold
        u8* v26 = (u8*)(At<u64>(v25, 0x0));  // cold
        u64 v27 = At<u64>(v26, 0x8);  // cold
        ((void (*)(u64))v27)((u64)v25);  // cold
    }
    new ((loc0 + 0x0)) Result(Fn_71009138A0());
    u8* v28 = (u8*)(At<u64>(loc0, 0x0));
    u64 v29 = At<u64>(v28, 0x8);
    u8* m20;
    if (v29 == (u64)(r0 + 0x10)) {
        m20 = v28;
    } else {
        u64 v30 = At<u64>(v28, 0x10);
        u32 m17;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m17 = t25;
        if ((s32)m17 <= (s32)0x0u) {
            u8* v31 = (u8*)(At<u64>(v28, 0x10));  // cold
            u8* v32 = (u8*)(At<u64>(v31, 0x0));  // cold
            u64 v33 = At<u64>(v32, 0x8);  // cold
            ((void (*)(u64))v33)((u64)v31);  // cold
        }
        At<void*>(v28, 0x8) = r0 + 0x10;
        At<u64>(v28, 0x10) = (u64)r0;
        __atomic_add_fetch((u32*)(r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u8* v34 = (u8*)(At<u64>(loc0, 0x0));
        m20 = v34;
    }
    u64 v35 = At<u64>(m20, 0x18);
    u64 v36 = At<u64>(loc10, 0x0);
    if (!(v35 == v36)) {
        u64 v37 = At<u64>(m20, 0x20);
        u32 m23;
        u32 t33 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m23 = t33;
        if ((s32)m23 <= (s32)0x0u) {
            u8* v38 = (u8*)(At<u64>(m20, 0x20));  // cold
            u8* v39 = (u8*)(At<u64>(v38, 0x0));  // cold
            u64 v40 = At<u64>(v39, 0x8);  // cold
            ((void (*)(u64))v40)((u64)v38);  // cold
        }
        u64 v41 = At<u64>(loc10, 0x0);
        u64 v42 = At<u64>(loc10, 0x8);
        At<u64>(m20, 0x18) = v41;
        At<u64>(m20, 0x20) = v42;
        __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v43 = At<u64>(G_71013CB294, 0);
    u64 v44 = At<u64>(G_71013CB294, 0x8);
    u32 v45 = At<u32>(G_71013CB294, 0x10);
    self->mUnk18 = 0x0;
    self->mUnk20 = v4;
    self->mUnk10 = v45;
    self->mUnk00 = v43;
    self->mUnk08 = v44;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v46 = self->mUnk18;
    u64 v47 = At<u64>(loc0, 0x0);
    if (!(v46 == v47)) {
        u64 v48 = self->mUnk20;
        u32 m31;
        u32 t45 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = t45;
        if ((s32)m31 <= (s32)0x0u) {
            u8* v49 = (u8*)(self->mUnk20);  // cold
            u8* v50 = (u8*)(At<u64>(v49, 0x0));  // cold
            u64 v51 = At<u64>(v50, 0x8);  // cold
            ((void (*)(u64))v51)((u64)v49);  // cold
        }
        u64 v52 = At<u64>(loc0, 0x0);
        u64 v53 = At<u64>(loc0, 0x8);
        self->mUnk18 = v52;
        self->mUnk20 = v53;
        __atomic_add_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u8* r13 = (u8*)(Fn_GetHashVal43BB0((u64)(u32)a3));
    u64 v54 = At<u64>(r13, 0x0);
    u64 v55 = At<u64>(r13, 0x8);
    u32 v56 = At<u32>(r13, 0x10);
    self->mUnk00 = v54;
    self->mUnk08 = v55;
    u64 v57 = At<u64>(loc0, 0x8);
    self->mUnk10 = v56;
    u32 m38;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m38 = t53;
    if ((s32)m38 <= (s32)0x0u) {
        u8* v58 = (u8*)(At<u64>(loc0, 0x8));  // cold
        u8* v59 = (u8*)(At<u64>(v58, 0x0));  // cold
        u64 v60 = At<u64>(v59, 0x8);  // cold
        ((u64 (*)(u64))v60)((u64)v58);  // cold
    }
    u64 v61 = At<u64>(loc10, 0x8);
    u32 m42;
    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m42 = t57;
    if ((s32)m42 <= (s32)0x0u) {
        u8* v62 = (u8*)(At<u64>(loc10, 0x8));  // cold
        u8* v63 = (u8*)(At<u64>(v62, 0x0));  // cold
        u64 v64 = At<u64>(v63, 0x8);  // cold
        ((u64 (*)(u64))v64)((u64)v62);  // cold
    }
    u32 m45;
    u32 t61 = __atomic_sub_fetch((u32*)(r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m45 = t61;
    if ((s32)m45 <= (s32)0x0u) {
        u8* v65 = (u8*)(At<u64>(r0, 0x0));  // cold
        u64 v66 = At<u64>(v65, 0x8);  // cold
        ((u64 (*)(u64))v66)((u64)r0);  // cold
    }
}
