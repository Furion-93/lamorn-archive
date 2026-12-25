// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
Floats4f Fn_7100641FE0() __asm__("Fn_7100641FE0");
u32 Fn_7100985BE8(void*, u64) __asm__("Fn_7100985BE8");
f32 Fn_7100985D84(void*, void*, void*, void*) __asm__("Fn_7100985D84");
Floats4f Fn_7100985F14(void*, u64) __asm__("Fn_7100985F14");
void Fn_7100986130(u64, u64) __asm__("Fn_7100986130");
void Fn_7100986350(void*, void*) __asm__("Fn_7100986350");
void Fn_7100986640(u64, u64) __asm__("Fn_7100986640");
u32 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init985FA0(u64, u64) __asm__("_Z10Init985FA0P9Obj985FA0Phf");
Floats4f Fn_Init9867C0(u64, u64) __asm__("_Z10Init9867C0P9Obj9867C0Phf");
Floats4f Fn_Init986940(u64, u64) __asm__("_Z10Init986940P9Obj986940Phf");
void Fn_Init986AC0(u64, u64) __asm__("_Z10Init986AC0P9Obj986AC0Phf");
void Fn_Record708424_C1Ei(void*, s32) __asm__("_ZN12Record708424C1Ei");
Floats4f Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Floats3f Fn_ToLocal(void*, void*) __asm__("_Z7ToLocalPK11OrientedBoxPK9AudioVec3");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj985770 {
    u8 mData[1];
};

struct Ret985770 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x50];
};

