// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE62E70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x4];
    u32 mUnk2C;  // 0x2C
};

f32 InitE62E70(ObjE62E70* self, u8* a1, u8* a2, f32 f0, f32 f1);

// 0x7100E62E70
f32 InitE62E70(ObjE62E70* self, u8* a1, u8* a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 v2 = (u32)At<u8>((void*)v1, 0x2);
    f32 m80;
    if ((u32)(v2 & 0x1Cu) == 0) {
        m80 = 0.0f;  // cold
    } else {
        f32 m7;
        f32 m8;
        void* m12;
        void* m10;
        if ((u64)a2 == 0) {
            u32 v3 = self->mUnk2C;  // cold
            void* m5;  // cold
            if ((s32)v3 < (s32)0x1u) {  // cold
                m5 = a1;  // cold
            } else {
                u32 v4 = (u32)At<u16>(a1, 0x16);  // cold
                u64 t0 = (u64)((u64)(u64)a1 + (u64)v4);  // cold
                u64 t1 = (u64)(t0 + 0x30ull);  // cold
                u64 l0 = (u64)(u64)(frame + 0x38);  // cold
                u64 l1 = (u64)v3;  // cold
                u64 l2 = (u64)((u64)self + 0x30);  // cold
                for (;;) {  // cold
                    u32 v5 = At<u32>((void*)l2, 0x0);  // cold
                    u64 t2 = (u64)(l1 - 0x1ull);  // cold
                    u64 t3 = (u64)(((u64)v5 >> 21) & 0x7);  // cold
                    u64 t4 = (u64)((u64)v5 & 0x3Full);  // cold
                    u64 t5 = (u64)(((u64)v5 >> 6) & 0x3FF);  // cold
                    u64 t6 = (u64)&((u64*)(t1))[t3];  // cold
                    u64 v6 = At<u64>((void*)t6, 0x0);  // cold
                    u64 t7 = (u64)&((u64*)(v6))[t4];  // cold
                    u64 v7 = At<u64>((void*)t7, 0x0);  // cold
                    u64 t8 = (u64)&((f32*)(v7))[t5];  // cold
                    u32 v8 = At<u32>((void*)t8, 0x4);  // cold
                    At<u32>((void*)l0, 0x0) = v8;  // cold
                    if (l1 != 0x1ull) {  // cold
                        u64 nl0 = (u64)((u64)l0 + 0x4);  // cold
                        u64 nl1 = t2;  // cold
                        u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                m5 = a1;  // cold
            }
            m7 = f0;  // cold
            m8 = f1;  // cold
            m12 = m5;  // cold
            m10 = a2;  // cold
        } else {
            f32 v9 = At<f32>(a2, 0x0);
            f32 v10 = At<f32>(a2, 0x4);
            At<f32>(frame, 0x38) = v9;
            At<f32>(frame, 0x3C) = v10;
            m7 = v9;
            m8 = v10;
            m12 = a1;
            m10 = a2;
        }
        u32 v11 = (u32)At<u8>((void*)v1, 0x2);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        u32 t9 = (u32)((v11 >> 1) & 0x1);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        At<u32>(frame, 0x30) = 0x0;
        At<u32>(frame, 0x34) = t9;
        u64 v12 = At<u64>((void*)v0, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        Floats4f r0 = ((Floats4f (*)(u64, void*, void*, f32, f32))v13)(v0, (frame + 0x8), (frame + 0x38), m7, m8);
        u32 v14 = (u32)At<u8>(frame, 0x8);
        f32 m73;
        if (v14 == 0) {
            m73 = 0.0f;  // cold
        } else {
            u32 v15 = (u32)At<u8>((void*)v1, 0x3);
            u64 v16 = At<u64>((void*)m12, 0x8);
            u64 t10 = (u64)(v1 + (u64)v15);
            u32 v17 = (u32)At<u8>((void*)v1, 0x2);
            f32 m66;
            if (((v17 >> 0) & 1) == 0) {
                f32 m36;  // cold
                f32 l3 = r0.f0;  // cold
                f32 l4 = r0.f1;  // cold
                f32 l5 = r0.f2;  // cold
                f32 l6 = r0.f3;  // cold
                f32 l7 = 0.0f;  // cold
                u64 l8 = 0x0;  // cold
                u64 l9 = (u64)v14;  // cold
                for (;;) {  // cold
                    u64 t11 = (u64)((u64)(u64)((frame + 0x8)) + l8);  // cold
                    u32 v18 = (u32)At<u8>((void*)t11, 0x1);  // cold
                    u64 t12 = (u64)((u8*)v1 + 0x4) + (u64)v18;  // cold
                    u32 v19 = (u32)At<u8>((void*)t12, 0x0);  // cold
                    u64 t13 = (u64)&((f32*)((u8*)self + 0x48))[(u64)v19];  // cold
                    u32 v20 = At<u32>((void*)t13, 0x0);  // cold
                    u64 m31;  // cold
                    f32 m26;  // cold
                    f32 m27;  // cold
                    f32 m30;  // cold
                    if (((v20 >> 31) & 1) != 0) {  // cold
                        m31 = l9;  // cold
                        m26 = l3;  // cold
                        m27 = l4;  // cold
                        m30 = l7;  // cold
                    } else {
                        u32 v21 = (u32)At<u16>((void*)v16, 0x3C);  // cold
                        u64 m25;  // cold
                        f32 m20;  // cold
                        f32 m21;  // cold
                        f32 m24;  // cold
                        if ((s32)v20 >= (s32)v21) {  // cold
                            m25 = l9;  // cold
                            m20 = l3;  // cold
                            m21 = l4;  // cold
                            m24 = l7;  // cold
                        } else {
                            u64 v22 = At<u64>((void*)v16, 0x48);  // cold
                            u64 t14 = (u64)&((u64*)(v22))[(u64)v20];  // cold
                            u64 v23 = At<u64>((void*)t14, 0x0);  // cold
                            u64 m19;  // cold
                            f32 m14;  // cold
                            f32 m15;  // cold
                            f32 m18;  // cold
                            if (v23 == 0) {  // cold
                                m19 = l9;  // cold
                                m14 = l3;  // cold
                                m15 = l4;  // cold
                                m18 = l7;  // cold
                            } else {
                                u64 v24 = At<u64>((void*)v23, 0x0);  // cold
                                u64 v25 = At<u64>((void*)v24, 0x70);  // cold
                                f32 r1 = ((f32 (*)(u64, void*, void*))v25)(v23, m12, m10);  // cold
                                u64 v26 = At<u64>((void*)v23, 0x0);  // cold
                                u64 t15 = (u64)&((f32*)(t10))[l8];  // cold
                                f32 v27 = At<f32>((void*)t15, 0x0);  // cold
                                u64 v28 = At<u64>((void*)v26, 0x28);  // cold
                                f32 r2 = ((f32 (*)(u64, void*, void*))v28)(v23, m12, m10);  // cold
                                f32 t16 = r2 / v27;  // cold
                                u32 v29 = (u32)At<u8>(frame, 0x8);  // cold
                                f32 t17 = r1 * t16;  // cold
                                f32 t18 = l7 - t17;  // cold
                                f32 t19 = (t18 >= 0.0f) ? l7 : t17;  // cold
                                m19 = (u64)v29;  // cold
                                m14 = t17;  // cold
                                m15 = t18;  // cold
                                m18 = t19;  // cold
                            }
                            m25 = m19;  // cold
                            m20 = m14;  // cold
                            m21 = m15;  // cold
                            m24 = m18;  // cold
                        }
                        m31 = m25;  // cold
                        m26 = m20;  // cold
                        m27 = m21;  // cold
                        m30 = m24;  // cold
                    }
                    if ((u64)((u64)l8 + 0x1) < (u64)(u32)(u32)m31) {  // cold
                        f32 nl3 = m26;  // cold
                        f32 nl4 = m27;  // cold
                        f32 nl7 = m30;  // cold
                        u64 nl8 = (u64)((u64)l8 + 0x1);  // cold
                        u64 nl9 = m31;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        l7 = nl7;  // cold
                        l8 = nl8;  // cold
                        l9 = nl9;  // cold
                        continue;
                    } else {
                        m36 = m30;  // cold
                        break;
                    }
                }
                m66 = m36;  // cold
            } else {
                f32 v30 = At<f32>((void*)t10, 0x0);
                f32 m60;
                f32 l10 = r0.f0;
                f32 l11 = r0.f1;
                f32 l12 = r0.f2;
                f32 l13 = r0.f3;
                f32 l14 = 0.0f;
                u64 l15 = 0x0;
                u64 l16 = (u64)v14;
                for (;;) {
                    u64 t20 = (u64)((u64)(u64)((frame + 0x8)) + l15);
                    u32 v31 = (u32)At<u8>((void*)t20, 0x1);
                    u64 t21 = (u64)((u8*)v1 + 0x4) + (u64)v31;
                    u32 v32 = (u32)At<u8>((void*)t21, 0x0);
                    u64 t22 = (u64)&((f32*)((u8*)self + 0x48))[(u64)v32];
                    u32 v33 = At<u32>((void*)t22, 0x0);
                    u64 m55;
                    f32 m50;
                    f32 m51;
                    f32 m54;
                    if (((v33 >> 31) & 1) != 0) {
                        m55 = l16;
                        m50 = l10;
                        m51 = l11;
                        m54 = l14;
                    } else {
                        u32 v34 = (u32)At<u16>((void*)v16, 0x3C);
                        u64 m49;
                        f32 m44;
                        f32 m45;
                        f32 m48;
                        if ((s32)v33 >= (s32)v34) {
                            m49 = l16;
                            m44 = l10;
                            m45 = l11;
                            m48 = l14;
                        } else {
                            u64 v35 = At<u64>((void*)v16, 0x48);
                            u64 t23 = (u64)&((u64*)(v35))[(u64)v33];
                            u64 v36 = At<u64>((void*)t23, 0x0);
                            u64 m43;
                            f32 m38;
                            f32 m39;
                            f32 m42;
                            if (v36 == 0) {
                                m43 = l16;
                                m38 = l10;
                                m39 = l11;
                                m42 = l14;
                            } else {
                                u64 v37 = At<u64>((void*)v36, 0x0);
                                u64 v38 = At<u64>((void*)v37, 0x70);
                                f32 r3 = ((f32 (*)(u64, void*, void*))v38)(v36, m12, m10);
                                u64 v39 = At<u64>((void*)v36, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x28);
                                f32 r4 = ((f32 (*)(u64, void*, void*))v40)(v36, m12, m10);
                                f32 t24 = r4 / v30;
                                u32 v41 = (u32)At<u8>(frame, 0x8);
                                f32 t25 = r3 * t24;
                                f32 t26 = l14 - t25;
                                f32 t27 = (t26 >= 0.0f) ? l14 : t25;
                                m43 = (u64)v41;
                                m38 = t25;
                                m39 = t26;
                                m42 = t27;
                            }
                            m49 = m43;
                            m44 = m38;
                            m45 = m39;
                            m48 = m42;
                        }
                        m55 = m49;
                        m50 = m44;
                        m51 = m45;
                        m54 = m48;
                    }
                    if ((u64)((u64)l15 + 0x1) < (u64)(u32)(u32)m55) {
                        f32 nl10 = m50;
                        f32 nl11 = m51;
                        f32 nl14 = m54;
                        u64 nl15 = (u64)((u64)l15 + 0x1);
                        u64 nl16 = m55;
                        l10 = nl10;
                        l11 = nl11;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m60 = m54;
                        break;
                    }
                }
                m66 = m60;
            }
            m73 = m66;
        }
        m80 = m73;
    }
    return m80;
}
