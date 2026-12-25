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

extern u8 G_71017BE490[] __asm__("g_71017BE490");
extern u8 G_71017C5108[] __asm__("g_71017C5108");
Result Fn_7100421E10(u64, u64, void*, void*) __asm__("Fn_7100421E10");
void Fn_Record3DB598_C1ERKS_(void*, u64) __asm__("_ZN12Record3DB598C1ERKS_");
void Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");

struct Obj421C8C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

f32 Init421C8C(Obj421C8C* self, u64 a1, u8* a2);

// 0x7100421C8C
f32 Init421C8C(Obj421C8C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x170];
    u64 v0 = self->mUnk20;
    f32 m44;
    u64 m45;
    if (v0 == 0) {
        m44 = 0.0f;  // cold
        m45 = (u64)(u64)self;  // cold
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        u64 r0 = ((u64 (*)(void*))v2)(a2);
        u64 v3 = self->mUnk08;
        At<u8>(frame, 0x158) = 0x0;
        new ((frame + 0x160)) Result(Fn_7100421E10(a1, r0, (u8*)v3 + 0x8, (frame + 0x100)));
        u32 v4 = (u32)At<u8>(frame, 0x158);
        if (v4 != 0) {
            Fn_ReleaseRef5718E0((frame + 0x100));  // warm 1
        }
        u64 v5 = At<u64>(a2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x20);
        u64 r3 = ((u64 (*)(void*))v6)(a2);
        u64 v7 = At<u64>(frame, 0x160);
        void* m10;
        u64 m11;
        f32 m19;
        u64 m20;
        if (r3 == 0) {
            goto tail0;  // warm 2
        } else {
            if (v7 == 0) {
                goto tail0;  // warm 3
            } else {
                u64 v8 = At<u64>(a2, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x10);
                u64 r4 = ((u64 (*)(void*))v9)(a2);
                u64 v10 = At<u64>(frame, 0x160);
                At<void*>(frame, 0x0) = G_71017BE490;
                At<u64>(frame, 0x8) = r4;
                Fn_Record3DB598_C1ERKS_((frame + 0x10), v10);
                m10 = (frame + 0x88);
                m11 = r3;
                goto tail1;
            }
        }
        tail0:;
        {
            if (!(v7 == 0)) {
                u64 v11 = At<u64>(a2, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x10);
                u64 r6 = ((u64 (*)(void*))v12)(a2);
                u64 v13 = At<u64>(frame, 0x160);
                At<void*>(frame, 0x0) = G_71017C5108;
                At<u64>(frame, 0x8) = r6;
                m10 = (frame + 0x10);
                m11 = v13;
                goto tail1;
            }
            m19 = 0.0f;
            m20 = r3;
            goto tail3;
        }
        tail1:;
        {
            Fn_Record3DB598_C1ERKS_(m10, m11);
            u64 v14 = self->mUnk20;
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x20);
            f32 r8 = ((f32 (*)(u64, u64, void*))v16)(v14, a1, (frame + 0x0));
            u64 xj8_0 = JUNK_X(0);
            m19 = r8;
            m20 = xj8_0;
            goto tail3;
        }
        tail3:;
        u64 v17 = At<u64>(frame, 0x168);
        u32 m26;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m26 = t1;
        u64 m31;
        if ((s32)m26 <= (s32)0x0u) {
            u64 v18 = At<u64>(frame, 0x168);  // warm 4
            u64 v19 = At<u64>((void*)v18, 0x0);  // warm 4
            u64 v20 = At<u64>((void*)v19, 0x8);  // warm 4
            u64 r9 = ((u64 (*)(u64))v20)(v18);  // warm 4
            m31 = r9;  // warm 4
        } else {
            m31 = m20;
        }
        m44 = m19;
        m45 = m31;
    }
    return m44;
}
