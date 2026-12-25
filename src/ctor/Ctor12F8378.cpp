// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710125E904(void*, u64) __asm__("Fn_710125E904");
void Fn_71012F58E4(void*, void*) __asm__("Fn_71012F58E4");

struct Obj12F8378 {
    u8 mPad0[0x1E0];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x4];
    u64 mUnk1E8;  // 0x1E8
    u8 mUnk1F0;  // 0x1F0
};

void Fn_71012F8378(Obj12F8378* self, u8* a1) __asm__("Fn_71012F8378");

// 0x71012F8378
void Fn_71012F8378(Obj12F8378* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Fn_71012F58E4((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = (u64)(s32)self->mUnk1E0;
    Fn_710125E904((u8*)a1 + 0x1D0, v0);
    u32 v1 = self->mUnk1E0;
    if (!((s32)v1 < (s32)0x1u)) {
        u64 v2 = (u64)Got_7101822E08;
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 v3 = self->mUnk1E8;
            u64 t0 = (u64)(l0 << 4);
            u64 t1 = (u64)((Stride<16>*)(u64)v3 + l0);
            u64 v4 = At<u64>((void*)t1, 0x0);
            u64 m1;
            u64 m0;
            if (v4 == 0) {
                m1 = 0x0;
                m0 = v2;
            } else {
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x20);
                new ((frame + 0x0)) Result(((Result (*)(u64))v6)(v4));
                u64 v7 = At<u64>(frame, 0x0);
                u64 v8 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v2;
                m1 = v7;
                m0 = v8;
            }
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v9 = At<u64>(a1, 0x1E8);
            u64 t6 = (u64)(v9 + (l0 << 4));
            u64 v10 = At<u64>((void*)t6, 0x0);
            u64 m24;
            if (v10 == m1) {
                m24 = m0;
            } else {
                ReleaseRefAt((u8*)t6 + 0x8);
                At<u64>((void*)t6, 0x0) = m1;
                At<u64>((void*)t6, 0x8) = m0;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m24 = v2;
            }
            u32 m29;
            u32 t16 = __atomic_sub_fetch((u32*)((u8*)m24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m29 = t16;
            u64 m37;
            if ((s32)m29 > (s32)0x0u) {
                m37 = (u64)m29;
            } else {
                u64 v15 = At<u64>((void*)m24, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                ((void (*)(u64))v16)(m24);
                m37 = 0x0;
            }
            u64 m55;
            if (v4 == 0) {
                m55 = m37;
            } else {
                u64 v17 = At<u64>(frame, 0x8);
                u32 m39;
                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m39 = t20;
                u64 m47;
                if ((s32)m39 <= (s32)0x0u) {
                    u64 v18 = At<u64>(frame, 0x8);  // warm 1
                    u64 v19 = At<u64>((void*)v18, 0x0);  // warm 1
                    u64 v20 = At<u64>((void*)v19, 0x8);  // warm 1
                    ((void (*)(u64))v20)(v18);  // warm 1
                    m47 = 0x0;  // warm 1
                } else {
                    m47 = (u64)m39;
                }
                m55 = m47;
            }
            u64 v21 = (u64)(s32)self->mUnk1E0;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v21) {
                u64 nl0 = (u64)((u64)l0 + 0x1);
                u64 nl1 = m55;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v22 = (u32)self->mUnk1F0;
    At<u8>(a1, 0x1F0) = (u8)v22;
}
