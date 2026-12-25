// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_7100BBA26C(u64, void*, u64) __asm__("Fn_7100BBA26C");

struct Obj2E3E50 {
    u8 mData[1];
};

Floats3f Get2E3E50(Obj2E3E50* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x71002E3E50
Floats3f Get2E3E50(Obj2E3E50* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u64 v0 = At<u64>(a2, 0x8);
    f32 m55;
    f32 m56;
    f32 m57;
    u64 m63;
    if (v0 == 0) {
        m55 = f0;  // cold
        m56 = f1;  // cold
        m57 = f2;  // cold
        m63 = (u64)(u64)self;  // cold
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        u64 t0 = (u64)(v0 << 2);
        f32 m45;
        f32 m46;
        f32 m47;
        u64 m49;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t0;
        for (;;) {
            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
            u32 v2 = At<u32>((void*)l2, 0x0);
            u64 m40;
            f32 m36;
            f32 m37;
            f32 m38;
            if ((u32)(v2 + 0x1u) == 0) {
                m40 = l1;
                m36 = l0;
                m37 = 0.0f;
                m38 = 0.0f;
            } else {
                u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t2 = (u64)(t1 << 4);
                u64 t3 = (u64)((u8*)self + 0x570160) + t2;
                u64 v3 = At<u64>((void*)t3, 0x0);
                u64 m31;
                f32 m27;
                f32 m28;
                f32 m29;
                if (v3 == 0) {
                    m31 = l1;
                    m27 = l0;
                    m28 = 0.0f;
                    m29 = 0.0f;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m22;
                    f32 m18;
                    f32 m19;
                    f32 m20;
                    if (v4 != v2) {
                        m22 = l1;
                        m18 = l0;
                        m19 = 0.0f;
                        m20 = 0.0f;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t4 = (u32)(v5 & 0x6u);
                        u64 m13;
                        f32 m9;
                        f32 m10;
                        f32 m11;
                        if (t4 != 0x2u) {
                            m13 = l1;
                            m9 = l0;
                            m10 = 0.0f;
                            m11 = 0.0f;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x20);
                            u64 m4;
                            f32 m0;
                            f32 m1;
                            f32 m2;
                            if (v6 == 0) {
                                m4 = v6;
                                m0 = l0;
                                m1 = 0.0f;
                                m2 = 0.0f;
                            } else {
                                Floats3f r0 = Fn_7100BBA26C(v6, self, a1);
                                m4 = 0x0;
                                m0 = r0.f0;
                                m1 = r0.f1;
                                m2 = r0.f2;
                            }
                            m13 = m4;
                            m9 = m0;
                            m10 = m1;
                            m11 = m2;
                        }
                        m22 = m13;
                        m18 = m9;
                        m19 = m10;
                        m20 = m11;
                    }
                    m31 = m22;
                    m27 = m18;
                    m28 = m19;
                    m29 = m20;
                }
                m40 = m31;
                m36 = m27;
                m37 = m28;
                m38 = m29;
            }
            u64 t5 = (u64)(l3 - 0x4ull);
            if (l3 != 0x4ull) {
                u64 nl1 = m40;
                u64 nl3 = t5;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m45 = m36;
                m46 = m37;
                m47 = m38;
                m49 = m40;
                break;
            }
        }
        m55 = m45;
        m56 = m46;
        m57 = m47;
        m63 = m49;
    }
    return {m55, m56, m57};
}
