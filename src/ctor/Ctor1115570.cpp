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
void Fn_CopyFloat2(void*, void*) __asm__("_Z10CopyFloat2PK6Float2PS_");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init11CD2B0(void*, void*) __asm__("_Z11Init11CD2B0P10Obj11CD2B0Ph");
void Fn_String_C1EPKcm(void*, u64, u64) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj1115570 {
    u8 mPad0[0x140];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x18];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x10];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x8];
    u32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
    u8 mUnk199;  // 0x199
    u8 mUnk19A;  // 0x19A
    u8 mUnk19B;  // 0x19B
    u8 mUnk19C;  // 0x19C
    u8 mUnk19D;  // 0x19D
    u8 mUnk19E;  // 0x19E
    u8 mUnk19F;  // 0x19F
    u8 mUnk1A0;  // 0x1A0
};

f32 Fn_7101115570(Obj1115570* self, u8* a1) __asm__("Fn_7101115570");

// 0x7101115570
f32 Fn_7101115570(Obj1115570* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    Fn_Init11CD2B0((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = self->mUnk140;
    Fn_String_C1EPKcm((loc8 + 0x0), v0, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_((u8*)a1 + 0x140, (loc8 + 0x0));
    u64 v1 = At<u64>(loc8, 0x8);
    if (v1 != 0) {
        u32 m2;  // cold
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m2 = (u32)(t0 != 0x1u);  // cold
        if (!(m2 != 0)) {  // cold
            u64 v2 = At<u64>(loc8, 0x8);  // cold
            Fn_Free(v2);  // cold
        }
    }
    Fn_CopyFloat2((u8*)self + 0x158, (u8*)a1 + 0x158);
    u64 v3 = self->mUnk160;
    Fn_String_C1EPKcm((loc8 + 0x0), v3, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_((u8*)a1 + 0x160, (loc8 + 0x0));
    u64 v4 = At<u64>(loc8, 0x8);
    if (v4 != 0) {
        u32 m23;  // cold
        u32 t4 = __atomic_fetch_sub((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m23 = (u32)(t4 != 0x1u);  // cold
        if (!(m23 != 0)) {  // cold
            u64 v5 = At<u64>(loc8, 0x8);  // cold
            Fn_Free(v5);  // cold
        }
    }
    u64 v6 = self->mUnk178;
    u64 v7 = (u64)Got_7101822E08;
    u64 m49;
    u64 m48;
    if (v6 == 0) {
        m49 = 0x0;  // cold
        m48 = v7;  // cold
    } else {
        u64 v8 = At<u64>((void*)v6, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x20);
        new ((loc8 + 0x0)) Result(((Result (*)(u64))v9)(v6));
        u64 v10 = At<u64>(loc8, 0x0);
        u64 v11 = At<u64>(loc8, 0x8);
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = v7;
        m49 = v10;
        m48 = v11;
    }
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v12 = At<u64>(a1, 0x178);
    u64 m72;
    if (v12 == m49) {
        m72 = m48;
    } else {
        u64 v13 = At<u64>(a1, 0x180);
        u32 m55;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m55 = t13;
        if (!((s32)m55 > (s32)0x0u)) {
            u64 v14 = At<u64>(a1, 0x180);
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x8);
            ((void (*)(u64))v16)(v14);
        }
        At<u64>(a1, 0x178) = m49;
        At<u64>(a1, 0x180) = m48;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m72 = v7;
    }
    u32 m76;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)m72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m76 = t21;
    if ((s32)m76 <= (s32)0x0u) {
        u64 v17 = At<u64>((void*)m72, 0x0);  // cold
        u64 v18 = At<u64>((void*)v17, 0x8);  // cold
        ((void (*)(u64))v18)(m72);  // cold
    }
    if (!(v6 == 0)) {
        u64 v19 = At<u64>(loc8, 0x8);
        u32 m86;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m86 = t25;
        if ((s32)m86 <= (s32)0x0u) {
            u64 v20 = At<u64>(loc8, 0x8);  // warm 1
            u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
            u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
            ((void (*)(u64))v22)(v20);  // warm 1
        }
    }
    u32 v23 = self->mUnk188;
    At<u32>(a1, 0x188) = v23;
    f32 v24 = self->mUnk18C;
    At<f32>(a1, 0x18C) = v24;
    f32 v25 = self->mUnk190;
    At<f32>(a1, 0x190) = v25;
    f32 v26 = self->mUnk194;
    At<f32>(a1, 0x194) = v26;
    u32 v27 = (u32)self->mUnk198;
    At<u8>(a1, 0x198) = (u8)v27;
    u32 v28 = (u32)self->mUnk199;
    At<u8>(a1, 0x199) = (u8)v28;
    u32 v29 = (u32)self->mUnk19A;
    At<u8>(a1, 0x19A) = (u8)v29;
    u32 v30 = (u32)self->mUnk19B;
    At<u8>(a1, 0x19B) = (u8)v30;
    u32 v31 = (u32)self->mUnk19C;
    At<u8>(a1, 0x19C) = (u8)v31;
    u32 v32 = (u32)self->mUnk19D;
    At<u8>(a1, 0x19D) = (u8)v32;
    u32 v33 = (u32)self->mUnk19E;
    At<u8>(a1, 0x19E) = (u8)v33;
    u32 v34 = (u32)self->mUnk19F;
    At<u8>(a1, 0x19F) = (u8)v34;
    u32 v35 = (u32)self->mUnk1A0;
    At<u8>(a1, 0x1A0) = (u8)v35;
    return v26;
}
