// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
u64 Fn_710125E904(void*, u64, u64) __asm__("Fn_710125E904");
void Fn_71012F58E4(void*, void*) __asm__("Fn_71012F58E4");

struct Obj12F6E1C {
    u8 mPad0[0x1E0];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x4];
    u64 mUnk1E8;  // 0x1E8
    f32 mUnk1F0;  // 0x1F0
    u8 mUnk1F4;  // 0x1F4
    u8 mUnk1F5;  // 0x1F5
};

f32 Fn_71012F6E1C(Obj12F6E1C* self, u8* a1) __asm__("Fn_71012F6E1C");

// 0x71012F6E1C
f32 Fn_71012F6E1C(Obj12F6E1C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Fn_71012F58E4((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = (u64)(s32)self->mUnk1E0;
    u64 r1 = Fn_710125E904((u8*)a1 + 0x1D0, v0, JUNK_X(2));
    u32 v1 = self->mUnk1E0;
    u64 m79;
    if ((s32)v1 < (s32)0x1u) {
        m79 = r1;
    } else {
        u64 v2 = (u64)Got_7101822E08;
        u64 m65;
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 v3 = self->mUnk1E8;  // warm
            u64 t0 = (u64)(l0 << 4);  // warm
            u64 t1 = (u64)((Stride<16>*)(u64)v3 + l0);  // warm
            u64 v4 = At<u64>((void*)t1, 0x0);  // warm
            u64 m1;  // warm
            u64 m0;  // warm
            if (v4 == 0) {  // warm
                m1 = 0x0;  // warm
                m0 = v2;  // warm
            } else {
                u64 v5 = At<u64>((void*)v4, 0x0);  // warm
                u64 v6 = At<u64>((void*)v5, 0x20);  // warm
                new ((frame + 0x0)) Result(((Result (*)(u64))v6)(v4));  // warm
                u64 v7 = At<u64>(frame, 0x0);  // warm
                u64 v8 = At<u64>(frame, 0x8);  // warm
                At<u64>(frame, 0x0) = 0x0;  // warm
                At<u64>(frame, 0x8) = v2;  // warm
                m1 = v7;  // warm
                m0 = v8;  // warm
            }
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm
            u64 v9 = At<u64>(a1, 0x1E8);  // warm
            u64 t6 = (u64)(v9 + (l0 << 4));  // warm
            u64 v10 = At<u64>((void*)t6, 0x0);  // warm
            u64 m26;  // warm
            u64 m23;  // warm
            if (v10 == m1) {  // warm
                m26 = m0;  // warm
                m23 = 0x0;  // warm
            } else {
                u64 v11 = At<u64>((void*)t6, 0x8);  // warm
                u32 m7;  // warm
                u32 t8 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm
                m7 = t8;  // warm
                u64 m12;  // warm
                if ((s32)m7 > (s32)0x0u) {  // warm
                    m12 = 0x0;  // warm
                } else {
                    u64 v12 = At<u64>((void*)t6, 0x8);  // warm
                    u64 v13 = At<u64>((void*)v12, 0x0);  // warm
                    u64 v14 = At<u64>((void*)v13, 0x8);  // warm
                    u64 r3 = ((u64 (*)(u64))v14)(v12);  // warm
                    m12 = r3;  // warm
                }
                At<u64>((void*)t6, 0x0) = m1;  // warm
                At<u64>((void*)t6, 0x8) = m0;  // warm
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm
                m26 = v2;  // warm
                m23 = m12;  // warm
            }
            u32 m31;  // warm
            u32 t16 = __atomic_sub_fetch((u32*)((u8*)m26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm
            m31 = t16;  // warm
            u64 m40;  // warm
            u64 m36;  // warm
            if ((s32)m31 > (s32)0x0u) {  // warm
                m40 = (u64)m31;  // warm
                m36 = m23;  // warm
            } else {
                u64 v15 = At<u64>((void*)m26, 0x0);  // warm
                u64 v16 = At<u64>((void*)v15, 0x8);  // warm
                u64 r4 = ((u64 (*)(u64))v16)(m26);  // warm
                m40 = 0x0;  // warm
                m36 = r4;  // warm
            }
            u64 m60;  // warm
            u64 m56;  // warm
            if (v4 == 0) {  // warm
                m60 = m40;  // warm
                m56 = m36;  // warm
            } else {
                u64 v17 = At<u64>(frame, 0x8);  // warm
                u32 m42;  // warm
                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm
                m42 = t20;  // warm
                u64 m51;  // warm
                u64 m47;  // warm
                if ((s32)m42 <= (s32)0x0u) {  // warm
                    u64 v18 = At<u64>(frame, 0x8);  // warm  // warm 1
                    u64 v19 = At<u64>((void*)v18, 0x0);  // warm  // warm 1
                    u64 v20 = At<u64>((void*)v19, 0x8);  // warm  // warm 1
                    u64 r5 = ((u64 (*)(u64))v20)(v18);  // warm  // warm 1
                    m51 = 0x0;  // warm  // warm 1
                    m47 = r5;  // warm  // warm 1
                } else {
                    m51 = (u64)m42;  // warm
                    m47 = m36;  // warm
                }
                m60 = m51;  // warm
                m56 = m47;  // warm
            }
            u64 v21 = (u64)(s32)self->mUnk1E0;  // warm
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v21) {  // warm
                u64 nl0 = (u64)((u64)l0 + 0x1);  // warm
                u64 nl1 = m60;  // warm
                l0 = nl0;  // warm
                l1 = nl1;  // warm
                continue;  // warm
            } else {
                m65 = m56;  // warm
                break;  // warm
            }
        }
        m79 = m65;
    }
    f32 v22 = self->mUnk1F0;
    At<f32>(a1, 0x1F0) = v22;
    u32 v23 = (u32)self->mUnk1F4;
    At<u8>(a1, 0x1F4) = (u8)v23;
    u32 v24 = (u32)self->mUnk1F5;
    At<u8>(a1, 0x1F5) = (u8)v24;
    return v22;
}
