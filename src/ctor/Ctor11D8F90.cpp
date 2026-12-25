// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 100 % / 100 %, 0 different, no notes.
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
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_String_C1EPKcm(void*, u64, u64) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj11D8F90 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    f32 mUnk28;  // 0x28
};

f32 Fn_71011D8F90(Obj11D8F90* self, u8* a1) __asm__("Fn_71011D8F90");

// 0x71011D8F90
f32 Fn_71011D8F90(Obj11D8F90* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk00;
    Fn_String_C1EPKcm((loc8 + 0x0), v0, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_(a1, (loc8 + 0x0));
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
    u64 v3 = self->mUnk18;
    u64 v4 = (u64)Got_7101822E08;
    u64 m8;
    u64 m7;
    if (v3 == 0) {
        m8 = 0x0;  // warm 1
        m7 = v4;  // warm 1
    } else {
        u64 v5 = At<u64>((void*)v3, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x20);
        new ((loc8 + 0x0)) Result(((Result (*)(u64))v6)(v3));
        u64 v7 = At<u64>(loc8, 0x0);
        u64 v8 = At<u64>(loc8, 0x8);
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = v4;
        m8 = v7;
        m7 = v8;
    }
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v9 = At<u64>(a1, 0x18);
    u64 m16;
    if (v9 == m8) {
        m16 = m7;
    } else {
        u64 v10 = At<u64>(a1, 0x20);
        u32 m12;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m12 = t9;
        if ((s32)m12 <= (s32)0x0u) {
            u64 v11 = At<u64>(a1, 0x20);  // warm 1
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
            ((void (*)(u64))v13)(v11);  // warm 1
        }
        At<u64>(a1, 0x18) = m8;
        At<u64>(a1, 0x20) = m7;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m16 = v4;
    }
    u32 m20;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)m16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m20 = t17;
    if ((s32)m20 <= (s32)0x0u) {
        u64 v14 = At<u64>((void*)m16, 0x0);  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
        ((void (*)(u64))v15)(m16);  // warm 1
    }
    if (!(v3 == 0)) {
        u64 v16 = At<u64>(loc8, 0x8);
        u32 m22;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m22 = t21;
        if ((s32)m22 <= (s32)0x0u) {
            u64 v17 = At<u64>(loc8, 0x8);  // cold
            u64 v18 = At<u64>((void*)v17, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x8);  // cold
            ((void (*)(u64))v19)(v17);  // cold
        }
    }
    f32 v20 = self->mUnk28;
    At<f32>(a1, 0x28) = v20;
    return v20;
}
