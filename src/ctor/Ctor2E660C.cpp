// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C858 __asm__("g_710182C858");
extern u8 G_710182C860 __asm__("g_710182C860");
u64 Fn_71002E6890(void*) __asm__("Fn_71002E6890");
u64 Fn_71002E70E4(void*, u64) __asm__("Fn_71002E70E4");
void Fn_ReserveTaggedPodElems2E72A0(void*, void*) __asm__("_Z27ReserveTaggedPodElems2E72A0P12PodElemArrayILm4EEm");
f32 Fn_UnpackStep(void*, u32) __asm__("_Z10UnpackStepP12PackUnpackerj");

struct Obj2E660C {
    u8 mPad0[0x70];
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
    u8 mPad75[0x3];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4C];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
};

u64 Init2E660C(Obj2E660C* self, u8* a1, f32 f0);

// 0x71002E660C
u64 Init2E660C(Obj2E660C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = G_710182C858;
    u32 v1 = (u32)G_710182C860;
    u64 m82;
    if ((v0 != 0x0ull) ? v1 != 0x0u : 0) {
        u64 r0 = Fn_71002E6890(a1);
        u64 v2 = (u64)(s32)self->mUnk70;
        At<u32>(frame, 0x0) = (u32)r0;
        u32 v3 = (u32)self->mUnk74;
        u32 m37;
        u64 m31;
        if ((u32)(u64)((u64)v2 + 0x1) < 0x11u) {
            m37 = v3;
            m31 = r0;
        } else {
            u32 m26;
            u64 m20;
            if (v3 == 0) {
                self->mUnk74 = 0x1;
                Fn_ReserveTaggedPodElems2E72A0((u8*)self + 0xC0, (u8*)v2 + 0x1);
                u64 v4 = (u64)(s32)self->mUnk78;
                if ((u32)v4 != 0) {
                    u64 t0 = (u64)(v4 << 2);
                    u64 l0 = (u64)((u64)self + 0x7C);
                    u64 l1 = t0;
                    for (;;) {
                        Fn_71002E70E4((u8*)self + 0xC0, l0);
                        u64 t1 = (u64)(l1 - 0x4ull);
                        if (l1 == 0x4ull) {
                            break;
                        } else {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
                u64 v5 = self->mUnkC8;
                self->mUnkD0 = v5;
                u32 v6 = (u32)self->mUnk74;
                m26 = v6;
                m20 = (u64)(u32)r0;
            } else {
                m26 = v3;
                m20 = r0;
            }
            m37 = m26;
            m31 = m20;
        }
        u64 m42;
        if (m37 != 0) {
            u64 r3 = Fn_71002E70E4((u8*)self + 0xC0, (u64)(u64)(frame + 0x0));
            u64 v7 = self->mUnkC8;
            self->mUnkD0 = v7;
            m42 = r3;
        } else {
            u64 v8 = (u64)(s32)self->mUnk78;
            u64 t2 = (u64)((u64)((u64)self + 0x78) + (v8 << 2));
            At<u32>((void*)t2, 0x4) = (u32)m31;
            u32 v9 = self->mUnk78;
            u32 t3 = (u32)(v9 + 0x1u);
            self->mUnk78 = t3;
            m42 = m31;
        }
        u32 v10 = self->mUnk70;
        u32 t4 = (u32)(v10 + 0x1u);
        self->mUnk70 = t4;
        m82 = m42;
    } else {
        u64 v11 = At<u64>(a1, 0x0);
        At<u64>(frame, 0x10) = 0x0;
        At<void*>(frame, 0x0) = (u8*)v11 + 0x4;
        u32 v12 = At<u32>(a1, 0x8);
        u32 t5 = (u32)(v12 - 0x4u);
        At<u32>(frame, 0x8) = t5;
        u64 v13 = At<u64>(a1, 0x10);
        u64 v14 = At<u64>(a1, 0x18);
        u32 v15 = (u32)At<u8>((void*)v11, 0x0);
        At<u8>(frame, 0x30) = 0x0;
        u64 t6 = (u64)(v13 + (u64)(u32)(u32)v14);
        At<u32>(frame, 0x34) = 0x0;
        At<u32>(frame, 0x38) = (u32)v14;
        At<u32>(frame, 0x18) = v15;
        At<u64>(frame, 0x20) = v13;
        At<u64>(frame, 0x28) = t6;
        u64 m61;
        if ((u32)v14 == 0) {
            m61 = (u64)(u64)self;
        } else {
            u64 m50;
            f32 l2 = f0;
            u64 l3 = (u64)(u64)self;
            for (;;) {
                f32 r4 = Fn_UnpackStep((frame + 0x0), 0xA000);
                u64 xj4_0 = JUNK_X(0);
                u32 v16 = At<u32>(frame, 0x38);
                if (v16 != 0) {
                    f32 nl2 = r4;
                    u64 nl3 = xj4_0;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m50 = xj4_0;
                    break;
                }
            }
            m61 = m50;
        }
        m82 = m61;
    }
    return m82;
}