Ret985770 Fn_7100985770(Obj985770* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100985770");

// 0x7100985770
Ret985770 Fn_7100985770(Obj985770* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x210];
    Ret985770 ret;
    ret.mUnk00 = 0x0;
    At<void*>(&ret, 0x48) = (u8*)&ret + 0x4;
    At<void*>(&ret, 0x50) = (u8*)&ret + 0x4;
    u32 v0 = At<u32>(a2, 0x0);
    u64 m248;
    if (v0 == 0x1u) {
        u64 v1 = At<u64>(a2, 0x60);
        u32 v2 = At<u32>((void*)v1, 0x0);
        At<void*>(&ret, 0x50) = (u8*)&ret + 0x8;
        ret.mUnk00 = 0x1;
        ret.mUnk04 = v2;
        m248 = (u64)(u64)self;
    } else {
        u64 m226;
        if (v0 == 0) {
            m226 = (u64)(u64)self;  // cold
        } else {
            u64 t0 = (u64)(s32)v0;
            u64 m205;
            if ((u32)a3 == 0) {
                Fn_Record708424_C1Ei((frame + 0x128), (u64)(u32)t0);
                u32 v3 = ret.mUnk00;
                if (!(v3 == 0x10u)) {
                    u64 v4 = At<u64>(a1, 0x20);
                    u64 v5 = At<u64>((void*)v4, 0x90);
                    for (;;) {
                        u32 r1 = Fn_7100985BE8((frame + 0x128), v5);
                        u64 v6 = At<u64>(a2, 0x60);
                        u64 v7 = At<u64>(&ret, 0x50);
                        u32 v8 = ret.mUnk00;
                        u64 t1 = (u64)((u8*)v6) + ((u64)(s32)(u32)r1 << 2);
                        u32 v9 = At<u32>((void*)t1, 0x0);
                        At<u32>((void*)v7, 0x0) = v9;
                        u64 v10 = At<u64>(&ret, 0x50);
                        u64 t2 = (u64)(((u64)((u64)v10 + 0x4) == (u64)(u64)((u8*)&ret + 0x44)) ? (u64)(u64)((u8*)&ret + 0x4) : (u64)((u64)v10 + 0x4));
                        At<u64>(&ret, 0x50) = t2;
                        u32 m0;
                        if (v8 == 0x10u) {
                            At<u64>(&ret, 0x48) = t2;
                            u32 v11 = ret.mUnk00;
                            m0 = v11;
                        } else {
                            u32 v12 = ret.mUnk00;
                            u32 t3 = (u32)(v12 + 0x1u);
                            ret.mUnk00 = t3;
                            m0 = t3;
                        }
                        if (m0 != 0x10u) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v13 = At<u64>(frame, 0x188);
                m205 = v13;
            } else {
                At<u32>(frame, 0x128) = 0x0;
                At<u8>(frame, 0x12C) = 0x0;
                At<u32>(frame, 0x130) = 0x0;
                At<u64>(frame, 0x1F8) = 0x0;
                At<u64>(frame, 0x200) = 0x0;
                At<void*>(frame, 0x208) = (frame + 0x134);
                u64 r2 = Fn_memcpy((frame + 0xF8), (u64)(u64)G_71013C0168, 0x30);
                u64 t4 = (u64)(self) + 0x6F0268ull;
                u64 v14 = At<u64>((void*)t4, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x20);
                u64 m22;
                if (v15 == 0) {
                    m22 = r2;
                } else {
                    u64 v16 = At<u64>((void*)v15, 0x38);
                    u64 r3 = Fn_memcpy((frame + 0xF8), v16, 0x30);
                    m22 = r3;
                }
                u64 v17 = At<u64>(a2, 0x60);
                u64 t5 = (u64)(t0 << 2);
                f32 m70;
                u64 l0 = m22;
                u64 l1 = v17;
                u64 l2 = t5;
                for (;;) {
                    u32 v18 = At<u32>((void*)l1, 0x0);
                    At<u32>(frame, 0xF4) = v18;
                    u64 m65;
                    f32 m61;
                    u64 m56;
                    f32 m52;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)self, v18);
                    if (!ent0) {
                        m56 = l0;
                        m52 = JUNK_S(0);
                    } else {
                        u64 m47;
                        f32 m43;
                        u64 m38;
                        f32 m34;
                        u64 v19 = (u64)ent0;
                        u64 v22 = At<u64>((void*)v19, 0x20);
                        u64 m29;
                        f32 m25;
                        if (v22 == 0) {
                            m29 = l0;
                            m25 = JUNK_S(0);
                        } else {
                            u64 v23 = At<u64>((void*)v22, 0x38);
                            Floats3f r4 = Fn_ToLocal((frame + 0xF8), (u8*)v23 + 0x3C);
                            At<f32>(frame, 0x0) = r4.f0;
                            At<f32>(frame, 0x4) = r4.f1;
                            At<f32>(frame, 0x8) = r4.f2;
                            Floats4f r5 = Fn_SafeNormalize73A394((frame + 0x0));
                            At<f32>(frame, 0xF0) = r5.f0;
                            f32 v24 = At<f32>(frame, 0x0);
                            f32 v25 = At<f32>(frame, 0x8);
                            Floats4f r6 = Fn_7100641FE0();
                            At<f32>(frame, 0xEC) = r6.f0;
                            f32 r7 = Fn_7100985D84((frame + 0x128), (frame + 0xF4), (frame + 0xEC), (frame + 0xF0));
                            u64 xj7_0 = JUNK_X(0);
                            m29 = xj7_0;
                            m25 = r7;
                        }
                        m38 = m29;
                        m34 = m25;
                        m47 = m38;
                        m43 = m34;
                        m56 = m47;
                        m52 = m43;
                    }
                    m65 = m56;
                    m61 = m52;
                    u64 t10 = (u64)(l2 - 0x4ull);
                    if (l2 != 0x4ull) {
                        u64 nl0 = m65;
                        u64 nl1 = (u64)((u64)l1 + 0x4);
                        u64 nl2 = t10;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m70 = m61;
                        break;
                    }
                }
                if ((u32)a3 != 0x6u) {
                    u32 t11 = (u32)((u32)a3 - 0x1u);
                    if (!(t11 > 0x4u)) {
                        switch (t11) {
                            case 0:
                            {
                                u64 v26 = At<u64>(frame, 0x208);
                                u32 v27 = (u64)(s32)At<u32>(frame, 0x128);
                                u64 t12 = (u64)(v26 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0xCu);
                                Fn_7100986130(v26, t12);
                            }
                            break;
                            case 1:
                            {
                                u64 v28 = At<u64>(frame, 0x208);
                                u32 v29 = (u64)(s32)At<u32>(frame, 0x128);
                                u64 t13 = (u64)(v28 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0xCu);
                                Fn_7100986640(v28, t13);
                            }
                            break;
                            case 2:
                            {
                                u64 v30 = At<u64>(frame, 0x208);
                                u32 v31 = (u64)(s32)At<u32>(frame, 0x128);
                                u64 t14 = (u64)(v30 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0xCu);
                                Floats4f r10 = Fn_Init9867C0(v30, t14);
                                u32 v32 = At<u32>(frame, 0x128);
                                At<u32>(frame, 0x0) = 0x0;
                                At<u8>(frame, 0x4) = 0x0;
                                At<void*>(frame, 0xE0) = (frame + 0xC);
                                u32 t15 = (u32)(v32 - 0x1u);
                                At<u32>(frame, 0x8) = 0x0;
                                At<u64>(frame, 0xD0) = 0x0;
                                At<u64>(frame, 0xD8) = 0x0;
                                u32 t16 = (u32)(((s32)v32 < (s32)0x0u) ? v32 + 1 : v32);
                                u32 t17 = (u32)(0xFFFFFFFFu ^ (u32)((s32)t16 >> 1));
                                u32 t18 = (u32)(v32 + t17);
                                u32 t19 = (u32)(((s32)t18 > (s32)(u32)((s32)t16 >> 1)) ? t15 : 0x0u);
                                f32 m102;
                                f32 m103;
                                f32 m104;
                                f32 m105;
                                if (((t19 >> 31) & 1) != 0) {
                                    m102 = r10.f0;
                                    m103 = r10.f1;
                                    m104 = r10.f2;
                                    m105 = r10.f3;
                                } else {
                                    f32 m89;
                                    f32 m90;
                                    f32 m91;
                                    f32 m92;
                                    if ((s32)t19 >= (s32)v32) {
                                        m89 = r10.f0;
                                        m90 = r10.f1;
                                        m91 = r10.f2;
                                        m92 = r10.f3;
                                    } else {
                                        u32 t20 = (u32)((s32)t16 >> 1);
                                        f32 m80;
                                        f32 m81;
                                        f32 m82;
                                        f32 m83;
                                        u64 l3 = (u64)t15;
                                        u64 l4 = (u64)t19;
                                        for (;;) {
                                            u64 v33 = At<u64>(frame, 0x208);
                                            u64 t21 = (u64)(v33 + (u64)(u64)(u32)(u32)l4 * (u64)(u64)(u32)0xCu);
                                            Floats4f r11 = Fn_7100985F14((frame + 0x0), t21);
                                            if ((u32)l4 == t20) {
                                                m80 = r11.f0;
                                                m81 = r11.f1;
                                                m82 = r11.f2;
                                                m83 = r11.f3;
                                                break;
                                            } else {
                                                u32 t22 = (u32)((u32)l4 + (u32)l3);
                                                u32 t23 = (u32)(((s32)(u32)l3 >= (s32)0x1u) ? -0xFFFFFFFFu : 0xFFFFFFFFu);
                                                if (((t22 >> 31) & 1) != 0) {
                                                    m80 = r11.f0;
                                                    m81 = r11.f1;
                                                    m82 = r11.f2;
                                                    m83 = r11.f3;
                                                    break;
                                                } else {
                                                    u32 t24 = (u32)(t23 - (u32)l3);
                                                    u32 v34 = At<u32>(frame, 0x128);
                                                    if ((s32)t22 < (s32)v34) {
                                                        u64 nl3 = (u64)t24;
                                                        u64 nl4 = (u64)t22;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        continue;
                                                    } else {
                                                        m80 = r11.f0;
                                                        m81 = r11.f1;
                                                        m82 = r11.f2;
                                                        m83 = r11.f3;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m89 = m80;
                                        m90 = m81;
                                        m91 = m82;
                                        m92 = m83;
                                    }
                                    m102 = m89;
                                    m103 = m90;
                                    m104 = m91;
                                    m105 = m92;
                                }
                                Fn_7100986350((frame + 0x128), (frame + 0x0));
                                u64 v35 = At<u64>(frame, 0xD8);
                                Fn_Free(v35);
                            }
                            break;
                            case 3:
                            {
                                u64 v36 = At<u64>(frame, 0x208);
                                u32 v37 = (u64)(s32)At<u32>(frame, 0x128);
                                u64 t25 = (u64)(v36 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0xCu);
                                Floats4f r14 = Fn_Init986940(v36, t25);
                                At<u32>(frame, 0x0) = 0x0;
                                At<u8>(frame, 0x4) = 0x0;
                                At<u32>(frame, 0x8) = 0x0;
                                At<void*>(frame, 0xE0) = (frame + 0xC);
                                u32 v38 = At<u32>(frame, 0x128);
                                u32 t26 = (u32)(v38 - 0x1u);
                                At<u64>(frame, 0xD0) = 0x0;
                                At<u64>(frame, 0xD8) = 0x0;
                                u32 t27 = (u32)(((s32)v38 < (s32)0x0u) ? v38 + 1 : v38);
                                u32 t28 = (u32)(0xFFFFFFFFu ^ (u32)((s32)t27 >> 1));
                                u32 t29 = (u32)(v38 + t28);
                                u32 t30 = (u32)(((s32)t29 > (s32)(u32)((s32)t27 >> 1)) ? t26 : 0x0u);
                                f32 m138;
                                f32 m139;
                                f32 m140;
                                f32 m141;
                                if (((s64)(s32)v38 + (s64)(s32)0x1u) < 0) {
                                    m138 = r14.f0;
                                    m139 = r14.f1;
                                    m140 = r14.f2;
                                    m141 = r14.f3;
                                } else {
                                    u32 t31 = (u32)((s32)t27 >> 1);
                                    f32 m124;
                                    f32 m125;
                                    f32 m126;
                                    f32 m127;
                                    if ((s32)t31 >= (s32)v38) {
                                        m124 = r14.f0;
                                        m125 = r14.f1;
                                        m126 = r14.f2;
                                        m127 = r14.f3;
                                    } else {
                                        f32 m115;
                                        f32 m116;
                                        f32 m117;
                                        f32 m118;
                                        u64 l5 = (u64)t31;
                                        u64 l6 = 0x1;
                                        for (;;) {
                                            u64 v39 = At<u64>(frame, 0x208);
                                            u64 t32 = (u64)(v39 + (u64)(u64)(u32)(u32)l5 * (u64)(u64)(u32)0xCu);
                                            Floats4f r15 = Fn_7100985F14((frame + 0x0), t32);
                                            if ((u32)l5 == t30) {
                                                m115 = r15.f0;
                                                m116 = r15.f1;
                                                m117 = r15.f2;
                                                m118 = r15.f3;
                                                break;
                                            } else {
                                                u32 t33 = (u32)((u32)l5 + (u32)l6);
                                                u32 t34 = (u32)(((s32)(u32)l6 >= (s32)0x1u) ? -0x1u : 0x1u);
                                                if (((t33 >> 31) & 1) != 0) {
                                                    m115 = r15.f0;
                                                    m116 = r15.f1;
                                                    m117 = r15.f2;
                                                    m118 = r15.f3;
                                                    break;
                                                } else {
                                                    u32 t35 = (u32)(t34 - (u32)l6);
                                                    u32 v40 = At<u32>(frame, 0x128);
                                                    if ((s32)t33 < (s32)v40) {
                                                        u64 nl5 = (u64)t33;
                                                        u64 nl6 = (u64)t35;
                                                        l5 = nl5;
                                                        l6 = nl6;
                                                        continue;
                                                    } else {
                                                        m115 = r15.f0;
                                                        m116 = r15.f1;
                                                        m117 = r15.f2;
                                                        m118 = r15.f3;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m124 = m115;
                                        m125 = m116;
                                        m126 = m117;
                                        m127 = m118;
                                    }
                                    m138 = m124;
                                    m139 = m125;
                                    m140 = m126;
                                    m141 = m127;
                                }
                                Fn_7100986350((frame + 0x128), (frame + 0x0));
                                u64 v41 = At<u64>(frame, 0xD8);
                                Fn_Free(v41);
                            }
                            break;
                            case 4:
                            {
                                u64 v42 = At<u64>(frame, 0x208);
                                u32 v43 = (u64)(s32)At<u32>(frame, 0x128);
                                u64 t36 = (u64)(v42 + (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0xCu);
                                Fn_Init986AC0(v42, t36);
                            }
                            break;
                        }
                    }
                } else {
                    u64 v44 = At<u64>(frame, 0x208);
                    u32 v45 = (u64)(s32)At<u32>(frame, 0x128);
                    u64 t37 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0xCu);
                    Fn_Init985FA0(v44, t37);
                }
                u32 v46 = At<u32>(frame, 0x128);
                if (!((s32)v46 < (s32)0x1u)) {
                    u64 v47 = At<u64>(&ret, 0x50);
                    u64 l7 = v47;
                    u64 l8 = 0x0;
                    u64 l9 = 0x0;
                    for (;;) {
                        u64 v48 = At<u64>(frame, 0x208);
                        u32 v49 = ret.mUnk00;
                        u64 t38 = (u64)((u8*)v48) + l8;
                        u32 v50 = At<u32>((void*)t38, 0x0);
                        At<u32>((void*)l7, 0x0) = v50;
                        u64 v51 = At<u64>(&ret, 0x50);
                        u64 t39 = (u64)(((u64)((u64)v51 + 0x4) == (u64)(u64)((u8*)&ret + 0x44)) ? (u64)(u64)((u8*)&ret + 0x4) : (u64)((u64)v51 + 0x4));
                        At<u64>(&ret, 0x50) = t39;
                        if (v49 == 0x10u) {
                            At<u64>(&ret, 0x48) = t39;
                        } else {
                            u32 v52 = ret.mUnk00;
                            u32 t40 = (u32)(v52 + 0x1u);
                            ret.mUnk00 = t40;
                        }
                        u64 v53 = (u64)(s32)At<u32>(frame, 0x128);
                        if ((s64)(u64)((u64)l9 + 0x1) < (s64)v53) {
                            u64 nl7 = t39;
                            u64 nl8 = (u64)((u64)l8 + 0xC);
                            u64 nl9 = (u64)((u64)l9 + 0x1);
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v54 = At<u64>(frame, 0x200);
                m205 = v54;
            }
            u32 r20 = Fn_Free(m205);
            m226 = r20;
        }
        m248 = m226;
    }
    return ret;
}
