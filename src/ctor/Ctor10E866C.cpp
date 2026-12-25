// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 100 % / 98 %, 0 different, no notes.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Floats4f Fn_7100F275A0(void*, u64, u64) __asm__("Fn_7100F275A0");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_String_C1EPKcm(void*, u64, u64) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj10E866C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Fn_71010E866C(Obj10E866C* self, u8* a1) __asm__("Fn_71010E866C");

// 0x71010E866C
void Fn_71010E866C(Obj10E866C* self, u8* a1) {
    alignas(8) u8 loc8[0x78];
    u64 v0 = self->mUnk08;
    Fn_String_C1EPKcm((loc8 + 0x0), v0, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_((u8*)a1 + 0x8, (loc8 + 0x0));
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
    u64 v3 = (u64)(s32)self->mUnk30;
    Floats4f r3 = Fn_7100F275A0((u8*)a1 + 0x20, v3, 0x0);
    u32 v4 = self->mUnk30;
    if (!((s32)v4 < (s32)0x1u)) {
        u64 v5 = At<u64>(G_7101822E08, 0);  // warm 1
        f32 l0 = r3.f0;  // warm 1
        f32 l1 = r3.f1;  // warm 1
        f32 l2 = r3.f2;  // warm 1
        f32 l3 = r3.f3;  // warm 1
        u64 l4 = 0x0;  // warm 1
        u64 l5 = 0x0;  // warm 1
        for (;;) {  // warm 1
            u64 v6 = self->mUnk38;
            u64 t4 = (u64)(l5 << 4);
            u64 t5 = (u64)((u8*)v6) + t4;
            u64 v7 = At<u64>((void*)t5, 0x0);
            u64 m8;
            u64 m7;
            if (v7 == 0) {
                m8 = 0x0;
                m7 = v5;
            } else {
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x20);
                new ((loc8 + 0x0)) Result(((Result (*)(u64))v9)(v7));
                u64 v10 = At<u64>(loc8, 0x0);
                u64 v11 = At<u64>(loc8, 0x8);
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = v5;
                m8 = v10;
                m7 = v11;
            }
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v12 = At<u64>(a1, 0x38);
            u64 t10 = (u64)(v12 + (l5 << 4));
            u64 v13 = At<u64>((void*)t10, 0x0);
            u64 m16;
            if (v13 == m8) {
                m16 = m7;
            } else {
                u64 v14 = At<u64>((void*)t10, 0x8);
                u32 m12;
                u32 t12 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m12 = t12;
                if ((s32)m12 <= (s32)0x0u) {
                    u64 v15 = At<u64>((void*)t10, 0x8);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    ((void (*)(u64))v17)(v15);
                }
                At<u64>((void*)t10, 0x0) = m8;
                At<u64>((void*)t10, 0x8) = m7;
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m16 = v5;
            }
            u32 m20;
            u32 t20 = __atomic_sub_fetch((u32*)((u8*)m16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m20 = t20;
            if ((s32)m20 <= (s32)0x0u) {
                u64 v18 = At<u64>((void*)m16, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((void (*)(u64))v19)(m16);  // cold
            }
            if (!(v7 == 0)) {
                u64 v20 = At<u64>(loc8, 0x8);
                u32 m22;
                u32 t24 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m22 = t24;
                if ((s32)m22 <= (s32)0x0u) {
                    u64 v21 = At<u64>(loc8, 0x8);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                    u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                    ((void (*)(u64))v23)(v21);  // cold
                }
            }
            u64 v24 = (u64)(s32)self->mUnk30;
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v24) {
                l5 = (u64)((u64)l5 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
}
