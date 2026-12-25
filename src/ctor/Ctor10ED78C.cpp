// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 98 % / 98 %, 0 different, no notes.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71010E7AB8(u64) __asm__("Fn_71010E7AB8");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_String_C1EPKcm(void*, u64, u64) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj10ED78C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

void Fn_71010ED78C(Obj10ED78C* self, u8* a1) __asm__("Fn_71010ED78C");

// 0x71010ED78C
void Fn_71010ED78C(Obj10ED78C* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk08;
    Fn_String_C1EPKcm((loc8 + 0x20), v0, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_((u8*)a1 + 0x8, (loc8 + 0x20));
    u64 v1 = At<u64>(loc8, 0x28);
    if (v1 != 0) {
        u32 m2;  // cold
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m2 = (u32)(t0 != 0x1u);  // cold
        if (!(m2 != 0)) {  // cold
            u64 v2 = At<u64>(loc8, 0x28);  // cold
            Fn_Free(v2);  // cold
        }
    }
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>(G_7101822E08, 0);
    u64 m8;
    u64 m7;
    if (v3 == 0) {
        m8 = 0x0;  // cold
        m7 = v4;  // cold
    } else {
        new ((loc8 + 0x20)) Result(Fn_71010E7AB8(v3));
        u64 v5 = At<u64>(loc8, 0x20);
        u64 v6 = At<u64>(loc8, 0x28);
        At<u64>(loc8, 0x20) = 0x0;
        At<u64>(loc8, 0x28) = v4;
        m8 = v5;
        m7 = v6;
    }
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = At<u64>(a1, 0x20);
    u64 m16;
    if (v7 == m8) {
        m16 = m7;
    } else {
        ReleaseRefAtCold((u8*)a1 + 0x28);
        At<u64>(a1, 0x20) = m8;
        At<u64>(a1, 0x28) = m7;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m16 = v4;
    }
    ReleaseRefCold((void*)m16);
    if (!(v3 == 0)) {
        ReleaseRefAtCold((u8*)loc8 + 0x28);
    }
    u64 v18 = self->mUnk30;
    u64 v19 = At<u64>(G_7101822E08, 0);
    u64 m24;
    u64 m23;
    if (v18 == 0) {
        m24 = 0x0;  // cold
        m23 = v19;  // cold
    } else {
        u64 v20 = At<u64>((void*)v18, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x20);
        new ((loc8 + 0x10)) Result(((Result (*)(u64))v21)(v18));
        u64 v22 = At<u64>(loc8, 0x10);
        u64 v23 = At<u64>(loc8, 0x18);
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = v19;
        m24 = v22;
        m23 = v23;
    }
    __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v24 = At<u64>(a1, 0x30);
    u64 m32;
    if (v24 == m24) {
        m32 = m23;
    } else {
        ReleaseRefAtCold((u8*)a1 + 0x38);
        At<u64>(a1, 0x30) = m24;
        At<u64>(a1, 0x38) = m23;
        __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m32 = v19;
    }
    ReleaseRefCold((void*)m32);
    if (!(v18 == 0)) {
        ReleaseRefAtCold((u8*)loc8 + 0x18);
    }
    u64 v35 = self->mUnk40;
    u64 v36 = At<u64>(G_7101822E08, 0);
    u64 m40;
    u64 m39;
    if (v35 == 0) {
        m40 = 0x0;  // cold
        m39 = v36;  // cold
    } else {
        u64 v37 = At<u64>((void*)v35, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x20);
        new ((loc8 + 0x0)) Result(((Result (*)(u64))v38)(v35));
        u64 v39 = At<u64>(loc8, 0x0);
        u64 v40 = At<u64>(loc8, 0x8);
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = v36;
        m40 = v39;
        m39 = v40;
    }
    __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v41 = At<u64>(a1, 0x40);
    u64 m48;
    if (v41 == m40) {
        m48 = m39;
    } else {
        ReleaseRefAtCold((u8*)a1 + 0x48);
        At<u64>(a1, 0x40) = m40;
        At<u64>(a1, 0x48) = m39;
        __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m48 = v36;
    }
    ReleaseRefCold((void*)m48);
    if (!(v35 == 0)) {
        ReleaseRefAtCold((u8*)loc8 + 0x8);
    }
    u32 v52 = self->mUnk50;
    At<u32>(a1, 0x50) = v52;
    u32 v53 = (u32)self->mUnk54;
    At<u8>(a1, 0x54) = (u8)v53;
}
