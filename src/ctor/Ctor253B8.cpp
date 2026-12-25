// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710003A208(void*, u64, void*) __asm__("Fn_710003A208");

struct Obj253B8 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x128];
    u8 mUnk134;  // 0x134
    u8 mPad135[0x53];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
};

void Get253B8(Obj253B8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71000253B8
void Get253B8(Obj253B8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk134;
    u64 v1 = self->mUnk190;
    void* m93;
    u64 m91;
    if ((v0 == 0x0u) ? v1 != 0x0ull : 1) {
        void* m30;  // cold
        if (v1 == 0) {  // cold
            m30 = a2;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x1E0);  // cold
            u32 v3 = At<u32>(a2, 0x4);  // cold
            if (!(((u32)(v2 + 0x1u) != 0) ? v2 != v3 : 0)) {  // cold
                u32 v4 = At<u32>((void*)v1, 0x1D0);  // cold
                if (!(v4 == 0)) {  // cold
                    u64 v5 = At<u64>((void*)v1, 0x1D8);  // cold
                    f32 l0 = f0;  // cold
                    f32 l1 = f1;  // cold
                    f32 l2 = f2;  // cold
                    f32 l3 = f3;  // cold
                    f32 l4 = f4;  // cold
                    f32 l5 = f5;  // cold
                    f32 l6 = f6;  // cold
                    f32 l7 = f7;  // cold
                    u64 l8 = (u64)(u64)self;  // cold
                    u64 l9 = v5;  // cold
                    u64 l10 = a4;  // cold
                    u64 l11 = a5;  // cold
                    u64 l12 = a6;  // cold
                    u64 l13 = a7;  // cold
                    for (;;) {  // cold
                        u64 v6 = At<u64>((void*)l9, 0x0);  // cold
                        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                        u64 v8 = At<u64>((void*)v7, 0x28);  // cold
                        Floats4f r0 = ((Floats4f (*)(u64, u64, void*, u64))v8)(v6, a1, a2, v1);  // cold
                        u64 v9 = At<u64>((void*)v1, 0x1D8);  // cold
                        u64 v10 = (u64)(s32)At<u32>((void*)v1, 0x1D0);  // cold
                        u64 t0 = (u64)(v9 + (v10 << 4));  // cold
                        if ((u64)((u64)l9 + 0x10) != t0) {  // cold
                            f32 nl0 = r0.f0;  // cold
                            f32 nl1 = r0.f1;  // cold
                            f32 nl2 = r0.f2;  // cold
                            f32 nl3 = r0.f3;  // cold
                            u64 nl8 = 0x0;  // cold
                            u64 nl9 = (u64)((u64)l9 + 0x10);  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            l8 = nl8;  // cold
                            l9 = nl9;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            m30 = a2;  // cold
        }
        u64 r1 = Fn_710003A208(self, a1, m30);  // cold
        m93 = m30;  // cold
        m91 = r1;  // cold
    } else {
        u32 v11 = self->mUnk08;
        u64 m38;
        u64 m35;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v11);
        if (!ent0) {
            m35 = 0x0;  // cold
        } else {
            u64 m33;  // cold
            u64 m32;  // cold
            u64 v12 = (u64)ent0;  // cold
            m32 = v12;  // cold
            m33 = m32;  // cold
            m35 = m33;  // cold
        }
        m38 = m35;
        u32 v15 = At<u32>((void*)m38, 0x1E0);
        void* m85;
        u64 m83;
        if ((u32)(v15 + 0x1u) == 0) {
            u32 v16 = At<u32>((void*)m38, 0x1D0);
            u64 m52;
            if (v16 == 0) {
                m52 = (u64)(u64)self;
            } else {
                u64 v17 = At<u64>((void*)m38, 0x1D8);
                u64 m44;
                f32 l14 = f0;
                f32 l15 = f1;
                f32 l16 = f2;
                f32 l17 = f3;
                f32 l18 = f4;
                f32 l19 = f5;
                f32 l20 = f6;
                f32 l21 = f7;
                u64 l22 = (u64)(u64)self;
                u64 l23 = v17;
                u64 l24 = a4;
                u64 l25 = a5;
                u64 l26 = a6;
                u64 l27 = a7;
                for (;;) {
                    u64 v18 = At<u64>((void*)l23, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x28);
                    Floats4f r2 = ((Floats4f (*)(u64, u64, void*, u64))v20)(v18, a1, a2, m38);
                    u64 v21 = At<u64>((void*)m38, 0x1D8);
                    u64 v22 = (u64)(s32)At<u32>((void*)m38, 0x1D0);
                    u64 t5 = (u64)(v21 + (v22 << 4));
                    if ((u64)((u64)l23 + 0x10) != t5) {
                        f32 nl14 = r2.f0;
                        f32 nl15 = r2.f1;
                        f32 nl16 = r2.f2;
                        f32 nl17 = r2.f3;
                        u64 nl22 = 0x0;
                        u64 nl23 = (u64)((u64)l23 + 0x10);
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        m44 = 0x0;
                        break;
                    }
                }
                m52 = m44;
            }
            m85 = a2;
            m83 = m52;
        } else {
            u32 v23 = At<u32>(a2, 0x4);
            u64 m75;
            if (v15 != v23) {
                m75 = (u64)(u64)self;
            } else {
                u32 v24 = At<u32>((void*)m38, 0x1D0);
                u64 m67;
                if (v24 == 0) {
                    m67 = (u64)(u64)self;
                } else {
                    u64 v25 = At<u64>((void*)m38, 0x1D8);
                    u64 m59;
                    f32 l28 = f0;
                    f32 l29 = f1;
                    f32 l30 = f2;
                    f32 l31 = f3;
                    f32 l32 = f4;
                    f32 l33 = f5;
                    f32 l34 = f6;
                    f32 l35 = f7;
                    u64 l36 = (u64)(u64)self;
                    u64 l37 = v25;
                    u64 l38 = a4;
                    u64 l39 = a5;
                    u64 l40 = a6;
                    u64 l41 = a7;
                    for (;;) {
                        u64 v26 = At<u64>((void*)l37, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x28);
                        Floats4f r3 = ((Floats4f (*)(u64, u64, void*, u64))v28)(v26, a1, a2, m38);
                        u64 v29 = At<u64>((void*)m38, 0x1D8);
                        u64 v30 = (u64)(s32)At<u32>((void*)m38, 0x1D0);
                        u64 t6 = (u64)(v29 + (v30 << 4));
                        if ((u64)((u64)l37 + 0x10) != t6) {
                            f32 nl28 = r3.f0;
                            f32 nl29 = r3.f1;
                            f32 nl30 = r3.f2;
                            f32 nl31 = r3.f3;
                            u64 nl36 = 0x0;
                            u64 nl37 = (u64)((u64)l37 + 0x10);
                            l28 = nl28;
                            l29 = nl29;
                            l30 = nl30;
                            l31 = nl31;
                            l36 = nl36;
                            l37 = nl37;
                            continue;
                        } else {
                            m59 = 0x0;
                            break;
                        }
                    }
                    m67 = m59;
                }
                m75 = m67;
            }
            m85 = a2;
            m83 = m75;
        }
        m93 = m85;
        m91 = m83;
    }
    u64 v31 = self->mUnk188;
    u64 m125;
    if (v31 != 0) {
        u32 v32 = At<u32>((void*)v31, 0x1E0);  // cold
        u32 v33 = At<u32>((void*)m93, 0x4);  // cold
        u64 m116;  // cold
        if (((u32)(v32 + 0x1u) != 0) ? v32 != v33 : 0) {  // cold
            m116 = m91;  // cold
        } else {
            u32 v34 = At<u32>((void*)v31, 0x1D0);  // cold
            u64 m107;  // cold
            if (v34 == 0) {  // cold
                m107 = m91;  // cold
            } else {
                u64 v35 = At<u64>((void*)v31, 0x1D8);  // cold
                u64 m99;  // cold
                u64 l42 = m91;  // cold
                u64 l43 = v35;  // cold
                for (;;) {  // cold
                    u64 v36 = At<u64>((void*)l43, 0x0);  // cold
                    u64 v37 = At<u64>((void*)v36, 0x0);  // cold
                    u64 v38 = At<u64>((void*)v37, 0x28);  // cold
                    u64 r4 = ((u64 (*)(u64, u64, void*, u64))v38)(v36, a1, m93, v31);  // cold
                    u64 v39 = At<u64>((void*)v31, 0x1D8);  // cold
                    u64 v40 = (u64)(s32)At<u32>((void*)v31, 0x1D0);  // cold
                    u64 t7 = (u64)(v39 + (v40 << 4));  // cold
                    if ((u64)((u64)l43 + 0x10) != t7) {  // cold
                        u64 nl42 = r4;  // cold
                        u64 nl43 = (u64)((u64)l43 + 0x10);  // cold
                        l42 = nl42;  // cold
                        l43 = nl43;  // cold
                        continue;
                    } else {
                        m99 = r4;  // cold
                        break;
                    }
                }
                m107 = m99;  // cold
            }
            m116 = m107;  // cold
        }
        m125 = m116;  // cold
    } else {
        m125 = m91;
    }

}
