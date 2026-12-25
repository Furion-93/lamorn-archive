// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_7101783588[] __asm__("g_7101783588");
extern u8 G_71017835A0[] __asm__("g_71017835A0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101831E88[] __asm__("g_7101831E88");
extern u8 G_7101832148[] __asm__("g_7101832148");
u64 Fn_7100134DDC(void*, void*, u32) __asm__("Fn_7100134DDC");
void Fn_71001357F0(void*, void*) __asm__("Fn_71001357F0");
Result Fn_7100A1D560(u64, u32) __asm__("Fn_7100A1D560");
Pair2 Fn_7100A1EE80(u64) __asm__("Fn_7100A1EE80");
u64 Fn_7100A1EE8C(void*, u32) __asm__("Fn_7100A1EE8C");
Result Fn_7100A1EEC0(u64) __asm__("Fn_7100A1EEC0");
void Fn_7100A1EF04(void*, void*, void*) __asm__("Fn_7100A1EF04");

struct ObjA1EBB8 {
    u8 mPad0[0x88];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

u64 Fn_7100A1EBB8(ObjA1EBB8* self) __asm__("Fn_7100A1EBB8");

// 0x7100A1EBB8
u64 Fn_7100A1EBB8(ObjA1EBB8* self) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 v0 = self->mUnk88;
    u64 v1 = self->mUnk90;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = self->mUnk88;
    u64 v3 = self->mUnk90;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v4 = self->mUnk88;
    u64 v5 = self->mUnk90;
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(G_7101831E88, 0x10) = v1;
    At<void*>(G_7101831E88, 0) = G_7101783588;
    At<u64>(G_7101831E88, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(G_7101831E88, 0x18) = v2;
    At<u64>(G_7101831E88, 0x20) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(G_7101831E88, 0x28) = 0x0;
    At<void*>(G_7101831E88, 0x30) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(G_7101831E88, 0x38) = v4;
    At<u64>(G_7101831E88, 0x40) = v5;
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m17;
    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t33;
    u64 m22;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        u64 r0 = ((u64 (*)(u64))v7)(v5);  // cold
        m22 = r0;  // cold
    } else {
        m22 = v5;
    }
    u32 m25;
    u32 t37 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t37;
    u64 m30;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v8 = At<u64>(G_7101825338, 0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v9)(G_7101825338);  // cold
        m30 = r1;  // cold
    } else {
        m30 = m22;
    }
    u32 m32;
    u32 t41 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m32 = t41;
    u64 m38;
    if ((s32)m32 <= (s32)0x0u) {
        u64 v10 = At<u64>((void*)v3, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        u64 r2 = ((u64 (*)(u64))v11)(v3);  // cold
        m38 = r2;  // cold
    } else {
        m38 = m30;
    }
    u32 m40;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m40 = t45;
    u64 m46;
    if ((s32)m40 <= (s32)0x0u) {
        u64 v12 = At<u64>((void*)v1, 0x0);  // cold
        u64 v13 = At<u64>((void*)v12, 0x8);  // cold
        u64 r3 = ((u64 (*)(u64))v13)(v1);  // cold
        m46 = r3;  // cold
    } else {
        m46 = m38;
    }
    At<void*>(G_7101831E88, 0) = G_71017835A0;
    Pair2 p4 = Fn_7100A1EE80(m46);
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    At<u64>(loc10, 0x0) = r4;
    At<u32>(loc10, 0x8) = (u32)y4;
    Fn_71001357F0((G_7101831E88 + 0x48), (loc10 + 0x0));
    u64 v14 = self->mUnk88;
    new ((loc10 + 0x0)) Result(Fn_7100A1EEC0(v14));
    Pair2 p7 = Fn_7100A1EE80((u32)0x0);
    u64 r7 = p7.x;
    u64 y7 = p7.y;
    At<u64>(loc0, 0x0) = r7;
    At<u32>(loc0, 0x8) = (u32)y7;
    Fn_7100A1EF04(G_7101832148, (loc10 + 0x0), (loc0 + 0x0));
    u64 v15 = At<u64>(loc10, 0x8);
    u32 m49;
    u32 t49 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m49 = t49;
    if ((s32)m49 <= (s32)0x0u) {
        u64 v16 = At<u64>(loc10, 0x8);  // cold
        u64 v17 = At<u64>((void*)v16, 0x0);  // cold
        u64 v18 = At<u64>((void*)v17, 0x8);  // cold
        ((void (*)(u64))v18)(v16);  // cold
    }
    u64 r10 = Fn_7100A1EE8C(self, 0x0);
    u64 v19 = At<u64>((void*)r10, 0x8);
    u64 v20 = self->mUnk88;
    At<u64>(loc10, 0x0) = v19;
    At<u64>(loc10, 0x8) = 0x100000001;
    new ((loc0 + 0x0)) Result(Fn_7100A1D560(v20, 0x0));
    u64 v21 = At<u64>(loc0, 0x0);
    u32 v22 = At<u32>((void*)v21, 0xC);
    u64 r12 = Fn_7100134DDC((G_7101831E88 + 0x48), (loc10 + 0x0), (u64)v22);
    u64 v23 = At<u64>(loc0, 0x8);
    u32 m57;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m57 = t53;
    u64 m62;
    if ((s32)m57 <= (s32)0x0u) {
        u64 v24 = At<u64>(loc0, 0x8);  // cold
        u64 v25 = At<u64>((void*)v24, 0x0);  // cold
        u64 v26 = At<u64>((void*)v25, 0x8);  // cold
        u64 r13 = ((u64 (*)(u64))v26)(v24);  // cold
        m62 = r13;  // cold
    } else {
        m62 = r12;
    }
    return m62;
}
