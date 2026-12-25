// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_7100341FAC(void*, u32, f32, f32, f32) __asm__("Fn_7100341FAC");
Pair2 Fn_71003421CC(void*, u32) __asm__("Fn_71003421CC");
Pair2 Fn_7100342374(void*, u64) __asm__("Fn_7100342374");
Pair2 Fn_71003425CC(void*, u64) __asm__("Fn_71003425CC");
f32 Fn_71003427AC(void*, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003427AC");
Pair2 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");

struct Obj341A94 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x60];
    u32 mUnkB0;  // 0xB0
};

f32 Fn_7100341A94(Obj341A94* self, u8* a1) __asm__("Fn_7100341A94");

// 0x7100341A94
f32 Fn_7100341A94(Obj341A94* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = At<u32>(a1, 0x0);
    Pair2 p0 = Fn_71003421CC(self, (u64)v0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 v1 = At<u32>(a1, 0x0);
    void* m138;
    u64 m137;
    if (v1 == 0x2u) {
        Fn_7100342374(self, 0x2);
        Fn_71003421CC(self, 0x2);
        u64 v2 = At<u64>(a1, 0x8);
        Fn_71003425CC(self, v2);
        u64 v3 = At<u64>(a1, 0x8);
        Pair2 p4 = Fn_71003425CC(self, (u64)((u64)v3 + 0xC));
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        m138 = self;
        m137 = y4;
    } else {
        u32 v4 = self->mUnkB0;
        u64 m129;
        if (v4 != 0x3u) {
            u64 m71;
            if (v4 > 0x4u) {
                m71 = y0;
            } else {
                u64 m63;
                switch (v4) {
                case 3:
                    {
                        m63 = y0;
                    }
                    break;
                case 0:
                case 2:
                case 4:
                    {
                        Fn_7100342374(self, (u64)v1);
                        Pair2 p6 = Fn_71003421CC(self, (u64)v1);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 m11;
                        if ((s32)v1 < (s32)0x1u) {
                            m11 = y6;
                        } else {
                            u64 t0 = (u64)((u64)v1 + ((u64)v1 << 1));
                            u64 t1 = (u64)(t0 << 2);
                            u64 m5;
                            u64 l0 = 0x0;
                            for (;;) {
                                u64 v5 = At<u64>(a1, 0x8);
                                u64 t2 = (u64)(v5 + l0);
                                Pair2 p7 = Fn_71003425CC(self, t2);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                if (t1 != (u64)((u64)l0 + 0xC)) {
                                    l0 = (u64)((u64)l0 + 0xC);
                                    continue;
                                } else {
                                    m5 = y7;
                                    break;
                                }
                            }
                            m11 = m5;
                        }
                        m63 = m11;
                    }
                    break;
                case 1:
                    {
                        u64 m56;
                        if ((s32)v1 <= (s32)0x0u) {
                            Pair2 p8 = Fn_7100342374(self, (u64)v1);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m56 = y8;
                        } else {
                            u64 t3 = (u64)((u64)v1 + ((u64)v1 << 1));
                            u64 t4 = (u64)(t3 << 2);
                            u64 l1 = y0;
                            u64 l2 = 0x0;
                            u64 l3 = 0xC;
                            for (;;) {
                                u32 v6 = self->mUnk10;
                                u32 v7 = self->mUnk14;
                                u64 v8 = At<u64>(a1, 0x8);
                                u32 m14;
                                u64 m16;
                                u64 m15;
                                u64 m13;
                                if ((s32)v6 >= (s32)v7) {
                                    u32 t5 = (u32)(v7 << 1);
                                    At<u64>(frame, 0x28) = v8;
                                    u32 t6 = (u32)((v7 == 0x0u) ? 0x4u : t5);
                                    u64 t7 = (u64)(s32)t6;
                                    Pair2 p9 = Fn_ReservePacked12HeapArray((u8*)self + 0x10, t7);
                                    u64 r9 = p9.x;
                                    u64 y9 = p9.y;
                                    u64 v9 = At<u64>(frame, 0x28);
                                    u32 v10 = self->mUnk10;
                                    m14 = v10;
                                    m16 = v9;
                                    m15 = 0xC;
                                    m13 = y9;
                                } else {
                                    m14 = v6;
                                    m16 = v8;
                                    m15 = l3;
                                    m13 = l1;
                                }
                                u64 v11 = self->mUnk18;
                                u32 t8 = (u32)(m14 + 0x1u);
                                u64 t9 = (u64)(m16 + l2);
                                self->mUnk10 = t8;
                                u32 v12 = At<u32>((void*)t9, 0x8);
                                u64 t10 = (u64)(v11 + (u64)(s64)(s32)m14 * (u64)(s64)(s32)(u32)m15);
                                u64 v13 = At<u64>((void*)t9, 0x0);
                                At<u32>((void*)t10, 0x8) = v12;
                                At<u64>((void*)t10, 0x0) = v13;
                                u32 v14 = self->mUnk30;
                                u32 v15 = self->mUnk34;
                                u32 m18;
                                u64 m20;
                                u64 m19;
                                u64 m17;
                                if ((s32)v14 >= (s32)v15) {
                                    u32 t11 = (u32)(v15 << 1);
                                    At<u64>(frame, 0x28) = t9;
                                    u32 t12 = (u32)((v15 == 0x0u) ? 0x4u : t11);
                                    u64 t13 = (u64)(s32)t12;
                                    Pair2 p10 = Fn_ReservePacked12HeapArray((u8*)self + 0x30, t13);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    u64 v16 = At<u64>(frame, 0x28);
                                    u32 v17 = self->mUnk30;
                                    m18 = v17;
                                    m20 = v16;
                                    m19 = 0xC;
                                    m17 = y10;
                                } else {
                                    m18 = v14;
                                    m20 = t9;
                                    m19 = m15;
                                    m17 = m13;
                                }
                                u64 v18 = self->mUnk38;
                                u32 t14 = (u32)(m18 + 0x1u);
                                self->mUnk30 = t14;
                                u64 v19 = At<u64>((void*)m20, 0x0);
                                u32 v20 = At<u32>((void*)m20, 0x8);
                                u64 t15 = (u64)(v18 + (u64)(s64)(s32)m18 * (u64)(s64)(s32)(u32)m19);
                                At<u32>((void*)t15, 0x8) = v20;
                                At<u64>((void*)t15, 0x0) = v19;
                                if (t4 != (u64)((u64)l2 + 0xC)) {
                                    u64 nl1 = m17;
                                    u64 nl2 = (u64)((u64)l2 + 0xC);
                                    u64 nl3 = m19;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Floats3f r11 = ((Floats3f (*)(void*, u64))Fn_7100342374)(self, (u64)v1);
                            u64 m46;
                            f32 l4 = r11.f0;
                            f32 l5 = r11.f1;
                            f32 l6 = r11.f2;
                            u64 l7 = 0x0;
                            for (;;) {
                                Floats3f r12 = Fn_7100341FAC(self, (u64)(u32)l7, l4, l5, l6);
                                u64 xj12_1 = JUNK_X(1);
                                u32 v21 = self->mUnk20;
                                u32 v22 = self->mUnk24;
                                u32 m33;
                                f32 m27;
                                f32 m28;
                                f32 m29;
                                u64 m32;
                                if ((s32)v21 >= (s32)v22) {
                                    u32 t16 = (u32)(v22 << 1);
                                    At<f32>(frame, 0x28) = r12.f0;
                                    u32 t17 = (u32)((v22 == 0x0u) ? 0x4u : t16);
                                    At<f32>(frame, 0x8) = r12.f1;
                                    u64 t18 = (u64)(s32)t17;
                                    At<f32>(frame, 0xC) = r12.f2;
                                    Pair2 p13 = Fn_ReservePacked12HeapArray((u8*)self + 0x20, t18);
                                    u64 r13 = p13.x;
                                    u64 y13 = p13.y;
                                    f32 v23 = At<f32>(frame, 0xC);
                                    f32 v24 = At<f32>(frame, 0x8);
                                    f32 v25 = At<f32>(frame, 0x28);
                                    u32 v26 = self->mUnk20;
                                    m33 = v26;
                                    m27 = v25;
                                    m28 = v24;
                                    m29 = v23;
                                    m32 = y13;
                                } else {
                                    m33 = v21;
                                    m27 = r12.f0;
                                    m28 = r12.f1;
                                    m29 = r12.f2;
                                    m32 = xj12_1;
                                }
                                u64 v27 = self->mUnk28;
                                u32 t19 = (u32)(m33 + 0x1u);
                                self->mUnk20 = t19;
                                u64 t20 = (u64)(v27 + (u64)(s64)(s32)m33 * (u64)(s64)(s32)0xCu);
                                At<f32>((void*)t20, 0x0) = m27;
                                At<f32>((void*)t20, 0x4) = m28;
                                At<f32>((void*)t20, 0x8) = m29;
                                u32 v28 = self->mUnk40;
                                u32 v29 = self->mUnk44;
                                u32 m40;
                                f32 m34;
                                f32 m35;
                                f32 m36;
                                u64 m39;
                                if ((s32)v28 >= (s32)v29) {
                                    u32 t21 = (u32)(v29 << 1);
                                    At<f32>(frame, 0x28) = m27;
                                    u32 t22 = (u32)((v29 == 0x0u) ? 0x4u : t21);
                                    At<f32>(frame, 0x8) = m28;
                                    u64 t23 = (u64)(s32)t22;
                                    At<f32>(frame, 0xC) = m29;
                                    Pair2 p14 = Fn_ReservePacked12HeapArray((u8*)self + 0x40, t23);
                                    u64 r14 = p14.x;
                                    u64 y14 = p14.y;
                                    f32 v30 = At<f32>(frame, 0xC);
                                    f32 v31 = At<f32>(frame, 0x8);
                                    f32 v32 = At<f32>(frame, 0x28);
                                    u32 v33 = self->mUnk40;
                                    m40 = v33;
                                    m34 = v32;
                                    m35 = v31;
                                    m36 = v30;
                                    m39 = y14;
                                } else {
                                    m40 = v28;
                                    m34 = m27;
                                    m35 = m28;
                                    m36 = m29;
                                    m39 = m32;
                                }
                                u64 v34 = self->mUnk48;
                                u32 t24 = (u32)(m40 + 0x1u);
                                u32 t25 = (u32)((u32)l7 + 0x1u);
                                self->mUnk40 = t24;
                                u64 t26 = (u64)(v34 + (u64)(s64)(s32)m40 * (u64)(s64)(s32)0xCu);
                                At<f32>((void*)t26, 0x0) = m34;
                                At<f32>((void*)t26, 0x4) = m35;
                                At<f32>((void*)t26, 0x8) = m36;
                                if (v1 != t25) {
                                    f32 nl4 = m34;
                                    f32 nl5 = m35;
                                    f32 nl6 = m36;
                                    u64 nl7 = (u64)t25;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m46 = m39;
                                    break;
                                }
                            }
                            m56 = m46;
                        }
                        m63 = m56;
                    }
                    break;
                }
                m71 = m63;
            }
            m129 = m71;
        } else {
            if (!((s32)v1 < (s32)0x1u)) {
                u64 t27 = (u64)((u64)v1 + ((u64)v1 << 1));
                u64 t28 = (u64)(t27 << 2);
                u64 l8 = y0;
                u64 l9 = 0x0;
                u64 l10 = 0xC;
                for (;;) {
                    u32 v35 = self->mUnk10;
                    u32 v36 = self->mUnk14;
                    u64 v37 = At<u64>(a1, 0x8);
                    u32 m75;
                    u64 m77;
                    u64 m76;
                    u64 m74;
                    if ((s32)v35 >= (s32)v36) {
                        u32 t29 = (u32)(v36 << 1);
                        At<u64>(frame, 0x28) = v37;
                        u32 t30 = (u32)((v36 == 0x0u) ? 0x4u : t29);
                        u64 t31 = (u64)(s32)t30;
                        Pair2 p15 = Fn_ReservePacked12HeapArray((u8*)self + 0x10, t31);
                        u64 r15 = p15.x;
                        u64 y15 = p15.y;
                        u64 v38 = At<u64>(frame, 0x28);
                        u32 v39 = self->mUnk10;
                        m75 = v39;
                        m77 = v38;
                        m76 = 0xC;
                        m74 = y15;
                    } else {
                        m75 = v35;
                        m77 = v37;
                        m76 = l10;
                        m74 = l8;
                    }
                    u64 v40 = self->mUnk18;
                    u32 t32 = (u32)(m75 + 0x1u);
                    u64 t33 = (u64)(m77 + l9);
                    self->mUnk10 = t32;
                    u32 v41 = At<u32>((void*)t33, 0x8);
                    u64 t34 = (u64)(v40 + (u64)(s64)(s32)m75 * (u64)(s64)(s32)(u32)m76);
                    u64 v42 = At<u64>((void*)t33, 0x0);
                    At<u32>((void*)t34, 0x8) = v41;
                    At<u64>((void*)t34, 0x0) = v42;
                    u32 v43 = self->mUnk30;
                    u32 v44 = self->mUnk34;
                    u32 m79;
                    u64 m81;
                    u64 m80;
                    u64 m78;
                    if ((s32)v43 >= (s32)v44) {
                        u32 t35 = (u32)(v44 << 1);
                        At<u64>(frame, 0x28) = t33;
                        u32 t36 = (u32)((v44 == 0x0u) ? 0x4u : t35);
                        u64 t37 = (u64)(s32)t36;
                        Pair2 p16 = Fn_ReservePacked12HeapArray((u8*)self + 0x30, t37);
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        u64 v45 = At<u64>(frame, 0x28);
                        u32 v46 = self->mUnk30;
                        m79 = v46;
                        m81 = v45;
                        m80 = 0xC;
                        m78 = y16;
                    } else {
                        m79 = v43;
                        m81 = t33;
                        m80 = m76;
                        m78 = m74;
                    }
                    u64 v47 = self->mUnk38;
                    u32 t38 = (u32)(m79 + 0x1u);
                    self->mUnk30 = t38;
                    u64 v48 = At<u64>((void*)m81, 0x0);
                    u32 v49 = At<u32>((void*)m81, 0x8);
                    u64 t39 = (u64)(v47 + (u64)(s64)(s32)m79 * (u64)(s64)(s32)(u32)m80);
                    At<u32>((void*)t39, 0x8) = v49;
                    At<u64>((void*)t39, 0x0) = v48;
                    if (t28 != (u64)((u64)l9 + 0xC)) {
                        u64 nl8 = m78;
                        u64 nl9 = (u64)((u64)l9 + 0xC);
                        u64 nl10 = m80;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t40 = (u64)((u64)(s64)(s32)v1 * (u64)(s64)(s32)0x55555556u);
            u64 t41 = (u64)(t40 >> 63);
            u64 t42 = (u64)(t40 >> 32);
            u32 t43 = (u32)((u32)t42 + (u32)t41);
            u32 t44 = (u32)(t43 + 0x1u);
            Floats3f r17 = ((Floats3f (*)(void*, u64))Fn_7100342374)(self, (u64)t44);
            u64 xj17_1 = JUNK_X(1);
            u64 m122;
            if (((s64)(s32)v1 + (s64)(s32)0x2u) < 0) {
                m122 = xj17_1;
            } else {
                u64 m111;
                f32 l11 = r17.f0;
                f32 l12 = r17.f1;
                f32 l13 = r17.f2;
                u64 l14 = (u64)t44;
                u64 l15 = 0x0;
                for (;;) {
                    u32 v50 = (u32)self->mUnk08;
                    u32 m90;
                    if (((v50 >> 0) & 1) != 0) {
                        u32 t45 = (u32)(v1 == 0 ? 0 : ((s32)(u32)l15 == (u32)1 << 31 && (s32)v1 == -1) ? (s32)(u32)l15 : (s32)(u32)l15 / (s32)v1);
                        u32 t46 = (u32)((u32)l15 - t45 * v1);
                        m90 = t46;
                    } else {
                        u32 t47 = (u32)(((s32)(u32)l15 < (s32)v1) ? (u32)l15 : v1);
                        m90 = t47;
                    }
                    Floats3f r18 = Fn_7100341FAC(self, (u64)m90, l11, l12, l13);
                    u64 xj18_1 = JUNK_X(1);
                    u32 v51 = self->mUnk20;
                    u32 v52 = self->mUnk24;
                    u32 m98;
                    f32 m92;
                    f32 m93;
                    f32 m94;
                    u64 m97;
                    if ((s32)v51 >= (s32)v52) {
                        u32 t48 = (u32)(v52 << 1);
                        At<f32>(frame, 0x28) = r18.f0;
                        u32 t49 = (u32)((v52 == 0x0u) ? 0x4u : t48);
                        At<f32>(frame, 0x8) = r18.f1;
                        u64 t50 = (u64)(s32)t49;
                        At<f32>(frame, 0xC) = r18.f2;
                        Pair2 p19 = Fn_ReservePacked12HeapArray((u8*)self + 0x20, t50);
                        u64 r19 = p19.x;
                        u64 y19 = p19.y;
                        f32 v53 = At<f32>(frame, 0xC);
                        f32 v54 = At<f32>(frame, 0x8);
                        f32 v55 = At<f32>(frame, 0x28);
                        u32 v56 = self->mUnk20;
                        m98 = v56;
                        m92 = v55;
                        m93 = v54;
                        m94 = v53;
                        m97 = y19;
                    } else {
                        m98 = v51;
                        m92 = r18.f0;
                        m93 = r18.f1;
                        m94 = r18.f2;
                        m97 = xj18_1;
                    }
                    u64 v57 = self->mUnk28;
                    u32 t51 = (u32)(m98 + 0x1u);
                    self->mUnk20 = t51;
                    u64 t52 = (u64)(v57 + (u64)(s64)(s32)m98 * (u64)(s64)(s32)0xCu);
                    At<f32>((void*)t52, 0x0) = m92;
                    At<f32>((void*)t52, 0x4) = m93;
                    At<f32>((void*)t52, 0x8) = m94;
                    u32 v58 = self->mUnk40;
                    u32 v59 = self->mUnk44;
                    u32 m105;
                    f32 m99;
                    f32 m100;
                    f32 m101;
                    u64 m104;
                    if ((s32)v58 >= (s32)v59) {
                        u32 t53 = (u32)(v59 << 1);
                        At<f32>(frame, 0x28) = m92;
                        u32 t54 = (u32)((v59 == 0x0u) ? 0x4u : t53);
                        At<f32>(frame, 0x8) = m93;
                        u64 t55 = (u64)(s32)t54;
                        At<f32>(frame, 0xC) = m94;
                        Pair2 p20 = Fn_ReservePacked12HeapArray((u8*)self + 0x40, t55);
                        u64 r20 = p20.x;
                        u64 y20 = p20.y;
                        f32 v60 = At<f32>(frame, 0xC);
                        f32 v61 = At<f32>(frame, 0x8);
                        f32 v62 = At<f32>(frame, 0x28);
                        u32 v63 = self->mUnk40;
                        m105 = v63;
                        m99 = v62;
                        m100 = v61;
                        m101 = v60;
                        m104 = y20;
                    } else {
                        m105 = v58;
                        m99 = m92;
                        m100 = m93;
                        m101 = m94;
                        m104 = m97;
                    }
                    u64 v64 = self->mUnk48;
                    u32 t56 = (u32)(m105 + 0x1u);
                    u32 t57 = (u32)((u32)l14 - 0x1u);
                    u32 t58 = (u32)((u32)l15 + 0x3u);
                    self->mUnk40 = t56;
                    u64 t59 = (u64)(v64 + (u64)(s64)(s32)m105 * (u64)(s64)(s32)0xCu);
                    At<f32>((void*)t59, 0x0) = m99;
                    At<f32>((void*)t59, 0x4) = m100;
                    At<f32>((void*)t59, 0x8) = m101;
                    if ((u32)l14 != 0x1u) {
                        f32 nl11 = m99;
                        f32 nl12 = m100;
                        f32 nl13 = m101;
                        u64 nl14 = (u64)t57;
                        u64 nl15 = (u64)t58;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        m111 = m104;
                        break;
                    }
                }
                m122 = m111;
            }
            m129 = m122;
        }
        m138 = self;
        m137 = m129;
    }
    return Fn_71003427AC(m138, m137, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
}
