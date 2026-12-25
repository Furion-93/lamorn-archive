// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822F10[];  // GOT entry 0x7101822F10
extern ENGINE_API u8 Got_7101822F90[];  // GOT entry 0x7101822F90
extern ENGINE_API u8 Got_7101822FA0[];  // GOT entry 0x7101822FA0

struct Obj1E7800 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x44];
    u32 mUnk80;  // 0x80
};

void Init1E7800(Obj1E7800* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001E7800
void Init1E7800(Obj1E7800* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = At<u64>(a1, 0x10);
    u64 v2 = At<u64>(a1, 0x18);
    self->mUnk08 = v0;
    self->mUnk10 = v1;
    self->mUnk18 = v2;
    u64 v3 = At<u64>(a1, 0x28);
    self->mUnk28 = v3;
    u32 v4 = At<u32>(a1, 0x30);
    self->mUnk30 = v4;
    if (!((u64)(u64)self == (u64)(u64)a1)) {
        u32 v5 = self->mUnk38;
        f32 m10;
        f32 m11;
        f32 m12;
        f32 m13;
        u64 m15;
        u64 m17;
        u64 m20;
        u64 m21;
        u64 m22;
        u64 m23;
        u64 m24;
        if ((s32)v5 >= (s32)0x1u) {
            u64 m4;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)(u8*)self + 0x40;
            u64 l9 = (u64)(u64)a1;
            u64 l10 = a2;
            u64 l11 = 0x0;
            u64 l12 = (u64)(u64)(u8*)self + 0x40;
            u64 l13 = a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                u64 v6 = At<u64>((void*)l12, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x0);
                Floats4f r0 = ((Floats4f (*)(u64))v7)(l8);
                u64 v8 = (u64)(s32)self->mUnk38;
                if ((s64)(u64)(u64)((u8*)l11 + 0x1) >= (s64)v8) {
                    m4 = 0x0;
                    break;
                } else {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    f32 nl3 = r0.f3;
                    u64 nl8 = (u64)(u64)(u8*)l12 + 0x20;
                    u64 nl9 = 0x0;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x20;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
            }
            m10 = 0.0f;
            m11 = 0.0f;
            m12 = 0.0f;
            m13 = 0.0f;
            m15 = m4;
            m17 = 0x0;
            m20 = 0x0;
            m21 = 0x0;
            m22 = 0x0;
            m23 = 0x0;
            m24 = 0x0;
        } else {
            m10 = f4;
            m11 = f5;
            m12 = f6;
            m13 = f7;
            m15 = (u64)(u64)a1;
            m17 = a2;
            m20 = a3;
            m21 = a4;
            m22 = a5;
            m23 = a6;
            m24 = a7;
        }
        u64 v9 = (u64)(s32)At<u32>(a1, 0x38);
        self->mUnk38 = (u32)v9;
        u64 v10 = (u64)Got_7101822F10;
        if (!((u32)v9 == 0)) {
            u64 t0 = (u64)(v9 << 5);
            u64 v11 = (u64)Got_7101822F90;
            u64 l18 = (u64)(u64)(u8*)self + 0x40;
            u64 l19 = t0;
            u64 l20 = (u64)(u64)(u8*)a1 + 0x50;
            for (;;) {
                At<void*>((void*)l18, 0x0) = (u8*)v10 + 0x10;
                u64 t1 = (u64)(l19 - 0x20ull);
                u64 v12 = At<u64>((void*)l20, -0x8);
                At<void*>((void*)l18, 0x0) = (u8*)v11 + 0x10;
                At<u64>((void*)l18, 0x8) = v12;
                u64 v13 = At<u64>((void*)l20, 0x0);
                u64 v14 = At<u64>((void*)l20, 0x8);
                At<u64>((void*)l18, 0x10) = v13;
                At<u64>((void*)l18, 0x18) = v14;
                if (l19 != 0x20ull) {
                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x20;
                    u64 nl19 = t1;
                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x20;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v15 = At<u32>(a1, 0x38);
        f32 m47;
        f32 m48;
        f32 m49;
        f32 m50;
        u64 m52;
        u64 m57;
        u64 m60;
        u64 m61;
        u64 m62;
        u64 m63;
        u64 m64;
        if ((s32)v15 >= (s32)0x1u) {
            u64 m41;
            f32 l21 = m10;
            f32 l22 = m11;
            f32 l23 = m12;
            f32 l24 = m13;
            u64 l25 = (u64)(u64)(u8*)a1 + 0x40;
            u64 l26 = m15;
            u64 l27 = m17;
            u64 l28 = 0x0;
            u64 l29 = (u64)(u64)(u8*)a1 + 0x40;
            u64 l30 = m20;
            u64 l31 = m21;
            u64 l32 = m22;
            u64 l33 = m23;
            u64 l34 = m24;
            for (;;) {
                u64 v16 = At<u64>((void*)l29, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x0);
                Pair2 p1 = ((Pair2 (*)(u64))v17)(l25);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 v18 = (u64)(s32)At<u32>(a1, 0x38);
                if ((s64)(u64)(u64)((u8*)l28 + 0x1) >= (s64)v18) {
                    m41 = y1;
                    break;
                } else {
                    u64 nl25 = (u64)(u64)(u8*)l29 + 0x20;
                    u64 nl26 = y1;
                    u64 nl28 = (u64)(u64)(u8*)l28 + 0x1;
                    u64 nl29 = (u64)(u64)(u8*)l29 + 0x20;
                    l25 = nl25;
                    l26 = nl26;
                    l28 = nl28;
                    l29 = nl29;
                    continue;
                }
            }
            m47 = 0.0f;
            m48 = 0.0f;
            m49 = 0.0f;
            m50 = 0.0f;
            m52 = m41;
            m57 = 0x0;
            m60 = 0x0;
            m61 = 0x0;
            m62 = 0x0;
            m63 = 0x0;
            m64 = 0x0;
        } else {
            m47 = m10;
            m48 = m11;
            m49 = m12;
            m50 = m13;
            m52 = m15;
            m57 = m17;
            m60 = m20;
            m61 = m21;
            m62 = m22;
            m63 = m23;
            m64 = m24;
        }
        At<u32>(a1, 0x38) = 0x0;
        u32 v19 = self->mUnk80;
        f32 m77;
        f32 m78;
        f32 m79;
        f32 m80;
        u64 m82;
        u64 m87;
        u64 m90;
        u64 m91;
        u64 m92;
        u64 m93;
        u64 m94;
        if ((s32)v19 < (s32)0x1u) {
            m77 = m47;
            m78 = m48;
            m79 = m49;
            m80 = m50;
            m82 = m52;
            m87 = m57;
            m90 = m60;
            m91 = m61;
            m92 = m62;
            m93 = m63;
            m94 = m64;
        } else {
            u64 m71;
            f32 l35 = m47;
            f32 l36 = m48;
            f32 l37 = m49;
            f32 l38 = m50;
            u64 l39 = (u64)(u64)(u8*)self + 0x88;
            u64 l40 = m52;
            u64 l41 = m57;
            u64 l42 = 0x0;
            u64 l43 = (u64)(u64)(u8*)self + 0x88;
            u64 l44 = m60;
            u64 l45 = m61;
            u64 l46 = m62;
            u64 l47 = m63;
            u64 l48 = m64;
            for (;;) {
                u64 v20 = At<u64>((void*)l43, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x0);
                Pair2 p2 = ((Pair2 (*)(u64))v21)(l39);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 v22 = (u64)(s32)self->mUnk80;
                if ((s64)(u64)(u64)((u8*)l42 + 0x1) < (s64)v22) {
                    u64 nl39 = (u64)(u64)(u8*)l43 + 0x38;
                    u64 nl40 = y2;
                    u64 nl42 = (u64)(u64)(u8*)l42 + 0x1;
                    u64 nl43 = (u64)(u64)(u8*)l43 + 0x38;
                    l39 = nl39;
                    l40 = nl40;
                    l42 = nl42;
                    l43 = nl43;
                    continue;
                } else {
                    m71 = y2;
                    break;
                }
            }
            m77 = 0.0f;
            m78 = 0.0f;
            m79 = 0.0f;
            m80 = 0.0f;
            m82 = m71;
            m87 = 0x0;
            m90 = 0x0;
            m91 = 0x0;
            m92 = 0x0;
            m93 = 0x0;
            m94 = 0x0;
        }
        u64 v23 = (u64)(s32)At<u32>(a1, 0x80);
        self->mUnk80 = (u32)v23;
        if (!((u32)v23 == 0)) {
            u64 v24 = (u64)Got_7101822FA0;
            u64 t2 = (u64)((u64)(u64)((u8*)a1 + 0x88) + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x38u);
            u64 v25 = (u64)Got_7101822E08;
            u64 l49 = (u64)(u64)(u8*)a1 + 0x88;
            u64 l50 = (u64)(u64)(u8*)self + 0x88;
            for (;;) {
                At<void*>((void*)l50, 0x0) = (u8*)v10 + 0x10;
                u64 v26 = At<u64>((void*)l49, 0x8);
                At<void*>((void*)l50, 0x0) = (u8*)v24 + 0x10;
                At<u64>((void*)l50, 0x8) = v26;
                u64 v27 = At<u64>((void*)l49, 0x10);
                At<u64>((void*)l50, 0x10) = v27;
                u64 v28 = At<u64>((void*)l49, 0x18);
                At<u64>((void*)l50, 0x18) = v28;
                At<u64>((void*)l49, 0x10) = 0x0;
                At<u64>((void*)l49, 0x18) = v25;
                for (;;) {
                    u32 t3 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t4 = (u32)(t3 + 0x1u);
                    u32 t5 = t3;
                    u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t6 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v29 = At<u64>((void*)l49, 0x20);
                At<u64>((void*)l50, 0x20) = v29;
                u64 v30 = At<u64>((void*)l49, 0x28);
                At<u64>((void*)l50, 0x28) = v30;
                At<u64>((void*)l49, 0x20) = 0x0;
                At<u64>((void*)l49, 0x28) = v25;
                for (;;) {
                    u32 t7 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t8 = (u32)(t7 + 0x1u);
                    u32 t9 = t7;
                    u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t10 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v31 = At<u32>((void*)l49, 0x30);
                At<u32>((void*)l50, 0x30) = v31;
                if ((u64)(u64)((u8*)l49 + 0x38) != t2) {
                    u64 nl49 = (u64)(u64)(u8*)l49 + 0x38;
                    u64 nl50 = (u64)(u64)(u8*)l50 + 0x38;
                    l49 = nl49;
                    l50 = nl50;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v32 = At<u32>(a1, 0x80);
        if (!((s32)v32 < (s32)0x1u)) {
            f32 l51 = m77;
            f32 l52 = m78;
            f32 l53 = m79;
            f32 l54 = m80;
            u64 l55 = (u64)(u64)(u8*)a1 + 0x88;
            u64 l56 = m82;
            u64 l57 = m87;
            u64 l58 = 0x0;
            u64 l59 = (u64)(u64)(u8*)a1 + 0x88;
            u64 l60 = m90;
            u64 l61 = m91;
            u64 l62 = m92;
            u64 l63 = m93;
            u64 l64 = m94;
            for (;;) {
                u64 v33 = At<u64>((void*)l59, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x0);
                Pair2 p3 = ((Pair2 (*)(u64))v34)(l55);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v35 = (u64)(s32)At<u32>(a1, 0x80);
                if ((s64)(u64)(u64)((u8*)l58 + 0x1) < (s64)v35) {
                    u64 nl55 = (u64)(u64)(u8*)l59 + 0x38;
                    u64 nl56 = y3;
                    u64 nl58 = (u64)(u64)(u8*)l58 + 0x1;
                    u64 nl59 = (u64)(u64)(u8*)l59 + 0x38;
                    l55 = nl55;
                    l56 = nl56;
                    l58 = nl58;
                    l59 = nl59;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u32>(a1, 0x80) = 0x0;
    }
}
