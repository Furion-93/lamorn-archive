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
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_71017C7938[] __asm__("g_71017C7938");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_710065FD1C(void*) __asm__("Fn_710065FD1C");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj96959C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

void Fn_710096959C(Obj96959C* self, u64 a1) __asm__("Fn_710096959C");

// 0x710096959C
void Fn_710096959C(Obj96959C* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 m72;
    if (v1 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
        At<void*>((void*)r0, 0x0) = G_710179FB90;
        u64 r1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r1, 0x10) = r0;
        At<u32>((void*)r1, 0x8) = 0x1;
        At<void*>((void*)r1, 0x0) = G_71017C7938;
        u64 v2 = self->mUnk80;
        u64 m17;
        if (v2 != r0) {
            u64 v3 = self->mUnk88;
            u32 m1;
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t1;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v4 = self->mUnk88;
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                ((void (*)(u64))v6)(v4);
            }
            self->mUnk80 = r0;
            self->mUnk88 = r1;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m17 = (u64)(u64)G_7101825338;
        } else {
            m17 = r1;
        }
        u32 m24;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)m17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m24 = t9;
        if (!((s32)m24 > (s32)0x0u)) {
            m72 = m17;
            goto tail0;
        }
    } else {
        new ((frame + 0x0)) Result(Fn_710065FD1C((u8*)v0 + 0x18));
        u64 v7 = At<u64>(frame, 0x8);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x18);
        new ((frame + 0x10)) Result(((Result (*)(u64, u64, void*))v9)(v7, a1, self));
        u64 v10 = self->mUnk80;
        u64 v11 = At<u64>(frame, 0x10);
        if (v10 != v11) {
            u64 v12 = self->mUnk88;
            u32 m26;
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m26 = t13;
            if ((s32)m26 <= (s32)0x0u) {
                u64 v13 = self->mUnk88;
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x8);
                ((void (*)(u64))v15)(v13);
            }
            u64 v16 = At<u64>(frame, 0x10);
            u64 v17 = At<u64>(frame, 0x18);
            u64 v18 = At<u64>(G_7101822E08, 0);
            self->mUnk80 = v16;
            self->mUnk88 = v17;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = v18;
            __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v19 = At<u64>(frame, 0x18);
        u32 m47;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m47 = t21;
        if ((s32)m47 <= (s32)0x0u) {
            u64 v20 = At<u64>(frame, 0x18);
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            ((void (*)(u64))v22)(v20);
        }
        u32 v23 = (u32)At<u8>(frame, 0x0);
        if (!(v23 == 0)) {
            u64 v24 = At<u64>(frame, 0x8);
            if (!(v24 == 0)) {
                m72 = v24;
                goto tail0;
            }
        }
    }
    goto tail1;
    tail0:;
    {
        u64 v25 = At<u64>((void*)m72, 0x0);
        u64 v26 = At<u64>((void*)v25, 0x8);
        ((void (*)(u64))v26)(m72);
    }
    tail1:;
    u64 v27 = self->mUnk30;
    u64 v28 = At<u64>((void*)v27, 0x28);
    u64 m169;
    u64 m163;
    if (v28 == 0) {
        u64 r8 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
        At<void*>((void*)r8, 0x0) = G_710179FB90;
        u64 r9 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r9, 0x10) = r8;
        At<u32>((void*)r9, 0x8) = 0x1;
        At<void*>((void*)r9, 0x0) = G_71017C7938;
        u64 v29 = self->mUnk90;
        u64 m111;
        if (v29 != r8) {
            u64 v30 = self->mUnk98;
            u32 m92;
            u32 t25 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m92 = t25;
            if ((s32)m92 <= (s32)0x0u) {
                u64 v31 = self->mUnk98;
                u64 v32 = At<u64>((void*)v31, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x8);
                ((void (*)(u64))v33)(v31);
            }
            self->mUnk90 = r8;
            self->mUnk98 = r9;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m111 = (u64)(u64)G_7101825338;
        } else {
            m111 = r9;
        }
        u32 m115;
        u32 t33 = __atomic_sub_fetch((u32*)((u8*)m111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m115 = t33;
        if (!((s32)m115 > (s32)0x0u)) {
            u64 v34 = At<u64>((void*)m111, 0x0);
            m169 = v34;
            m163 = m111;
            goto tail2;
        }
    } else {
        new ((frame + 0x0)) Result(Fn_710065FD1C((u8*)v27 + 0x28));
        u64 v35 = At<u64>(frame, 0x8);
        u64 v36 = At<u64>((void*)v35, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x18);
        new ((frame + 0x10)) Result(((Result (*)(u64, u64, void*))v37)(v35, a1, self));
        u64 v38 = self->mUnk90;
        u64 v39 = At<u64>(frame, 0x10);
        if (v38 != v39) {
            u64 v40 = self->mUnk98;
            u32 m117;
            u32 t37 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m117 = t37;
            if ((s32)m117 <= (s32)0x0u) {
                u64 v41 = self->mUnk98;
                u64 v42 = At<u64>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x8);
                ((void (*)(u64))v43)(v41);
            }
            u64 v44 = At<u64>(frame, 0x10);
            u64 v45 = At<u64>(frame, 0x18);
            u64 v46 = At<u64>(G_7101822E08, 0);
            self->mUnk90 = v44;
            self->mUnk98 = v45;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = v46;
            __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v47 = At<u64>(frame, 0x18);
        u32 m138;
        u32 t45 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m138 = t45;
        if ((s32)m138 <= (s32)0x0u) {
            u64 v48 = At<u64>(frame, 0x18);
            u64 v49 = At<u64>((void*)v48, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x8);
            ((void (*)(u64))v50)(v48);
        }
        u32 v51 = (u32)At<u8>(frame, 0x0);
        if (!(v51 == 0)) {
            u64 v52 = At<u64>(frame, 0x8);
            if (!(v52 == 0)) {
                u64 v53 = At<u64>((void*)v52, 0x0);
                m169 = v53;
                m163 = v52;
                goto tail2;
            }
        }
    }
    goto tail3;
    tail2:;
    {
        u64 v54 = At<u64>((void*)m169, 0x8);
        ((void (*)(u64))v54)(m163);
    }
    tail3:;
}
