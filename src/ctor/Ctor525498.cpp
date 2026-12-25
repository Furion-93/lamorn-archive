// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_71003789D0(u64, void*, u64, f32) __asm__("Fn_71003789D0");
Floats4f Fn_7100525B10(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100525B10");
Result Fn_7100525B80(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100525B80");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*, f32, f32, f32, f32) __asm__("_ZN8AssetRef3GetEv");
void Fn_Sound525A58_Stop(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN11Sound525A584StopEv");

struct Obj525498 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x28];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
};

void Init525498(Obj525498* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100525498
void Init525498(Obj525498* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 frame[0x48];
    u32 v0 = self->mUnkD0;
    if ((u32)(v0 + 0x1u) == 0) {
        u32 v1 = (u32)self->mUnkC8;
        if (v1 == 0) {
            u64 v2 = self->mUnk48;  // cold
            if (v2 == 0) {  // cold
                goto tail0;  // cold
            } else {
                u64 v3 = At<u64>((void*)v2, 0x0);  // warm 1
                u64 v4 = At<u64>((void*)v3, 0x10);  // warm 1
                return (void)((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64, f32))v4)(v2, (u8*)self + 0x40, 0x0, v4, a4, a5, a6, a7, f0);  // warm 1
                return;  // warm 1
            }
        } else {
            f32 v5 = self->mUnkD4;
            f32 t0 = v5 + f0;
            u64 v6 = self->mUnkB8;
            self->mUnkD4 = t0;
            u64 t1 = __atomic_load_n((u64*)((u8*)v6 + 0x38), __ATOMIC_ACQUIRE);
            if (!(t1 == 0)) {
                u64 v7 = At<u64>((void*)t1, 0x0);
                if (!(v7 == 0)) {
                    u64 v8 = self->mUnk30;
                    u32 v9 = (u32)At<u8>((void*)v8, 0x5C);
                    if (v9 != 0) {
                        u64 v10 = self->mUnk20;  // warm 1
                        Floats4f r1 = Fn_7100525B10((frame + 0x20), (u8*)self + 0xB8, t0, v5, f2, f3, f4, f5, f6, f7);  // warm 1
                        new ((frame + 0x3C)) Result(Fn_7100525B80(v10, (frame + 0x20), 0x2, 1.0f, r1.f1, r1.f2, r1.f3));  // warm 1
                        u32 v11 = At<u32>(frame, 0x3C);  // warm 1
                        self->mUnkD0 = v11;  // warm 1
                        Fn_7100019F00((frame + 0x20));  // warm 1
                    } else {
                        u64 v12 = self->mUnk20;
                        Floats4f r4 = Fn_AssetRef_C1ERKS_((frame + 0x20), (u8*)self + 0xB8, t0, v5, f2, f3, f4, f5, f6, f7);
                        u64 r5 = Fn_AssetRef_Get((frame + 0x20), r4.f0, r4.f1, r4.f2, r4.f3);
                        u64 v13 = At<u64>((void*)r5, 0x8);
                        At<u64>(frame, 0x30) = v13;
                        new ((frame + 0x3C)) Result(Fn_71003789D0(v12, (frame + 0x20), 0x2, 1.0f));
                        u32 v14 = At<u32>(frame, 0x3C);
                        self->mUnkD0 = v14;
                        Fn_7100019F00((frame + 0x20));
                        u32 v15 = self->mUnkD0;
                        if (!((u32)(v15 + 0x1u) == 0)) {
                            u64 t2 = (u64)((u64)v15 & 0x7Full);
                            u64 t3 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x3B8u);
                            u32 v16 = At<u32>((void*)t3, 0x8);
                            if (!(v16 != v15)) {
                                u64 t4 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x3B8u);
                                At<u8>((void*)t4, 0x64) = 0x0;
                            }
                        }
                    }
                }
            }
            goto tail0;
        }
    } else {
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>((void*)v17, 0x38);
        u64 v19 = At<u64>((void*)v17, 0xF0);
        u64 v20 = (u64)(s32)At<u32>((void*)v17, 0xE8);
        u64 m62;
        u64 m68;
        if ((u32)v20 == 0) {
            m62 = v19;
            goto tail2;
        }
        {
            u64 t5 = (u64)(v20 << 2);
            u64 l0 = v19;
            u64 l1 = t5;
            for (;;) {
                u32 v21 = At<u32>((void*)l0, 0x0);
                if (v21 == 0x21C57D2Bu) {
                    m62 = l0;
                    goto tail2;
                } else {
                    u64 t6 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m68 = (u64)(u64)G_71013CE3C0;
            goto tail3;
        }
        tail2:;
        {
            u64 t7 = (u64)&((f32*)(v19))[v20];
            u64 m66;
            if ((u8*)m62 == (u8*)t7) {
                m66 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 t8 = (u64)(m62 - v19);
                u64 v22 = At<u64>((void*)v17, 0xB0);
                u64 t9 = (u64)(v22 + t8);
                m66 = t9;
            }
            m68 = m66;
        }
        tail3:;
        f32 v23 = At<f32>((void*)v18, 0x0);
        f32 v24 = At<f32>((void*)v18, 0x4);
        f32 v25 = At<f32>((void*)v18, 0x8);
        f32 v26 = At<f32>((void*)v18, 0xC);
        f32 v27 = At<f32>((void*)v18, 0x10);
        f32 v28 = At<f32>((void*)v18, 0x14);
        At<f32>(frame, 0x4) = f0;
        f32 v29 = At<f32>((void*)v18, 0x18);
        f32 v30 = At<f32>((void*)v18, 0x1C);
        f32 v31 = At<f32>((void*)v18, 0x20);
        f32 v32 = At<f32>((void*)v18, 0x24);
        At<f32>(frame, 0xC) = v32;
        f32 v33 = At<f32>((void*)v18, 0x28);
        f32 v34 = At<f32>((void*)v18, 0x2C);
        At<f32>(frame, 0x18) = v27;
        At<f32>(frame, 0x1C) = v33;
        u32 v35 = At<u32>((void*)m68, 0x0);
        At<f32>(frame, 0x10) = v31;
        At<f32>(frame, 0x14) = v28;
        u32 m96;
        f32 m213;
        f32 m212;
        f32 m224;
        f32 m227;
        f32 m228;
        f32 m229;
        f32 m230;
        f32 m216;
        f32 m215;
        f32 m214;
        f32 m218;
        f32 m219;
        f32 m231;
        f32 m232;
        f32 m217;
        if (!((u32)(v35 + 0x1u) == 0)) {
            m96 = v35;
            goto tail4;
        }
        {
            u64 v36 = At<u64>((void*)v17, 0xD0);
            u64 v37 = (u64)(s32)At<u32>((void*)v17, 0xC8);
            u64 m77;
            u64 m84;
            if ((u32)v37 == 0) {
                m77 = v36;
                goto tail5;
            }
            {
                u64 t10 = (u64)(v37 << 2);
                u64 l2 = v36;
                u64 l3 = t10;
                for (;;) {
                    u32 v38 = At<u32>((void*)l2, 0x0);
                    if (v38 == 0xFBBDACDu) {
                        m77 = l2;
                        goto tail5;
                    } else {
                        u64 t11 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m84 = (u64)(u64)G_71013CE3C0;
                goto tail6;
            }
            tail5:;
            {
                u64 t12 = (u64)&((f32*)(v36))[v37];
                u64 m80;
                if ((u8*)m77 != (u8*)t12) {
                    u64 v39 = At<u64>((void*)v17, 0xB0);
                    u64 t13 = (u64)(m77 - v36);
                    u64 t14 = (u64)(v39 + t13);
                    m80 = t14;
                } else {
                    m80 = (u64)(u64)G_71013CE3C0;
                }
                m84 = m80;
            }
            tail6:;
            u32 v40 = At<u32>((void*)m84, 0x0);
            if ((u32)(v40 + 0x1u) != 0) {
                m96 = v40;
                goto tail4;
            } else {
                At<u32>(frame, 0x8) = 0x0;
                goto tail7;
            }
            tail7:;
            {
            }
            m213 = 0.0f;
            m212 = 0.0f;
            m224 = v28;
            m227 = v31;
            m228 = v32;
            m229 = f6;
            m230 = f7;
            m216 = v34;
            m215 = v30;
            m214 = v26;
            m218 = v23;
            m219 = v24;
            m231 = v25;
            m232 = v29;
            m217 = 0.0f;
            goto tail9;
        }
        tail4:;
        {
            u32 t15 = (u32)(m96 & 0x1FFFFu);
            u64 t16 = (u64)((u64)a1 + ((u64)(u32)t15 << 4));
            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
            u64 v41 = At<u64>((void*)t17, 0x0);
            f32 m174;
            f32 m173;
            f32 m185;
            f32 m188;
            f32 m189;
            f32 m191;
            f32 m192;
            f32 m177;
            f32 m176;
            f32 m175;
            f32 m179;
            f32 m180;
            f32 m193;
            f32 m194;
            f32 m178;
            if (v41 == 0) {
                goto tail10;  // warm 1
            }
            {
                u32 v42 = At<u32>((void*)v41, 0x18);
                f32 m136;
                f32 m116;
                f32 m149;
                f32 m117;
                f32 m151;
                f32 m118;
                f32 m152;
                f32 m139;
                f32 m138;
                f32 m137;
                f32 m141;
                f32 m142;
                f32 m153;
                f32 m154;
                f32 m140;
                if (v42 != m96) {
                    goto tail10;  // warm 1
                }
                {
                    u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                    At<u32>(frame, 0x8) = 0x0;
                    u32 t18 = (u32)(v43 & 0x6u);
                    if (t18 != 0x2u) {
                        m116 = v32;  // warm 1
                        m117 = f6;  // warm 1
                        m118 = f7;  // warm 1
                        goto tail11;  // warm 1
                    }
                    u64 v44 = At<u64>((void*)v41, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x18);
                    u64 r8 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v45)(v41, a1, f0, v27, v28, v31, v32, 0.0f);
                    if ((u32)r8 != 0xFBBDACDu) {
                        m116 = JUNK_S(4);  // warm 1
                        m117 = JUNK_S(6);  // warm 1
                        m118 = JUNK_S(7);  // warm 1
                        goto tail11;  // warm 1
                    }
                    u64 v46 = At<u64>((void*)v41, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x80);
                    u64 r9 = ((u64 (*)(u64, u64))v47)(v41, a1);
                    f32 m97;
                    f32 m110;
                    f32 m112;
                    f32 m113;
                    f32 m100;
                    f32 m99;
                    f32 m98;
                    f32 m102;
                    f32 m103;
                    f32 m114;
                    f32 m115;
                    f32 m101;
                    if (r9 == 0) {
                        m97 = 0.0f;
                        m110 = JUNK_S(4);
                        m112 = JUNK_S(6);
                        m113 = JUNK_S(7);
                        m100 = v34;
                        m99 = v30;
                        m98 = v26;
                        m102 = v23;
                        m103 = v24;
                        m114 = v25;
                        m115 = v29;
                        m101 = 0.0f;
                    } else {
                        f64 v48 = At<f64>((void*)r9, 0x28);
                        f64 v49 = At<f64>((void*)r9, 0x30);
                        f64 v50 = At<f64>((void*)r9, 0x120);
                        f64 v51 = At<f64>((void*)r9, 0x128);
                        f64 t19 = v49 - v51;
                        f64 v52 = At<f64>((void*)r9, 0x38);
                        f64 v53 = At<f64>((void*)r9, 0x130);
                        f64 t20 = v48 - v50;
                        f32 v54 = At<f32>((void*)r9, 0x48);
                        f32 v55 = At<f32>((void*)r9, 0x4C);
                        f64 t21 = v52 - v53;
                        f32 v56 = At<f32>((void*)r9, 0x40);
                        f32 v57 = At<f32>((void*)r9, 0x44);
                        f32 t22 = v57 + v57;
                        f32 t23 = v54 + v54;
                        f32 t24 = v55 + v55;
                        f32 t25 = (f32)t19;
                        f32 t26 = (f32)t20;
                        f32 t27 = (f32)t21;
                        f32 t28 = v56 * t22;
                        f32 t29 = v56 * t23;
                        f32 t30 = v56 * t24;
                        f32 t31 = v57 * t22;
                        f32 t32 = t22 * v54;
                        f32 t33 = t22 * v55;
                        f32 t34 = v54 * t23;
                        f32 t35 = t23 * v55;
                        f32 t36 = v55 * t24;
                        f32 t37 = t32 - t30;
                        f32 t38 = t32 + t30;
                        f32 t39 = t33 + t29;
                        f32 t40 = t33 - t29;
                        f32 t41 = t35 - t28;
                        f32 t42 = 1.0f - t34;
                        At<f32>(frame, 0x18) = t38;
                        f32 t43 = 1.0f - t31;
                        f32 t44 = t42 - t36;
                        f32 t45 = t43 - t36;
                        At<f32>(frame, 0x10) = t40;
                        At<f32>(frame, 0x14) = t45;
                        f32 t46 = t28 + t35;
                        f32 t47 = t43 - t34;
                        At<f32>(frame, 0x1C) = t47;
                        f64 v58 = At<f64>((void*)r9, 0x50);
                        f64 v59 = At<f64>((void*)r9, 0x58);
                        f64 t48 = v59 - v51;
                        f64 t49 = v58 - v50;
                        f64 v60 = At<f64>((void*)r9, 0x60);
                        f32 t50 = (f32)t48;
                        f64 t51 = v60 - v53;
                        f32 t52 = (f32)t49;
                        f32 t53 = t25 - t50;
                        f32 t54 = (f32)t51;
                        f32 t55 = t26 - t52;
                        f32 t56 = t27 - t54;
                        At<f32>(frame, 0x8) = t56;
                        At<f32>(frame, 0xC) = t46;
                        m97 = t53;
                        m110 = t43;
                        m112 = t46;
                        m113 = t32;
                        m100 = t27;
                        m99 = t25;
                        m98 = t26;
                        m102 = t44;
                        m103 = t37;
                        m114 = t39;
                        m115 = t41;
                        m101 = t55;
                    }
                    m136 = m97;
                    m149 = m110;
                    m151 = m112;
                    m152 = m113;
                    m139 = m100;
                    m138 = m99;
                    m137 = m98;
                    m141 = m102;
                    m142 = m103;
                    m153 = m114;
                    m154 = m115;
                    m140 = m101;
                    goto tail13;
                }
                tail11:;
                {
                    m136 = 0.0f;
                    m149 = m116;
                    m151 = m117;
                    m152 = m118;
                    m139 = v34;
                    m138 = v30;
                    m137 = v26;
                    m141 = v23;
                    m142 = v24;
                    m153 = v25;
                    m154 = v29;
                    m140 = 0.0f;
                }
                tail13:;
                m174 = m136;
                m173 = JUNK_S(0);
                m185 = JUNK_S(2);
                m188 = JUNK_S(3);
                m189 = m149;
                m191 = m151;
                m192 = m152;
                m177 = m139;
                m176 = m138;
                m175 = m137;
                m179 = m141;
                m180 = m142;
                m193 = m153;
                m194 = m154;
                m178 = m140;
                goto tail14;
            }
            tail10:;
            {
                At<u32>(frame, 0x8) = 0x0;
                m174 = 0.0f;
                m173 = f0;
                m185 = v28;
                m188 = v31;
                m189 = v32;
                m191 = f6;
                m192 = f7;
                m177 = v34;
                m176 = v30;
                m175 = v26;
                m179 = v23;
                m180 = v24;
                m193 = v25;
                m194 = v29;
                m178 = 0.0f;
            }
            tail14:;
            m213 = m174;
            m212 = m173;
            m224 = m185;
            m227 = m188;
            m228 = m189;
            m229 = m191;
            m230 = m192;
            m216 = m177;
            m215 = m176;
            m214 = m175;
            m218 = m179;
            m219 = m180;
            m231 = m193;
            m232 = m194;
            m217 = m178;
        }
        tail9:;
        u64 v61 = self->mUnk88;
        At<f32>(frame, 0x0) = m213;
        f32 m253;
        f32 m254;
        f32 m255;
        f32 m251;
        f32 m252;
        f32 m260;
        f32 m266;
        if (v61 == 0) {
            m253 = m214;
            m254 = m215;
            m255 = m216;
            m251 = m212;
            m252 = m213;
            m260 = m224;
            m266 = m230;
        } else {
            u64 v62 = At<u64>((void*)v61, 0x0);
            u64 v63 = self->mUnk20;
            u64 v64 = At<u64>((void*)v62, 0x18);
            new ((frame + 0x20)) Result(((Result (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v64)(v61, a1, v63, 0xFFFFFFFF, 0x0, m212, m213, m224, m227, m228, JUNK_S(5), m229, m230));
            u32 v65 = (u32)At<u8>(frame, 0x2C);
            f32 v66 = At<f32>(frame, 0x28);
            f32 v67 = At<f32>(frame, 0x20);
            f32 v68 = At<f32>(frame, 0x24);
            f32 t57 = (v65 == 0x0u) ? m216 : v66;
            f32 t58 = (v65 == 0x0u) ? m215 : v68;
            f32 t59 = (v65 == 0x0u) ? m214 : v67;
            m253 = t59;
            m254 = t58;
            m255 = t57;
            m251 = v67;
            m252 = v68;
            m260 = v66;
            m266 = JUNK_S(7);
        }
        f32 v69 = At<f32>(frame, 0x14);
        f32 v70 = At<f32>(frame, 0x18);
        u32 v71 = self->mUnkD0;
        f32 v72 = At<f32>(frame, 0xC);
        f32 v73 = At<f32>(frame, 0x10);
        f32 m301;
        f32 m302;
        f32 m303;
        f32 m304;
        f32 m305;
        if ((u32)(v71 + 0x1u) == 0) {
            m301 = m251;
            m302 = m252;
            m303 = m260;
            m304 = v70;
            m305 = m266;
            goto tail15;
        }
        {
            u64 t60 = (u64)((u64)v71 & 0x7Full);
            u64 t61 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t60 * (u64)(u64)(u32)0x3B8u);
            u32 v74 = At<u32>((void*)t61, 0x8);
            u32 m288;
            f32 m283;
            f32 m284;
            f32 m285;
            f32 m286;
            f32 m287;
            if (v74 != v71) {
                m288 = v71;
                m283 = m251;
                m284 = m252;
                m285 = m260;
                m286 = v70;
                m287 = m266;
                goto tail16;
            } else {
                u32 t62 = __builtin_bit_cast(u32, m218);
                if ((u32)(0x7F800000u & (u32)~t62) == 0) {
                    m288 = v71;
                    m283 = m251;
                    m284 = m252;
                    m285 = m260;
                    m286 = v70;
                    m287 = m266;
                    goto tail16;
                } else {
                    u32 t63 = __builtin_bit_cast(u32, m219);
                    if ((u32)(0x7F800000u & (u32)~t63) == 0) {
                        m288 = v71;
                        m283 = m251;
                        m284 = m252;
                        m285 = m260;
                        m286 = v70;
                        m287 = m266;
                        goto tail16;
                    } else {
                        u32 t64 = __builtin_bit_cast(u32, m231);
                        if ((u32)(0x7F800000u & (u32)~t64) == 0) {
                            m288 = v71;
                            m283 = m251;
                            m284 = m252;
                            m285 = m260;
                            m286 = v70;
                            m287 = m266;
                            goto tail16;
                        } else {
                            u32 t65 = __builtin_bit_cast(u32, m253);
                            if ((u32)(0x7F800000u & (u32)~t65) == 0) {
                                m288 = v71;
                                m283 = m251;
                                m284 = m252;
                                m285 = m260;
                                m286 = v70;
                                m287 = m266;
                                goto tail16;
                            } else {
                                u32 t66 = __builtin_bit_cast(u32, v70);
                                if ((u32)(0x7F800000u & (u32)~t66) == 0) {
                                    m288 = v71;
                                    m283 = m251;
                                    m284 = m252;
                                    m285 = m260;
                                    m286 = v70;
                                    m287 = m266;
                                    goto tail16;
                                } else {
                                    u32 t67 = __builtin_bit_cast(u32, v69);
                                    if ((u32)(0x7F800000u & (u32)~t67) == 0) {
                                        m288 = v71;
                                        m283 = m251;
                                        m284 = m252;
                                        m285 = m260;
                                        m286 = v70;
                                        m287 = m266;
                                        goto tail16;
                                    } else {
                                        u32 t68 = __builtin_bit_cast(u32, m232);
                                        if ((u32)(0x7F800000u & (u32)~t68) == 0) {
                                            m288 = v71;
                                            m283 = m251;
                                            m284 = m252;
                                            m285 = m260;
                                            m286 = v70;
                                            m287 = m266;
                                            goto tail16;
                                        } else {
                                            u32 t69 = __builtin_bit_cast(u32, m254);
                                            if ((u32)(0x7F800000u & (u32)~t69) == 0) {
                                                m288 = v71;
                                                m283 = m251;
                                                m284 = m252;
                                                m285 = m260;
                                                m286 = v70;
                                                m287 = m266;
                                                goto tail16;
                                            } else {
                                                u32 t70 = __builtin_bit_cast(u32, v73);
                                                if ((u32)(0x7F800000u & (u32)~t70) == 0) {
                                                    m288 = v71;
                                                    m283 = m251;
                                                    m284 = m252;
                                                    m285 = m260;
                                                    m286 = v70;
                                                    m287 = m266;
                                                    goto tail16;
                                                } else {
                                                    u32 t71 = __builtin_bit_cast(u32, v72);
                                                    if ((u32)(0x7F800000u & (u32)~t71) == 0) {
                                                        m288 = v71;
                                                        m283 = m251;
                                                        m284 = m252;
                                                        m285 = m260;
                                                        m286 = v70;
                                                        m287 = m266;
                                                        goto tail16;
                                                    } else {
                                                        u32 v75 = At<u32>(frame, 0x1C);
                                                        if ((u32)(0x7F800000u & (u32)~v75) == 0) {
                                                            m288 = v71;
                                                            m283 = m251;
                                                            m284 = m252;
                                                            m285 = m260;
                                                            m286 = v70;
                                                            m287 = m266;
                                                            goto tail16;
                                                        } else {
                                                            u32 t72 = __builtin_bit_cast(u32, m255);
                                                            if ((u32)(0x7F800000u & (u32)~t72) == 0) {
                                                                m288 = v71;
                                                                m283 = m251;
                                                                m284 = m252;
                                                                m285 = m260;
                                                                m286 = v70;
                                                                m287 = m266;
                                                                goto tail16;
                                                            } else {
                                                                f32 v76 = At<f32>(frame, 0x4);
                                                                f32 t73 = 1.0f / v76;
                                                                f32 t74 = t73 * m217;
                                                                u32 t75 = __builtin_bit_cast(u32, t74);
                                                                if ((u32)(0x7F800000u & (u32)~t75) == 0) {
                                                                    m288 = v71;
                                                                    m283 = t74;
                                                                    m284 = 1.0f;
                                                                    m285 = t73;
                                                                    m286 = v70;
                                                                    m287 = m266;
                                                                    goto tail16;
                                                                } else {
                                                                    f32 v77 = At<f32>(frame, 0x0);
                                                                    f32 t76 = t73 * v77;
                                                                    u32 t77 = __builtin_bit_cast(u32, t76);
                                                                    if ((u32)(0x7F800000u & (u32)~t77) == 0) {
                                                                        m288 = v71;
                                                                        m283 = t74;
                                                                        m284 = t76;
                                                                        m285 = t73;
                                                                        m286 = v70;
                                                                        m287 = m266;
                                                                        goto tail16;
                                                                    } else {
                                                                        f32 v78 = At<f32>(frame, 0x8);
                                                                        f32 t78 = t73 * v78;
                                                                        u32 t79 = __builtin_bit_cast(u32, t78);
                                                                        if ((u32)(0x7F800000u & (u32)~t79) == 0) {
                                                                            m288 = v71;
                                                                            m283 = t74;
                                                                            m284 = t76;
                                                                            m285 = t78;
                                                                            m286 = v70;
                                                                            m287 = v78;
                                                                            goto tail16;
                                                                        } else {
                                                                            u64 t80 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t60 * (u64)(u64)(u32)0x3B8u);
                                                                            At<f32>((void*)t80, 0xE4) = m253;
                                                                            At<f32>((void*)t80, 0xE8) = v70;
                                                                            f32 v79 = At<f32>(frame, 0x1C);
                                                                            At<f32>((void*)t80, 0xDC) = m219;
                                                                            At<f32>((void*)t80, 0xE0) = m231;
                                                                            At<f32>((void*)t80, 0xEC) = v69;
                                                                            At<f32>((void*)t80, 0xF0) = m232;
                                                                            At<f32>((void*)t80, 0xF4) = m254;
                                                                            At<f32>((void*)t80, 0xF8) = v73;
                                                                            At<f32>((void*)t80, 0x104) = m255;
                                                                            At<f32>((void*)t80, 0xCC) = t74;
                                                                            At<f32>((void*)t80, 0xD0) = t76;
                                                                            At<f32>((void*)t80, 0xD4) = t78;
                                                                            At<f32>((void*)t80, 0xD8) = m218;
                                                                            At<f32>((void*)t80, 0xFC) = v72;
                                                                            At<f32>((void*)t80, 0x100) = v79;
                                                                            u32 v80 = self->mUnkD0;
                                                                            if ((u32)(v80 + 0x1u) == 0) {
                                                                                m301 = t74;
                                                                                m302 = t76;
                                                                                m303 = t78;
                                                                                m304 = v79;
                                                                                m305 = v78;
                                                                                goto tail15;
                                                                            } else {
                                                                                m288 = v80;
                                                                                m283 = t74;
                                                                                m284 = t76;
                                                                                m285 = t78;
                                                                                m286 = v79;
                                                                                m287 = v78;
                                                                                goto tail16;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            tail16:;
            {
                u32 t81 = (u32)(m288 & 0x7Fu);
                u64 t82 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t81 * (u64)(u64)(u32)0x3B8u);
                u32 v81 = At<u32>((void*)t82, 0x8);
                if (v81 != m288) {
                    m301 = m283;
                    m302 = m284;
                    m303 = m285;
                    m304 = m286;
                    m305 = m287;
                    goto tail15;
                }
                u64 t83 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t81 * (u64)(u64)(u32)0x3B8u);
                u32 v82 = (u32)At<u16>((void*)t83, 0x62);
                if (!(((v82 >> 4) & 1) == 0)) {
                    m301 = m283;
                    m302 = m284;
                    m303 = m285;
                    m304 = m286;
                    m305 = m287;
                    goto tail15;
                }
            }
            goto tail28;
        }
        tail15:;
        {
            Fn_Sound525A58_Stop(self, m301, m302, m303, m304, v69, v73, v72, m305);
        }
        tail28:;
        goto tail0;
    }
    tail0:;
    {
        return;
    }
}
