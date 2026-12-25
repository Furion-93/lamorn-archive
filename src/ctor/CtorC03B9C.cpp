// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Fixed by hand: the delegate call's w0 was compared as 0 (`(0x0u != 0x1u)`), the original does cmp w0, #1.
// Status M: equiv (--no-step-in ... --solve 4, MP4_EQUIV_VCALL_PURE=1, STRICT_BYTES=1) EQUAL 100 % / 100 %, 24 / 24 mutants.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002E7458(void*, u64) __asm__("Fn_71002E7458");
void Fn_MotionOwner534408_ResetTargetMotion(u64, u64) __asm__("_ZN17MotionOwner53440817ResetTargetMotionEP11EntityWorld");

struct ObjC03B9C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x7];
    u32 mUnkC4;  // 0xC4
    u8 mUnkC8;  // 0xC8
    u8 mUnkC9;  // 0xC9
};

void InitC03B9C(ObjC03B9C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C03B9C
void InitC03B9C(ObjC03B9C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if ((u32)a3 == 0x1u) {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0x38);
        u32 v2 = At<u32>((void*)v1, 0x44);
        u64 v3 = At<u64>((void*)v1, 0x3C);
        self->mUnkB0 = v3;
        u32 v4 = (u32)self->mUnkBC;
        self->mUnkB8 = v2;
        if (!(v4 != 0)) {
            self->mUnkBC = 0x1;
        }
        return;
    } else {
        if ((u32)a3 != 0) {
            return;
        } else {
            self->mUnkC4 = 0x1;
            u32 v5 = (u32)self->mUnkC9;
            if (v5 != 0) {
                u64 v6 = (u64)(s32)self->mUnkA0;
                if (!((u32)v6 == 0)) {
                    u64 v7 = self->mUnkA8;
                    u64 t0 = (u64)((u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x28u);
                    u64 t1 = (u64)(t0 - 0x28ull);
                    f32 l0 = f0;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)(u64)self;
                    u64 l9 = t1;
                    u64 l10 = (u64)(u64)(u8*)v7 + 0x18;
                    u64 l11 = a3;
                    u64 l12 = a4;
                    u64 l13 = a5;
                    u64 l14 = a6;
                    u64 l15 = a7;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l10, -0x10);
                        u64 v9 = At<u64>((void*)l10, -0x8);
                        u64 v10 = At<u64>((void*)l10, 0x0);
                        u64 t2 = (u64)(v8 + (u64)((s64)v10 >> 1));
                        u64 m2;
                        if ((((u32)v10 >> 0) & 1) == 0) {
                            m2 = v9;
                        } else {
                            u64 v11 = At<u64>((void*)t2, 0x0);
                            u64 t3 = (u64)((u8*)v11) + v9;
                            u64 v12 = At<u64>((void*)t3, 0x0);
                            m2 = v12;
                        }
                        u64 r0 = ((u64 (*)(u64, u64, void*))m2)(t2, a1, (u8*)self + 0xC4);
                        if (((u32)r0 != 0x1u) ? l9 == 0x0ull : 1) {
                            break;
                        } else {
                            f32 nl0 = l0;
                            f32 nl1 = l1;
                            f32 nl2 = l2;
                            f32 nl3 = l3;
                            u64 nl8 = 0x0;
                            u64 nl9 = (u64)(u64)(u8*)l9 - 0x28;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x28;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        }
                    }
                }
            }
            u32 v13 = (u32)self->mUnkC8;
            if (v13 != 0) {
                u32 v14 = self->mUnkC4;
                if (!(v14 != 0x1u)) {
                    u32 v15 = self->mUnk88;
                    u64 t4 = (u64)((u64)v15 & 0x1FFFFull);
                    u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                    u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                    u64 v16 = At<u64>((void*)t6, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    ((void (*)(u64))v18)(v16);
                    u32 v19 = (u32)At<u8>((void*)v16, 0x344);
                    u32 t7 = (u32)(v19 & 0xFCu);
                    At<u8>((void*)v16, 0x344) = (u8)t7;
                    Fn_MotionOwner534408_ResetTargetMotion(a2, a1);
                }
            }
            Fn_71002E7458(self, a1);
            return;
        }
    }
}
