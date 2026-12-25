// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

Result Fn_7100903680(u64, void*) __asm__("Fn_7100903680");

struct Obj9035C8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x528];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
};

struct Ret9035C8 {
    u8 mPad0[0x18];
};

Ret9035C8 Fn_71009035C8(Obj9035C8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009035C8");

// 0x71009035C8
Ret9035C8 Fn_71009035C8(Obj9035C8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    Ret9035C8 ret;
    void* m14;
    if ((u32)a2 != 0x1u) {
        m14 = self;  // cold
    } else {
        u64 v0 = self->mUnk570;
        u64 v1 = self->mUnk568;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a2;
        u64 l10 = v1;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            if (l10 != v0) {
                u64 v2 = At<u64>(a1, 0x0);  // cold
                u64 v3 = At<u64>(a1, 0x8);  // cold
                u64 v4 = At<u64>(a1, 0x10);  // cold
                u64 t0 = (u64)(v2 + (u64)((s64)v4 >> 1));  // cold
                u64 m0;  // cold
                if ((((u32)v4 >> 0) & 1) == 0) {  // cold
                    m0 = v3;  // cold
                } else {
                    u64 v5 = At<u64>((void*)t0, 0x0);  // cold
                    u64 t1 = (u64)((u8*)v5) + v3;  // cold
                    u64 v6 = At<u64>((void*)t1, 0x0);  // cold
                    m0 = v6;  // cold
                }
                u64 v7 = At<u64>((void*)l10, 0x10);  // cold
                Floats4f r0 = ((Floats4f (*)(u64, u64))m0)(t0, v7);  // cold
                u64 v8 = At<u64>((void*)l10, 0x8);  // cold
                f32 nl0 = r0.f0;  // cold
                f32 nl1 = r0.f1;  // cold
                f32 nl2 = r0.f2;  // cold
                f32 nl3 = r0.f3;  // cold
                u64 nl8 = 0x0;  // cold
                u64 nl10 = v8;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l8 = nl8;  // cold
                l10 = nl10;  // cold
                continue;
            } else {
                break;
            }
        }
        u64 v9 = self->mUnk30;
        u64 v10 = self->mUnk38;
        f32 l16 = l0;
        f32 l17 = l1;
        f32 l18 = l2;
        f32 l19 = l3;
        f32 l20 = l4;
        f32 l21 = l5;
        f32 l22 = l6;
        f32 l23 = l7;
        u64 l24 = l8;
        u64 l25 = l9;
        u64 l26 = v9;
        u64 l27 = l11;
        u64 l28 = l12;
        u64 l29 = l13;
        u64 l30 = l14;
        u64 l31 = l15;
        for (;;) {
            if (l26 == v10) {
                break;
            } else {
                u64 v11 = At<u64>(a1, 0x0);
                u64 v12 = At<u64>(a1, 0x8);
                u64 v13 = At<u64>(a1, 0x10);
                u64 t2 = (u64)(v11 + (u64)((s64)v13 >> 1));
                u64 m2;
                if ((((u32)v13 >> 0) & 1) == 0) {
                    m2 = v12;
                } else {
                    u64 v14 = At<u64>((void*)t2, 0x0);
                    u64 t3 = (u64)((u8*)v14) + v12;
                    u64 v15 = At<u64>((void*)t3, 0x0);
                    m2 = v15;
                }
                u64 v16 = At<u64>((void*)l26, 0x10);
                Floats4f r1 = ((Floats4f (*)(u64, u64))m2)(t2, v16);
                u64 v17 = At<u64>((void*)l26, 0x8);
                f32 nl16 = r1.f0;
                f32 nl17 = r1.f1;
                f32 nl18 = r1.f2;
                f32 nl19 = r1.f3;
                u64 nl24 = 0x0;
                u64 nl26 = v17;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                l24 = nl24;
                l26 = nl26;
                continue;
            }
        }
        m14 = self;
    }
    u64 t4 = (u64)((u64)(u64)m14 + 0x1098ull);
    new (&ret) Result(Fn_7100903680(t4, a1));
    return ret;
}
