// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
u64 Fn_7100154054(void*, void*) __asm__("Fn_7100154054");
f32 Fn_71002303F0(u64, f32) __asm__("Fn_71002303F0");
u64 Fn_7100230530(void*) __asm__("Fn_7100230530");
u64 Fn_7100230558(void*) __asm__("Fn_7100230558");
f32 Fn_7100230580(u64, f32, f32, f32) __asm__("Fn_7100230580");
u64 Fn_7100230634(void*) __asm__("Fn_7100230634");
u64 Fn_FindPair2304CC(void*, u64) __asm__("_Z14FindPair2304CCP17SortedPairs2304CCj");
f32 Fn_fmodf(u64, f32, f32) __asm__("fmodf");

struct Obj22FEE8 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
};

u64 Init22FEE8(Obj22FEE8* self, u64 a1, u8* a2);

// 0x710022FEE8
u64 Init22FEE8(Obj22FEE8* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(a2, 0x0);
    u64 m234;
    if (v0 == 0) {
        m234 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u64 m231;
        if (v1 != 0xE2F1AF13u) {
            u64 m126;
            if ((s32)v1 <= (s32)0x4449046Eu) {
                u64 m39;
                if (v1 != 0xE5AB30Du) {
                    u64 m17;
                    if (v1 != 0x53FD8A8u) {
                        u64 m7;
                        if (v1 != 0x20C47E42u) {
                            m7 = (u64)(u64)self;
                        } else {
                            u64 r0 = Fn_7100230634(a2);
                            u64 m4;
                            if (r0 == 0) {
                                m4 = r0;
                            } else {
                                f32 v2 = At<f32>((void*)r0, 0x14);
                                f32 t0 = (f32)__builtin_bit_cast(s32, v2);
                                u32 v3 = At<u32>((void*)r0, 0xC);
                                u64 r1 = Fn_FindPair2304CC((u8*)self + 0x8, (u64)v3);
                                u64 v4 = self->mUnk10;
                                u64 v5 = (u64)(s32)self->mUnk08;
                                u64 t1 = (u64)&((u64*)(v4))[v5];
                                u64 m2;
                                if ((u8*)t1 == (u8*)r1) {
                                    u32 v6 = (u32)self->mUnk28;
                                    u64 m0;
                                    if (v6 != 0) {
                                        m0 = r1;
                                    } else {
                                        At<u32>(frame, 0x8) = v3;
                                        At<f32>(frame, 0xC) = t0;
                                        u64 r2 = Fn_7100154054((u8*)self + 0x8, (frame + 0x8));
                                        m0 = r2;
                                    }
                                    m2 = m0;
                                } else {
                                    At<f32>((void*)r1, 0x4) = t0;
                                    m2 = r1;
                                }
                                m4 = m2;
                            }
                            m7 = m4;
                        }
                        m17 = m7;
                    } else {
                        u64 r3 = Fn_7100230558(a2);
                        u64 m14;
                        if (r3 == 0) {
                            m14 = r3;
                        } else {
                            f32 v7 = At<f32>((void*)r3, 0x10);
                            u32 v8 = At<u32>((void*)r3, 0xC);
                            u64 r4 = Fn_FindPair2304CC((u8*)self + 0x8, (u64)v8);
                            u64 v9 = self->mUnk10;
                            u64 v10 = (u64)(s32)self->mUnk08;
                            u64 t2 = (u64)&((u64*)(v9))[v10];
                            u64 m12;
                            if ((u8*)t2 == (u8*)r4) {
                                u32 v11 = (u32)self->mUnk28;
                                u64 m10;
                                if (v11 != 0) {
                                    m10 = r4;
                                } else {
                                    At<u32>(frame, 0x8) = v8;
                                    At<f32>(frame, 0xC) = v7;
                                    u64 r5 = Fn_7100154054((u8*)self + 0x8, (frame + 0x8));
                                    m10 = r5;
                                }
                                m12 = m10;
                            } else {
                                At<f32>((void*)r4, 0x4) = v7;
                                m12 = r4;
                            }
                            m14 = m12;
                        }
                        m17 = m14;
                    }
                    m39 = m17;
                } else {
                    u64 r6 = Fn_7100230530(a2);
                    u64 m36;
                    if (r6 == 0) {
                        m36 = r6;
                    } else {
                        u32 v12 = At<u32>((void*)r6, 0x10);
                        u64 v13 = (u64)(s32)self->mUnk08;
                        u64 v14 = self->mUnk10;
                        u64 t3 = (u64)&((u64*)(v14))[v13];
                        u64 r7 = Fn_FindPair2304CC((u8*)self + 0x8, (u64)v12);
                        u64 m34;
                        if ((u8*)t3 == (u8*)r7) {
                            m34 = r7;
                        } else {
                            u32 v15 = At<u32>((void*)r6, 0x18);
                            u64 r8 = Fn_FindPair2304CC((u8*)self + 0x8, (u64)v15);
                            u64 m32;
                            if ((u8*)t3 == (u8*)r8) {
                                m32 = r8;
                            } else {
                                u32 v16 = At<u32>((void*)r6, 0xC);
                                u64 r9 = Fn_FindPair2304CC((u8*)self + 0x8, (u64)v16);
                                u64 m30;
                                if ((u8*)t3 == (u8*)r9) {
                                    f32 v17 = At<f32>((void*)r7, 0x4);
                                    f32 v18 = At<f32>((void*)r8, 0x4);
                                    u32 v19 = At<u32>((void*)r6, 0x14);
                                    f32 r10 = Fn_7100230580((u64)v19, 0.0f, v17, v18);
                                    u64 xj10_0 = JUNK_X(0);
                                    u32 v20 = (u32)self->mUnk28;
                                    u64 m24;
                                    if (v20 != 0) {
                                        m24 = xj10_0;
                                    } else {
                                        At<u32>(frame, 0x8) = v16;
                                        At<f32>(frame, 0xC) = r10;
                                        u64 r11 = Fn_7100154054((u8*)self + 0x8, (frame + 0x8));
                                        m24 = r11;
                                    }
                                    m30 = m24;
                                } else {
                                    f32 v21 = At<f32>((void*)r9, 0x4);
                                    f32 v22 = At<f32>((void*)r7, 0x4);
                                    f32 v23 = At<f32>((void*)r8, 0x4);
                                    u32 v24 = At<u32>((void*)r6, 0x14);
                                    f32 r12 = Fn_7100230580((u64)v24, v21, v22, v23);
                                    u64 xj12_0 = JUNK_X(0);
                                    At<f32>((void*)r9, 0x4) = r12;
                                    m30 = xj12_0;
                                }
                                m32 = m30;
                            }
                            m34 = m32;
                        }
                        m36 = m34;
                    }
                    m39 = m36;
                }
                m126 = m39;
            } else {
                u64 m123;
                if (v1 != 0x4449046Fu) {
                    m123 = (u64)(u64)self;
                } else {
                    u32 v25 = At<u32>((void*)v0, 0xC);
                    u64 v26 = (u64)(s32)self->mUnk08;
                    u64 v27 = self->mUnk10;
                    u64 t4 = (u64)&((u64*)(v27))[v26];
                    u64 m49;
                    if ((s32)(u32)v26 < (s32)0x1u) {
                        m49 = v27;
                    } else {
                        u64 t5 = (u64)(v26 & 0x1FFFFFFFFFFFFFFFull);
                        u64 m47;
                        u64 l0 = t5;
                        u64 l1 = v27;
                        for (;;) {
                            u64 t6 = (u64)(l0 >> 1);
                            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                            u64 t8 = (u64)(l0 + t7);
                            u64 t9 = (u64)&((u64*)(l1))[t6];
                            u32 v28 = At<u32>((void*)t9, 0x0);
                            u64 t10 = (u64)((v28 < v25) ? t8 : t6);
                            u64 t11 = (u64)((v28 < v25) ? (u64)((u64)t9 + 0x8) : l1);
                            if ((s64)t10 > (s64)0x0ull) {
                                u64 nl0 = t10;
                                u64 nl1 = t11;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m47 = t11;
                                break;
                            }
                        }
                        m49 = m47;
                    }
                    u64 m117;
                    if ((u8*)m49 == (u8*)t4) {
                        f32 v29 = At<f32>((void*)v0, 0x14);
                        u32 v30 = At<u32>((void*)v0, 0x10);
                        f32 r13 = Fn_71002303F0((u64)v30, v29);
                        u64 xj13_0 = JUNK_X(0);
                        u32 v31 = (u32)self->mUnk28;
                        u64 m54;
                        if (v31 != 0) {
                            m54 = xj13_0;
                        } else {
                            At<u32>(frame, 0x8) = v25;
                            At<f32>(frame, 0xC) = r13;
                            u64 r14 = Fn_7100154054((u8*)self + 0x8, (frame + 0x8));
                            m54 = r14;
                        }
                        m117 = m54;
                    } else {
                        u32 v32 = At<u32>((void*)m49, 0x0);
                        u64 m111;
                        if (v32 <= v25) {
                            u32 v33 = At<u32>((void*)v0, 0x10);
                            f32 v34 = At<f32>((void*)v0, 0x14);
                            f32 m95;
                            u64 m99;
                            if (v33 != 0x75955C63u) {
                                f32 v35 = At<f32>((void*)m49, 0x4);
                                f32 m89;
                                u64 m93;
                                if ((s32)v33 <= (s32)0x903E5C77u) {
                                    f32 m56;
                                    if (v33 != 0x89256D39u) {
                                        m56 = v35;
                                    } else {
                                        f32 t12 = v35 * v34;
                                        m56 = t12;
                                    }
                                    m89 = m56;
                                    m93 = (u64)(u64)self;
                                } else {
                                    f32 m83;
                                    u64 m87;
                                    if ((s32)v33 > (s32)0xC664FBFDu) {
                                        f32 m76;
                                        u64 m80;
                                        if (v33 != 0xF452997Cu) {
                                            f32 m69;
                                            u64 m73;
                                            if (v33 != 0xC664FBFEu) {
                                                f32 m63;
                                                u64 m67;
                                                if (v33 != 0xEBD71F6u) {
                                                    m63 = v35;
                                                    m67 = (u64)(u64)self;
                                                } else {
                                                    f32 t13 = __builtin_fabsf(v34);
                                                    f32 v36 = At<f32>(G_71013BEEAC, 0);
                                                    f32 m57;
                                                    u64 m61;
                                                    if (t13 < v36) {
                                                        m57 = v35;
                                                        m61 = (u64)(u64)self;
                                                    } else {
                                                        f32 r15 = Fn_fmodf(0x0, v35, v34);
                                                        u64 xj15_0 = JUNK_X(0);
                                                        m57 = r15;
                                                        m61 = xj15_0;
                                                    }
                                                    m63 = m57;
                                                    m67 = m61;
                                                }
                                                m69 = m63;
                                                m73 = m67;
                                            } else {
                                                f32 t14 = v35 - v34;
                                                m69 = t14;
                                                m73 = (u64)(u64)self;
                                            }
                                            m76 = m69;
                                            m80 = m73;
                                        } else {
                                            f32 t15 = __builtin_fabsf(v34);
                                            f32 v37 = At<f32>(G_71013BEEAC, 0);
                                            f32 m75;
                                            if (t15 < v37) {
                                                m75 = v35;
                                            } else {
                                                f32 t16 = v35 / v34;
                                                m75 = t16;
                                            }
                                            m76 = m75;
                                            m80 = (u64)(u64)self;
                                        }
                                        m83 = m76;
                                        m87 = m80;
                                    } else {
                                        f32 m82;
                                        if (v33 != 0x903E5C78u) {
                                            m82 = v35;
                                        } else {
                                            f32 t17 = v35 + v34;
                                            m82 = t17;
                                        }
                                        m83 = m82;
                                        m87 = (u64)(u64)self;
                                    }
                                    m89 = m83;
                                    m93 = m87;
                                }
                                m95 = m89;
                                m99 = m93;
                            } else {
                                m95 = v34;
                                m99 = (u64)(u64)self;
                            }
                            At<f32>((void*)m49, 0x4) = m95;
                            m111 = m99;
                        } else {
                            f32 v38 = At<f32>((void*)v0, 0x14);
                            u32 v39 = At<u32>((void*)v0, 0x10);
                            f32 r16 = Fn_71002303F0((u64)v39, v38);
                            u64 xj16_0 = JUNK_X(0);
                            u32 v40 = (u32)self->mUnk28;
                            u64 m105;
                            if (v40 != 0) {
                                m105 = xj16_0;
                            } else {
                                At<u32>(frame, 0x8) = v25;
                                At<f32>(frame, 0xC) = r16;
                                u64 r17 = Fn_7100154054((u8*)self + 0x8, (frame + 0x8));
                                m105 = r17;
                            }
                            m111 = m105;
                        }
                        m117 = m111;
                    }
                    m123 = m117;
                }
                m126 = m123;
            }
            m231 = m126;
        } else {
            u32 v41 = At<u32>((void*)v0, 0x14);
            u64 v42 = (u64)(s32)self->mUnk08;
            u64 v43 = self->mUnk10;
            u64 t18 = (u64)&((u64*)(v43))[v42];
            u64 m136;
            u64 m135;
            if ((s32)(u32)v42 < (s32)0x1u) {
                m136 = v43;
                m135 = (u64)(u64)self;
            } else {
                u64 t19 = (u64)(v42 & 0x1FFFFFFFFFFFFFFFull);
                u64 m130;
                u64 m129;
                u64 l2 = (u64)(u64)self;
                u64 l3 = v43;
                u64 l4 = t19;
                for (;;) {
                    u64 t20 = (u64)(l4 >> 1);
                    u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                    u64 t22 = (u64)(l4 + t21);
                    u64 t23 = (u64)&((u64*)(l3))[t20];
                    u32 v44 = At<u32>((void*)t23, 0x0);
                    u64 t24 = (u64)((v44 < v41) ? t22 : t20);
                    u64 t25 = (u64)((v44 < v41) ? (u64)((u64)t23 + 0x8) : l3);
                    if ((s64)t24 > (s64)0x0ull) {
                        u64 nl2 = t21;
                        u64 nl3 = t25;
                        u64 nl4 = t24;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m130 = t25;
                        m129 = t21;
                        break;
                    }
                }
                m136 = m130;
                m135 = m129;
            }
            u64 m228;
            if ((u8*)m136 == (u8*)t18) {
                m228 = m135;
            } else {
                u32 v45 = At<u32>((void*)m136, 0x0);
                u64 m221;
                if (v45 <= v41) {
                    u32 v46 = At<u32>((void*)v0, 0xC);
                    u64 m146;
                    if ((s32)(u32)v42 < (s32)0x1u) {
                        m146 = v43;
                    } else {
                        u64 t26 = (u64)(v42 & 0x1FFFFFFFFFFFFFFFull);
                        u64 m142;
                        u64 l5 = t26;
                        u64 l6 = (u64)v41;
                        u64 l7 = v43;
                        for (;;) {
                            u64 t27 = (u64)(l5 >> 1);
                            u64 t28 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                            u64 t29 = (u64)(l5 + t28);
                            u64 t30 = (u64)&((u64*)(l7))[t27];
                            u32 v47 = At<u32>((void*)t30, 0x0);
                            u64 t31 = (u64)((v47 < v46) ? t29 : t27);
                            u64 t32 = (u64)((v47 < v46) ? (u64)((u64)t30 + 0x8) : l7);
                            if ((s64)t31 > (s64)0x0ull) {
                                u64 nl5 = t31;
                                u64 nl6 = t27;
                                u64 nl7 = t32;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m142 = t32;
                                break;
                            }
                        }
                        m146 = m142;
                    }
                    u64 m215;
                    if ((u8*)m146 == (u8*)t18) {
                        f32 v48 = At<f32>((void*)m136, 0x4);
                        u32 v49 = At<u32>((void*)v0, 0x10);
                        f32 r18 = Fn_71002303F0((u64)v49, v48);
                        u64 xj18_0 = JUNK_X(0);
                        u32 v50 = (u32)self->mUnk28;
                        u64 m152;
                        if (v50 != 0) {
                            m152 = xj18_0;
                        } else {
                            At<u32>(frame, 0x8) = v46;
                            At<f32>(frame, 0xC) = r18;
                            u64 r19 = Fn_7100154054((u8*)self + 0x8, (frame + 0x8));
                            m152 = r19;
                        }
                        m215 = m152;
                    } else {
                        u32 v51 = At<u32>((void*)m146, 0x0);
                        u64 m209;
                        if (v51 <= v46) {
                            u32 v52 = At<u32>((void*)v0, 0x10);
                            f32 v53 = At<f32>((void*)m136, 0x4);
                            f32 m193;
                            u64 m197;
                            if (v52 != 0x75955C63u) {
                                f32 v54 = At<f32>((void*)m146, 0x4);
                                f32 m187;
                                u64 m191;
                                if ((s32)v52 <= (s32)0x903E5C77u) {
                                    f32 m154;
                                    if (v52 != 0x89256D39u) {
                                        m154 = v54;
                                    } else {
                                        f32 t33 = v54 * v53;
                                        m154 = t33;
                                    }
                                    m187 = m154;
                                    m191 = m135;
                                } else {
                                    f32 m181;
                                    u64 m185;
                                    if ((s32)v52 > (s32)0xC664FBFDu) {
                                        f32 m174;
                                        u64 m178;
                                        if (v52 != 0xF452997Cu) {
                                            f32 m167;
                                            u64 m171;
                                            if (v52 != 0xC664FBFEu) {
                                                f32 m161;
                                                u64 m165;
                                                if (v52 != 0xEBD71F6u) {
                                                    m161 = v54;
                                                    m165 = m135;
                                                } else {
                                                    f32 t34 = __builtin_fabsf(v53);
                                                    f32 v55 = At<f32>(G_71013BEEAC, 0);
                                                    f32 m155;
                                                    u64 m159;
                                                    if (t34 < v55) {
                                                        m155 = v54;
                                                        m159 = m135;
                                                    } else {
                                                        f32 r20 = Fn_fmodf(m135, v54, v53);
                                                        u64 xj20_0 = JUNK_X(0);
                                                        m155 = r20;
                                                        m159 = xj20_0;
                                                    }
                                                    m161 = m155;
                                                    m165 = m159;
                                                }
                                                m167 = m161;
                                                m171 = m165;
                                            } else {
                                                f32 t35 = v54 - v53;
                                                m167 = t35;
                                                m171 = m135;
                                            }
                                            m174 = m167;
                                            m178 = m171;
                                        } else {
                                            f32 t36 = __builtin_fabsf(v53);
                                            f32 v56 = At<f32>(G_71013BEEAC, 0);
                                            f32 m173;
                                            if (t36 < v56) {
                                                m173 = v54;
                                            } else {
                                                f32 t37 = v54 / v53;
                                                m173 = t37;
                                            }
                                            m174 = m173;
                                            m178 = m135;
                                        }
                                        m181 = m174;
                                        m185 = m178;
                                    } else {
                                        f32 m180;
                                        if (v52 != 0x903E5C78u) {
                                            m180 = v54;
                                        } else {
                                            f32 t38 = v54 + v53;
                                            m180 = t38;
                                        }
                                        m181 = m180;
                                        m185 = m135;
                                    }
                                    m187 = m181;
                                    m191 = m185;
                                }
                                m193 = m187;
                                m197 = m191;
                            } else {
                                m193 = v53;
                                m197 = m135;
                            }
                            At<f32>((void*)m146, 0x4) = m193;
                            m209 = m197;
                        } else {
                            f32 v57 = At<f32>((void*)m136, 0x4);
                            u32 v58 = At<u32>((void*)v0, 0x10);
                            f32 r21 = Fn_71002303F0((u64)v58, v57);
                            u64 xj21_0 = JUNK_X(0);
                            u32 v59 = (u32)self->mUnk28;
                            u64 m203;
                            if (v59 != 0) {
                                m203 = xj21_0;
                            } else {
                                At<u32>(frame, 0x8) = v46;
                                At<f32>(frame, 0xC) = r21;
                                u64 r22 = Fn_7100154054((u8*)self + 0x8, (frame + 0x8));
                                m203 = r22;
                            }
                            m209 = m203;
                        }
                        m215 = m209;
                    }
                    m221 = m215;
                } else {
                    m221 = m135;
                }
                m228 = m221;
            }
            m231 = m228;
        }
        m234 = m231;
    }
    return m234;
}
