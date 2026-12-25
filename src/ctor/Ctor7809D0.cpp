// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000460E0(void*, u64, f32) __asm__("Fn_71000460E0");
u64 Fn_7100102B7C(u64, u64, void*, u64, u64) __asm__("Fn_7100102B7C");
void Fn_7100154054(u64, void*, u64) __asm__("Fn_7100154054");
u64 Fn_71005CA6A0(void*, u64, u64, u64, u64) __asm__("Fn_71005CA6A0");

struct Obj7809D0 {
    u8 mPad0[0x400];
    u32 mUnk400;  // 0x400
    u8 mPad404[0x4];
    u64 mUnk408;  // 0x408
    u32 mUnk410;  // 0x410
    u8 mPad414[0x4];
    u64 mUnk418;  // 0x418
    u8 mPad420[0xAC];
    u8 mUnk4CC;  // 0x4CC
};

u32 Init7809D0(Obj7809D0* self, u64 a1, u8* a2, f32 f0);

// 0x71007809D0
u32 Init7809D0(Obj7809D0* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk4CC;
    if (!(v0 == 0)) {
        u64 v1 = (u64)(s32)self->mUnk400;
        f32 m15;
        if ((u32)v1 == 0) {
            m15 = f0;
        } else {
            u64 v2 = self->mUnk408;
            u64 t0 = (u64)&((u64*)(v2))[v1];
            f32 m10;
            f32 l0 = f0;
            u64 l1 = v2;
            for (;;) {
                u64 v3 = (u64)(s32)self->mUnk410;
                u32 v4 = At<u32>((void*)l1, 0x0);
                u64 v5 = self->mUnk418;
                u64 m6;
                if ((s32)(u32)v3 < (s32)0x1u) {
                    m6 = v5;
                } else {
                    u64 t1 = (u64)(v3 & 0x1FFFFFFFFFFFFFFFull);
                    u64 m1;
                    u64 l2 = v5;
                    u64 l3 = t1;
                    for (;;) {
                        u64 t2 = (u64)(l3 >> 1);
                        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                        u64 t4 = (u64)(l3 + t3);
                        u64 t5 = (u64)&((u64*)(l2))[t2];
                        u32 v6 = At<u32>((void*)t5, 0x0);
                        u64 t6 = (u64)((v6 < v4) ? t4 : t2);
                        u64 t7 = (u64)((v6 < v4) ? (u64)((u64)t5 + 0x8) : l2);
                        if ((s64)t6 > (s64)0x0ull) {
                            u64 nl2 = t7;
                            u64 nl3 = t6;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m1 = t7;
                            break;
                        }
                    }
                    m6 = m1;
                }
                u64 t8 = (u64)&((u64*)(v5))[v3];
                f32 m8;
                if ((u8*)m6 == (u8*)t8) {
                    m8 = l0;
                } else {
                    u32 v7 = At<u32>((void*)m6, 0x0);
                    f32 m7;
                    if (v7 <= v4) {
                        f32 v8 = At<f32>((void*)m6, 0x4);  // cold
                        At<f32>((void*)l1, 0x4) = v8;  // cold
                        m7 = v8;  // cold
                    } else {
                        m7 = l0;
                    }
                    m8 = m7;
                }
                if ((u8*)((u64)l1 + 0x8) != (u8*)t0) {
                    f32 nl0 = m8;
                    u64 nl1 = (u64)((u64)l1 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m10 = m8;
                    break;
                }
            }
            m15 = m10;
        }
        u32 v9 = (u32)At<u8>(a2, 0x20);
        u64 m95;
        if (v9 == 0) {
            m95 = (u64)(u64)a2;
        } else {
            u32 v10 = At<u32>(a2, 0x10);
            u64 m90;
            if ((s32)v10 < (s32)0x1u) {
                m90 = (u64)(u64)a2;
            } else {
                u64 m85;
                f32 l4 = m15;
                u64 l5 = (u64)(u64)self;
                u64 l6 = 0xFFFFFFFFFFFFFFFF;
                u64 l7 = 0x0;
                u64 l8 = (u64)(u64)a2;
                u64 l9 = (u64)((u64)self + 0x400);
                u64 l10 = (u64)((u64)self + 0x3F8);
                for (;;) {
                    u64 v11 = At<u64>((void*)l8, 0x18);
                    u64 t9 = (u64)(l7 << 3);
                    u64 v12 = (u64)(s32)At<u32>((void*)l5, 0x400);
                    u64 t10 = (u64)((u8*)v11) + t9;
                    u32 v13 = At<u32>((void*)t10, 0x0);
                    u64 v14 = At<u64>((void*)l5, 0x408);
                    u64 m23;
                    if ((s32)(u32)v12 < (s32)0x1u) {
                        m23 = v14;
                    } else {
                        u64 t11 = (u64)(v12 & 0x1FFFFFFFFFFFFFFFull);
                        u64 m18;
                        u64 l11 = v14;
                        u64 l12 = t11;
                        for (;;) {
                            u64 t12 = (u64)(l12 >> 1);
                            u64 t13 = (u64)(l6 ^ (l12 >> 1));
                            u64 t14 = (u64)(l12 + t13);
                            u64 t15 = (u64)&((u64*)(l11))[t12];
                            u32 v15 = At<u32>((void*)t15, 0x0);
                            u64 t16 = (u64)((v15 < v13) ? t14 : t12);
                            u64 t17 = (u64)((v15 < v13) ? (u64)((u64)t15 + 0x8) : l11);
                            if ((s64)t16 > (s64)0x0ull) {
                                u64 nl11 = t17;
                                u64 nl12 = t16;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m18 = t17;
                                break;
                            }
                        }
                        m23 = m18;
                    }
                    u64 t18 = (u64)&((u64*)(v14))[v12];
                    u64 m78;
                    u64 m77;
                    u64 m75;
                    u64 m76;
                    u64 m79;
                    u64 m80;
                    if ((u8*)m23 == (u8*)t18) {
                        m78 = l8;
                        m77 = l7;
                        m75 = l5;
                        m76 = l6;
                        m79 = l9;
                        m80 = l10;
                    } else {
                        u32 v16 = At<u32>((void*)m23, 0x0);
                        u64 m72;
                        u64 m71;
                        u64 m69;
                        u64 m70;
                        u64 m73;
                        u64 m74;
                        if (v16 <= v13) {
                            u64 t19 = (u64)&((u64*)(v11))[l7];  // cold
                            At<u64>(frame, 0x28) = l5;  // cold
                            At<u64>(frame, 0x8) = l8;  // cold
                            At<u64>(frame, 0x10) = l7;  // cold
                            f32 v17 = At<f32>((void*)t19, 0x4);  // cold
                            At<u32>(frame, 0x34) = v13;  // cold
                            At<u64>(frame, 0x18) = l9;  // cold
                            At<u64>(frame, 0x20) = l10;  // cold
                            u64 r0 = Fn_7100102B7C(l10, (u64)v13, (u8*)self + 0x18, 0x0, 0x0);  // cold
                            u64 v18 = At<u64>(frame, 0x10);  // cold
                            u64 v19 = At<u64>(frame, 0x18);  // cold
                            u64 v20 = At<u64>(frame, 0x20);  // cold
                            u64 v21 = At<u64>(frame, 0x8);  // cold
                            u64 v22 = At<u64>(frame, 0x28);  // cold
                            u64 m66;  // cold
                            u64 m65;  // cold
                            u64 m63;  // cold
                            u64 m67;  // cold
                            u64 m68;  // cold
                            if (r0 == 0) {  // cold
                                m66 = v21;  // cold
                                m65 = v18;  // cold
                                m63 = v22;  // cold
                                m67 = v19;  // cold
                                m68 = v20;  // cold
                            } else {
                                u32 v23 = (u32)At<u8>((void*)r0, 0x4);  // cold
                                u64 m60;  // cold
                                u64 m59;  // cold
                                u64 m57;  // cold
                                u64 m61;  // cold
                                u64 m62;  // cold
                                if (v23 == 0) {  // cold
                                    m60 = v21;  // cold
                                    m59 = v18;  // cold
                                    m57 = v22;  // cold
                                    m61 = v19;  // cold
                                    m62 = v20;  // cold
                                } else {
                                    u64 v24 = (u64)(s32)At<u32>((void*)v22, 0x400);  // cold
                                    u64 v25 = At<u64>((void*)v22, 0x408);  // cold
                                    u64 m32;  // cold
                                    if ((s32)(u32)v24 < (s32)0x1u) {  // cold
                                        m32 = v25;  // cold
                                    } else {
                                        u64 t20 = (u64)(v24 & 0x1FFFFFFFFFFFFFFFull);  // cold
                                        u64 m29;  // cold
                                        u64 l13 = t20;  // cold
                                        u64 l14 = v25;  // cold
                                        for (;;) {  // cold
                                            u64 t21 = (u64)(l13 >> 1);  // cold
                                            u64 t22 = (u64)&((u64*)(l14))[t21];  // cold
                                            u64 t23 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));  // cold
                                            u32 v26 = At<u32>((void*)t22, 0x0);  // cold
                                            u64 t24 = (u64)(l13 + t23);  // cold
                                            u32 v27 = At<u32>(frame, 0x34);  // cold
                                            u64 t25 = (u64)((v26 < v27) ? t24 : t21);  // cold
                                            u64 t26 = (u64)((v26 < v27) ? (u64)((u64)t22 + 0x8) : l14);  // cold
                                            if ((s64)t25 > (s64)0x0ull) {  // cold
                                                u64 nl13 = t25;  // cold
                                                u64 nl14 = t26;  // cold
                                                l13 = nl13;  // cold
                                                l14 = nl14;  // cold
                                                continue;
                                            } else {
                                                m29 = t26;  // cold
                                                break;
                                            }
                                        }
                                        m32 = m29;  // cold
                                    }
                                    u64 t27 = (u64)&((u64*)(v25))[v24];  // cold
                                    u64 m54;  // cold
                                    u64 m53;  // cold
                                    u64 m51;  // cold
                                    u64 m55;  // cold
                                    u64 m56;  // cold
                                    if ((u8*)m32 == (u8*)t27) {  // cold
                                        u64 v28 = At<u64>(frame, 0x28);  // cold
                                        u32 v29 = At<u32>(frame, 0x34);  // cold
                                        u64 v30 = At<u64>(frame, 0x8);  // cold
                                        u64 v31 = At<u64>(frame, 0x10);  // cold
                                        u32 v32 = (u32)At<u8>((void*)v28, 0x420);  // cold
                                        u64 v33 = At<u64>(frame, 0x18);  // cold
                                        u64 v34 = At<u64>(frame, 0x20);  // cold
                                        u64 m36;  // cold
                                        u64 m35;  // cold
                                        u64 m33;  // cold
                                        u64 m37;  // cold
                                        u64 m38;  // cold
                                        if (v32 != 0) {  // cold
                                            m36 = v30;  // cold
                                            m35 = v31;  // cold
                                            m33 = v28;  // cold
                                            m37 = v33;  // cold
                                            m38 = v34;  // cold
                                        } else {
                                            At<u32>(frame, 0x38) = v29;  // cold
                                            At<f32>(frame, 0x3C) = v17;  // cold
                                            Fn_7100154054(v33, (frame + 0x38), v30);  // cold
                                            u64 v35 = At<u64>(frame, 0x10);  // cold
                                            u64 v36 = At<u64>(frame, 0x18);  // cold
                                            u64 v37 = At<u64>(frame, 0x20);  // cold
                                            u64 v38 = At<u64>(frame, 0x28);  // cold
                                            u64 v39 = At<u64>(frame, 0x8);  // cold
                                            m36 = v39;  // cold
                                            m35 = v35;  // cold
                                            m33 = v38;  // cold
                                            m37 = v36;  // cold
                                            m38 = v37;  // cold
                                        }
                                        m54 = m36;  // cold
                                        m53 = m35;  // cold
                                        m51 = m33;  // cold
                                        m55 = m37;  // cold
                                        m56 = m38;  // cold
                                    } else {
                                        u32 v40 = At<u32>((void*)m32, 0x0);  // cold
                                        u32 v41 = At<u32>(frame, 0x34);  // cold
                                        u64 m48;  // cold
                                        u64 m47;  // cold
                                        u64 m45;  // cold
                                        u64 m49;  // cold
                                        u64 m50;  // cold
                                        if (v40 <= v41) {  // cold
                                            At<f32>((void*)m32, 0x4) = v17;  // cold
                                            u64 v42 = At<u64>(frame, 0x8);  // cold
                                            u64 v43 = At<u64>(frame, 0x10);  // cold
                                            u64 v44 = At<u64>(frame, 0x28);  // cold
                                            u64 v45 = At<u64>(frame, 0x18);  // cold
                                            u64 v46 = At<u64>(frame, 0x20);  // cold
                                            m48 = v42;  // cold
                                            m47 = v43;  // cold
                                            m45 = v44;  // cold
                                            m49 = v45;  // cold
                                            m50 = v46;  // cold
                                        } else {
                                            u64 v47 = At<u64>(frame, 0x28);  // cold
                                            u32 v48 = At<u32>(frame, 0x34);  // cold
                                            u64 v49 = At<u64>(frame, 0x8);  // cold
                                            u64 v50 = At<u64>(frame, 0x10);  // cold
                                            u32 v51 = (u32)At<u8>((void*)v47, 0x420);  // cold
                                            u64 v52 = At<u64>(frame, 0x18);  // cold
                                            u64 v53 = At<u64>(frame, 0x20);  // cold
                                            u64 m42;  // cold
                                            u64 m41;  // cold
                                            u64 m39;  // cold
                                            u64 m43;  // cold
                                            u64 m44;  // cold
                                            if (v51 != 0) {  // cold
                                                m42 = v49;  // cold
                                                m41 = v50;  // cold
                                                m39 = v47;  // cold
                                                m43 = v52;  // cold
                                                m44 = v53;  // cold
                                            } else {
                                                At<u32>(frame, 0x38) = v48;  // cold
                                                At<f32>(frame, 0x3C) = v17;  // cold
                                                Fn_7100154054(v52, (frame + 0x38), v49);  // cold
                                                u64 v54 = At<u64>(frame, 0x10);  // cold
                                                u64 v55 = At<u64>(frame, 0x18);  // cold
                                                u64 v56 = At<u64>(frame, 0x20);  // cold
                                                u64 v57 = At<u64>(frame, 0x28);  // cold
                                                u64 v58 = At<u64>(frame, 0x8);  // cold
                                                m42 = v58;  // cold
                                                m41 = v54;  // cold
                                                m39 = v57;  // cold
                                                m43 = v55;  // cold
                                                m44 = v56;  // cold
                                            }
                                            m48 = m42;  // cold
                                            m47 = m41;  // cold
                                            m45 = m39;  // cold
                                            m49 = m43;  // cold
                                            m50 = m44;  // cold
                                        }
                                        m54 = m48;  // cold
                                        m53 = m47;  // cold
                                        m51 = m45;  // cold
                                        m55 = m49;  // cold
                                        m56 = m50;  // cold
                                    }
                                    m60 = m54;  // cold
                                    m59 = m53;  // cold
                                    m57 = m51;  // cold
                                    m61 = m55;  // cold
                                    m62 = m56;  // cold
                                }
                                m66 = m60;  // cold
                                m65 = m59;  // cold
                                m63 = m57;  // cold
                                m67 = m61;  // cold
                                m68 = m62;  // cold
                            }
                            m72 = m66;  // cold
                            m71 = m65;  // cold
                            m69 = m63;  // cold
                            m70 = 0xFFFFFFFFFFFFFFFF;  // cold
                            m73 = m67;  // cold
                            m74 = m68;  // cold
                        } else {
                            m72 = l8;
                            m71 = l7;
                            m69 = l5;
                            m70 = l6;
                            m73 = l9;
                            m74 = l10;
                        }
                        m78 = m72;
                        m77 = m71;
                        m75 = m69;
                        m76 = m70;
                        m79 = m73;
                        m80 = m74;
                    }
                    u64 v59 = (u64)(s32)At<u32>((void*)m78, 0x10);
                    if ((s64)(u64)((u64)m77 + 0x1) < (s64)v59) {
                        u64 nl5 = m75;
                        u64 nl6 = m76;
                        u64 nl7 = (u64)((u64)m77 + 0x1);
                        u64 nl8 = m78;
                        u64 nl9 = m79;
                        u64 nl10 = m80;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m85 = m78;
                        break;
                    }
                }
                m90 = m85;
            }
            m95 = m90;
        }
        u64 r3 = Fn_71005CA6A0((u8*)self + 0x18, a1, m95, 0x0, 0x0);
        if (!((((u32)r3 >> 0) & 1) == 0)) {
            Fn_71000460E0((u8*)self + 0x18, a1, 0.0f);
        }
    }
    u32 t28 = (u32)((v0 != 0x0u) ? 1 : 0);
    return t28;
}
