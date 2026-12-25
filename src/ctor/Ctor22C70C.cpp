// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE6EC[] __asm__("g_71013BE6EC") __attribute__((aligned(4)));
bool Fn_ChannelCountsUser_HasPending(u64, u64, u64) __asm__("_ZNK17ChannelCountsUser10HasPendingEPKhPKi");
u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");
bool Fn_Requirements1A0474_IsMissing(u64, u64, u64) __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");

struct Obj22C70C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5C];
    u8 mUnk84;  // 0x84
    u8 mUnk85;  // 0x85
    u8 mUnk86;  // 0x86
    u8 mUnk87;  // 0x87
    u8 mUnk88;  // 0x88
    u8 mUnk89;  // 0x89
};

u32 Init22C70C(Obj22C70C* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1);

// 0x710022C70C
u32 Init22C70C(Obj22C70C* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x80];
    if (f0 <= 0.0f) {
        return 0x1;  // cold
    } else {
        u32 v0 = At<u32>(a2, 0x10);
        u32 t0 = (u32)(v0 - 0x1u);
        f32 m466;
        f32 m467;
        if (v0 == 0x1u) {
            f32 v1 = At<f32>(a2, 0x8);  // cold
            m466 = v1;  // cold
            m467 = f1;  // cold
        } else {
            u64 v2 = (u64)(s32)At<u32>(a2, 0x0);
            u64 v3 = self->mUnk20;
            At<u64>(frame, 0x8) = a1;
            u64 m21;
            u32 m23;
            u64 m22;
            if (t0 <= 0x1u) {
                u64 m7;  // cold
                u32 m9;  // cold
                u64 m8;  // cold
                if (v3 != 0) {  // cold
                    u32 v4 = At<u32>((void*)v3, 0x208);  // cold
                    u32 t1 = (u32)((u32)v2 + 0x1u);  // cold
                    u64 m2;  // cold
                    u32 m4;  // cold
                    u64 m3;  // cold
                    if (v4 != 0) {  // cold
                        u64 v5 = At<u64>((void*)v3, 0x408);  // cold
                        u64 t2 = (u64)(v5 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
                        u32 t3 = (u32)(v4 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v4 == -1) ? (s32)t1 : (s32)t1 / (s32)v4);  // cold
                        u32 t4 = (u32)(t1 - t3 * v4);  // cold
                        m2 = t2;  // cold
                        m4 = t4;  // cold
                        m3 = v5;  // cold
                    } else {
                        u32 v6 = self->mUnk10;  // cold
                        u64 v7 = self->mUnk18;  // cold
                        u64 t5 = (u64)(v7 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
                        u32 t6 = (u32)(v6 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v6 == -1) ? (s32)t1 : (s32)t1 / (s32)v6);  // cold
                        u32 t7 = (u32)(t1 - t6 * v6);  // cold
                        m2 = t5;  // cold
                        m4 = t7;  // cold
                        m3 = v7;  // cold
                    }
                    m7 = m2;  // cold
                    m9 = m4;  // cold
                    m8 = m3;  // cold
                } else {
                    u64 v8 = self->mUnk18;  // cold
                    u64 t8 = (u64)(v8 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
                    u32 v9 = self->mUnk10;  // cold
                    u32 t9 = (u32)((u32)v2 + 0x1u);  // cold
                    u32 t10 = (u32)(v9 == 0 ? 0 : ((s32)t9 == (u32)1 << 31 && (s32)v9 == -1) ? (s32)t9 : (s32)t9 / (s32)v9);  // cold
                    u32 t11 = (u32)(t9 - t10 * v9);  // cold
                    m7 = t8;  // cold
                    m9 = t11;  // cold
                    m8 = v8;  // cold
                }
                m21 = m7;  // cold
                m23 = m9;  // cold
                m22 = m8;  // cold
            } else {
                u64 m16;
                u32 m18;
                u64 m17;
                if (v3 != 0) {
                    u32 v10 = At<u32>((void*)v3, 0x0);  // cold
                    u32 t12 = (u32)((u32)v2 + 0x1u);  // cold
                    u64 m11;  // cold
                    u32 m13;  // cold
                    u64 m12;  // cold
                    if (v10 != 0) {  // cold
                        u64 v11 = At<u64>((void*)v3, 0x200);  // cold
                        u64 t13 = (u64)(v11 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
                        u32 t14 = (u32)(v10 == 0 ? 0 : ((s32)t12 == (u32)1 << 31 && (s32)v10 == -1) ? (s32)t12 : (s32)t12 / (s32)v10);  // cold
                        u32 t15 = (u32)(t12 - t14 * v10);  // cold
                        m11 = t13;  // cold
                        m13 = t15;  // cold
                        m12 = v11;  // cold
                    } else {
                        u64 v12 = self->mUnk08;  // cold
                        u64 t16 = (u64)(v12 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
                        u32 v13 = self->mUnk00;  // cold
                        u32 t17 = (u32)(v13 == 0 ? 0 : ((s32)t12 == (u32)1 << 31 && (s32)v13 == -1) ? (s32)t12 : (s32)t12 / (s32)v13);  // cold
                        u32 t18 = (u32)(t12 - t17 * v13);  // cold
                        m11 = t16;  // cold
                        m13 = t18;  // cold
                        m12 = v12;  // cold
                    }
                    m16 = m11;  // cold
                    m18 = m13;  // cold
                    m17 = m12;  // cold
                } else {
                    u64 v14 = self->mUnk08;
                    u64 t19 = (u64)(v14 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
                    u32 t20 = (u32)((u32)v2 + 0x1u);
                    u32 v15 = self->mUnk00;
                    u32 t21 = (u32)(v15 == 0 ? 0 : ((s32)t20 == (u32)1 << 31 && (s32)v15 == -1) ? (s32)t20 : (s32)t20 / (s32)v15);
                    u32 t22 = (u32)(t20 - t21 * v15);
                    m16 = t19;
                    m18 = t22;
                    m17 = v14;
                }
                m21 = m16;
                m23 = m18;
                m22 = m17;
            }
            u64 t23 = (u64)(m22 + (u64)(s64)(s32)m23 * (u64)(s64)(s32)0x28u);
            u64 t24 = (u64)(s32)m23;
            bool r0 = Fn_ChannelCountsUser_HasPending(m21, a3, a4);
            u64 v16 = At<u64>((void*)m21, 0x20);
            bool m24;
            if (v16 == 0) {
                m24 = 0x1;  // cold
            } else {
                f32 v17 = At<f32>((void*)v16, 0x8);
                bool t25 = (v17 <= 0.0f);
                m24 = t25;
            }
            bool t26 = r0 | m24;
            bool r1 = Fn_ChannelCountsUser_HasPending(t23, a3, a4);
            u64 t27 = (u64)(m22 + (u64)(s64)(s32)(u32)t24 * (u64)(s64)(s32)0x28u);
            u64 v18 = At<u64>((void*)t27, 0x20);
            bool m25;
            if (v18 == 0) {
                m25 = 0x1;  // cold
            } else {
                f32 v19 = At<f32>((void*)v18, 0x8);
                bool t28 = (v19 <= 0.0f);
                m25 = t28;
            }
            bool t29 = r1 | m25;
            bool t30 = t26 & t29;
            f32 m462;
            f32 m463;
            if (t30) {
                f32 v20 = At<f32>(a2, 0x8);  // cold
                u64 m31;  // cold
                f32 m29;  // cold
                if (v16 == 0) {  // cold
                    u64 v21 = At<u64>(frame, 0x8);  // cold
                    f32 v22 = At<f32>(G_71013BE6EC, 0);  // cold
                    u64 t31 = (u64)((u8*)v21) + 0x14B34ull;  // cold
                    f32 v23 = At<f32>((void*)t31, 0x0);  // cold
                    f32 t32 = __builtin_elementwise_fma(v23, v22, v20);  // cold
                    m31 = v21;  // cold
                    m29 = t32;  // cold
                } else {
                    f32 v24 = At<f32>((void*)v16, 0x8);  // cold
                    u64 m28;  // cold
                    f32 m26;  // cold
                    if (!(v24 <= 0.0f)) {  // cold
                        u64 v25 = At<u64>(frame, 0x8);  // cold
                        m28 = v25;  // cold
                        m26 = v20;  // cold
                    } else {
                        u64 v26 = At<u64>(frame, 0x8);  // cold
                        f32 v27 = At<f32>(G_71013BE6EC, 0);  // cold
                        u64 t33 = (u64)((u8*)v26) + 0x14B34ull;  // cold
                        f32 v28 = At<f32>((void*)t33, 0x0);  // cold
                        f32 t34 = __builtin_elementwise_fma(v28, v27, v20);  // cold
                        m28 = v26;  // cold
                        m26 = t34;  // cold
                    }
                    m31 = m28;  // cold
                    m29 = m26;  // cold
                }
                f32 m34;  // cold
                if (v18 == 0) {  // cold
                    f32 v29 = At<f32>(G_71013BE6EC, 0);  // cold
                    u64 t35 = (u64)((u8*)m31) + 0x14B34ull;  // cold
                    f32 v30 = At<f32>((void*)t35, 0x0);  // cold
                    f32 t36 = __builtin_elementwise_fma(v30, v29, m29);  // cold
                    m34 = t36;  // cold
                } else {
                    f32 v31 = At<f32>((void*)v18, 0x8);  // cold
                    f32 m32;  // cold
                    if (!(v31 <= 0.0f)) {  // cold
                        m32 = m29;  // cold
                    } else {
                        f32 v32 = At<f32>(G_71013BE6EC, 0);  // cold
                        u64 t37 = (u64)((u8*)m31) + 0x14B34ull;  // cold
                        f32 v33 = At<f32>((void*)t37, 0x0);  // cold
                        f32 t38 = __builtin_elementwise_fma(v33, v32, m29);  // cold
                        m32 = t38;  // cold
                    }
                    m34 = m32;  // cold
                }
                f32 t39 = m34 * 0.5f;  // cold
                m462 = t39;  // cold
                m463 = 0.5f;  // cold
            } else {
                bool t40 = (v16 == 0x0ull);
                bool t41 = r0 | t40;
                f32 m36;
                if (t41) {
                    m36 = 0.0f;
                } else {
                    f32 v34 = At<f32>((void*)v16, 0x8);
                    m36 = v34;
                }
                bool t42 = (v18 == 0x0ull);
                bool t43 = r1 | t42;
                f32 m37;
                if (t43) {
                    m37 = 0.0f;
                } else {
                    f32 v35 = At<f32>((void*)v18, 0x8);
                    m37 = v35;
                }
                u32 v36 = (u32)(s8)self->mUnk84;
                f32 m458;
                f32 m459;
                if ((s32)v36 > (s32)0x0u) {
                    bool r2 = Fn_Requirements1A0474_IsMissing((u64)(u64)self, a3, a4);  // cold
                    f32 m92;  // cold
                    f32 m93;  // cold
                    if (r2) {  // cold
                        u32 v37 = At<u32>(a2, 0x4);  // cold
                        u64 v38 = At<u64>(frame, 0x8);  // cold
                        u64 r3 = Fn_IdRegistry_Find(v38, (u64)v37);  // cold
                        f32 m86;  // cold
                        f32 m87;  // cold
                        if (r3 == 0) {  // cold
                            m86 = m36;  // cold
                            m87 = m37;  // cold
                        } else {
                            u32 v39 = (u32)(s8)At<u8>((void*)r3, 0x84);  // cold
                            f32 m82;  // cold
                            f32 m83;  // cold
                            if ((s32)v39 > (s32)0x0u) {  // cold
                                bool r4 = Fn_Requirements1A0474_IsMissing(r3, a3, a4);  // cold
                                f32 m40;  // cold
                                f32 m41;  // cold
                                if (r4) {  // cold
                                    m40 = m36;  // cold
                                    m41 = m37;  // cold
                                } else {
                                    f32 m38;  // cold
                                    if (v16 == 0) {  // cold
                                        m38 = 0.0f;  // cold
                                    } else {
                                        f32 v40 = At<f32>((void*)v16, 0x8);  // cold
                                        m38 = v40;  // cold
                                    }
                                    f32 m39;  // cold
                                    if (v18 == 0) {  // cold
                                        m39 = 0.0f;  // cold
                                    } else {
                                        f32 v41 = At<f32>((void*)v18, 0x8);  // cold
                                        m39 = v41;  // cold
                                    }
                                    m40 = m38;  // cold
                                    m41 = m39;  // cold
                                }
                                m82 = m40;  // cold
                                m83 = m41;  // cold
                            } else {
                                u32 v42 = (u32)(s8)At<u8>((void*)r3, 0x85);  // cold
                                f32 m78;  // cold
                                f32 m79;  // cold
                                if ((s32)v42 > (s32)0x0u) {  // cold
                                    bool r5 = Fn_Requirements1A0474_IsMissing(r3, a3, a4);  // cold
                                    f32 m44;  // cold
                                    f32 m45;  // cold
                                    if (r5) {  // cold
                                        m44 = m36;  // cold
                                        m45 = m37;  // cold
                                    } else {
                                        f32 m42;  // cold
                                        if (v16 == 0) {  // cold
                                            m42 = 0.0f;  // cold
                                        } else {
                                            f32 v43 = At<f32>((void*)v16, 0x8);  // cold
                                            m42 = v43;  // cold
                                        }
                                        f32 m43;  // cold
                                        if (v18 == 0) {  // cold
                                            m43 = 0.0f;  // cold
                                        } else {
                                            f32 v44 = At<f32>((void*)v18, 0x8);  // cold
                                            m43 = v44;  // cold
                                        }
                                        m44 = m42;  // cold
                                        m45 = m43;  // cold
                                    }
                                    m78 = m44;  // cold
                                    m79 = m45;  // cold
                                } else {
                                    u32 v45 = (u32)(s8)At<u8>((void*)r3, 0x86);  // cold
                                    f32 m74;  // cold
                                    f32 m75;  // cold
                                    if ((s32)v45 > (s32)0x0u) {  // cold
                                        bool r6 = Fn_Requirements1A0474_IsMissing(r3, a3, a4);  // cold
                                        f32 m48;  // cold
                                        f32 m49;  // cold
                                        if (r6) {  // cold
                                            m48 = m36;  // cold
                                            m49 = m37;  // cold
                                        } else {
                                            f32 m46;  // cold
                                            if (v16 == 0) {  // cold
                                                m46 = 0.0f;  // cold
                                            } else {
                                                f32 v46 = At<f32>((void*)v16, 0x8);  // cold
                                                m46 = v46;  // cold
                                            }
                                            f32 m47;  // cold
                                            if (v18 == 0) {  // cold
                                                m47 = 0.0f;  // cold
                                            } else {
                                                f32 v47 = At<f32>((void*)v18, 0x8);  // cold
                                                m47 = v47;  // cold
                                            }
                                            m48 = m46;  // cold
                                            m49 = m47;  // cold
                                        }
                                        m74 = m48;  // cold
                                        m75 = m49;  // cold
                                    } else {
                                        u32 v48 = (u32)(s8)At<u8>((void*)r3, 0x87);  // cold
                                        f32 m70;  // cold
                                        f32 m71;  // cold
                                        if ((s32)v48 > (s32)0x0u) {  // cold
                                            bool r7 = Fn_Requirements1A0474_IsMissing(r3, a3, a4);  // cold
                                            f32 m52;  // cold
                                            f32 m53;  // cold
                                            if (r7) {  // cold
                                                m52 = m36;  // cold
                                                m53 = m37;  // cold
                                            } else {
                                                f32 m50;  // cold
                                                if (v16 == 0) {  // cold
                                                    m50 = 0.0f;  // cold
                                                } else {
                                                    f32 v49 = At<f32>((void*)v16, 0x8);  // cold
                                                    m50 = v49;  // cold
                                                }
                                                f32 m51;  // cold
                                                if (v18 == 0) {  // cold
                                                    m51 = 0.0f;  // cold
                                                } else {
                                                    f32 v50 = At<f32>((void*)v18, 0x8);  // cold
                                                    m51 = v50;  // cold
                                                }
                                                m52 = m50;  // cold
                                                m53 = m51;  // cold
                                            }
                                            m70 = m52;  // cold
                                            m71 = m53;  // cold
                                        } else {
                                            u32 v51 = (u32)(s8)At<u8>((void*)r3, 0x88);  // cold
                                            f32 m66;  // cold
                                            f32 m67;  // cold
                                            if ((s32)v51 > (s32)0x0u) {  // cold
                                                bool r8 = Fn_Requirements1A0474_IsMissing(r3, a3, a4);  // cold
                                                f32 m56;  // cold
                                                f32 m57;  // cold
                                                if (r8) {  // cold
                                                    m56 = m36;  // cold
                                                    m57 = m37;  // cold
                                                } else {
                                                    f32 m54;  // cold
                                                    if (v16 == 0) {  // cold
                                                        m54 = 0.0f;  // cold
                                                    } else {
                                                        f32 v52 = At<f32>((void*)v16, 0x8);  // cold
                                                        m54 = v52;  // cold
                                                    }
                                                    f32 m55;  // cold
                                                    if (v18 == 0) {  // cold
                                                        m55 = 0.0f;  // cold
                                                    } else {
                                                        f32 v53 = At<f32>((void*)v18, 0x8);  // cold
                                                        m55 = v53;  // cold
                                                    }
                                                    m56 = m54;  // cold
                                                    m57 = m55;  // cold
                                                }
                                                m66 = m56;  // cold
                                                m67 = m57;  // cold
                                            } else {
                                                u32 v54 = (u32)(s8)At<u8>((void*)r3, 0x89);  // cold
                                                f32 m62;  // cold
                                                f32 m63;  // cold
                                                if ((s32)v54 >= (s32)0x1u) {  // cold
                                                    bool r9 = Fn_Requirements1A0474_IsMissing(r3, a3, a4);  // cold
                                                    f32 m60;  // cold
                                                    f32 m61;  // cold
                                                    if (r9) {  // cold
                                                        m60 = m36;  // cold
                                                        m61 = m37;  // cold
                                                    } else {
                                                        f32 m58;  // cold
                                                        if (v16 == 0) {  // cold
                                                            m58 = 0.0f;  // cold
                                                        } else {
                                                            f32 v55 = At<f32>((void*)v16, 0x8);  // cold
                                                            m58 = v55;  // cold
                                                        }
                                                        f32 m59;  // cold
                                                        if (v18 == 0) {  // cold
                                                            m59 = 0.0f;  // cold
                                                        } else {
                                                            f32 v56 = At<f32>((void*)v18, 0x8);  // cold
                                                            m59 = v56;  // cold
                                                        }
                                                        m60 = m58;  // cold
                                                        m61 = m59;  // cold
                                                    }
                                                    m62 = m60;  // cold
                                                    m63 = m61;  // cold
                                                } else {
                                                    m62 = m36;  // cold
                                                    m63 = m37;  // cold
                                                }
                                                m66 = m62;  // cold
                                                m67 = m63;  // cold
                                            }
                                            m70 = m66;  // cold
                                            m71 = m67;  // cold
                                        }
                                        m74 = m70;  // cold
                                        m75 = m71;  // cold
                                    }
                                    m78 = m74;  // cold
                                    m79 = m75;  // cold
                                }
                                m82 = m78;  // cold
                                m83 = m79;  // cold
                            }
                            m86 = m82;  // cold
                            m87 = m83;  // cold
                        }
                        m92 = m86;  // cold
                        m93 = m87;  // cold
                    } else {
                        f32 m90;  // cold
                        if (v16 == 0) {  // cold
                            m90 = 0.0f;  // cold
                        } else {
                            f32 v57 = At<f32>((void*)v16, 0x8);  // cold
                            m90 = v57;  // cold
                        }
                        f32 m91;  // cold
                        if (v18 == 0) {  // cold
                            m91 = 0.0f;  // cold
                        } else {
                            f32 v58 = At<f32>((void*)v18, 0x8);  // cold
                            m91 = v58;  // cold
                        }
                        m92 = m90;  // cold
                        m93 = m91;  // cold
                    }
                    m458 = m92;  // cold
                    m459 = m93;  // cold
                } else {
                    u32 v59 = (u32)(s8)self->mUnk85;
                    f32 m454;
                    f32 m455;
                    if ((s32)v59 > (s32)0x0u) {
                        bool r10 = Fn_Requirements1A0474_IsMissing((u64)(u64)self, a3, a4);  // cold
                        f32 m150;  // cold
                        f32 m151;  // cold
                        if (r10) {  // cold
                            u32 v60 = At<u32>(a2, 0x4);  // cold
                            u64 v61 = At<u64>(frame, 0x8);  // cold
                            u64 r11 = Fn_IdRegistry_Find(v61, (u64)v60);  // cold
                            f32 m144;  // cold
                            f32 m145;  // cold
                            if (r11 == 0) {  // cold
                                m144 = m36;  // cold
                                m145 = m37;  // cold
                            } else {
                                u32 v62 = (u32)(s8)At<u8>((void*)r11, 0x84);  // cold
                                f32 m140;  // cold
                                f32 m141;  // cold
                                if ((s32)v62 > (s32)0x0u) {  // cold
                                    bool r12 = Fn_Requirements1A0474_IsMissing(r11, a3, a4);  // cold
                                    f32 m98;  // cold
                                    f32 m99;  // cold
                                    if (r12) {  // cold
                                        m98 = m36;  // cold
                                        m99 = m37;  // cold
                                    } else {
                                        f32 m96;  // cold
                                        if (v16 == 0) {  // cold
                                            m96 = 0.0f;  // cold
                                        } else {
                                            f32 v63 = At<f32>((void*)v16, 0x8);  // cold
                                            m96 = v63;  // cold
                                        }
                                        f32 m97;  // cold
                                        if (v18 == 0) {  // cold
                                            m97 = 0.0f;  // cold
                                        } else {
                                            f32 v64 = At<f32>((void*)v18, 0x8);  // cold
                                            m97 = v64;  // cold
                                        }
                                        m98 = m96;  // cold
                                        m99 = m97;  // cold
                                    }
                                    m140 = m98;  // cold
                                    m141 = m99;  // cold
                                } else {
                                    u32 v65 = (u32)(s8)At<u8>((void*)r11, 0x85);  // cold
                                    f32 m136;  // cold
                                    f32 m137;  // cold
                                    if ((s32)v65 > (s32)0x0u) {  // cold
                                        bool r13 = Fn_Requirements1A0474_IsMissing(r11, a3, a4);  // cold
                                        f32 m102;  // cold
                                        f32 m103;  // cold
                                        if (r13) {  // cold
                                            m102 = m36;  // cold
                                            m103 = m37;  // cold
                                        } else {
                                            f32 m100;  // cold
                                            if (v16 == 0) {  // cold
                                                m100 = 0.0f;  // cold
                                            } else {
                                                f32 v66 = At<f32>((void*)v16, 0x8);  // cold
                                                m100 = v66;  // cold
                                            }
                                            f32 m101;  // cold
                                            if (v18 == 0) {  // cold
                                                m101 = 0.0f;  // cold
                                            } else {
                                                f32 v67 = At<f32>((void*)v18, 0x8);  // cold
                                                m101 = v67;  // cold
                                            }
                                            m102 = m100;  // cold
                                            m103 = m101;  // cold
                                        }
                                        m136 = m102;  // cold
                                        m137 = m103;  // cold
                                    } else {
                                        u32 v68 = (u32)(s8)At<u8>((void*)r11, 0x86);  // cold
                                        f32 m132;  // cold
                                        f32 m133;  // cold
                                        if ((s32)v68 > (s32)0x0u) {  // cold
                                            bool r14 = Fn_Requirements1A0474_IsMissing(r11, a3, a4);  // cold
                                            f32 m106;  // cold
                                            f32 m107;  // cold
                                            if (r14) {  // cold
                                                m106 = m36;  // cold
                                                m107 = m37;  // cold
                                            } else {
                                                f32 m104;  // cold
                                                if (v16 == 0) {  // cold
                                                    m104 = 0.0f;  // cold
                                                } else {
                                                    f32 v69 = At<f32>((void*)v16, 0x8);  // cold
                                                    m104 = v69;  // cold
                                                }
                                                f32 m105;  // cold
                                                if (v18 == 0) {  // cold
                                                    m105 = 0.0f;  // cold
                                                } else {
                                                    f32 v70 = At<f32>((void*)v18, 0x8);  // cold
                                                    m105 = v70;  // cold
                                                }
                                                m106 = m104;  // cold
                                                m107 = m105;  // cold
                                            }
                                            m132 = m106;  // cold
                                            m133 = m107;  // cold
                                        } else {
                                            u32 v71 = (u32)(s8)At<u8>((void*)r11, 0x87);  // cold
                                            f32 m128;  // cold
                                            f32 m129;  // cold
                                            if ((s32)v71 > (s32)0x0u) {  // cold
                                                bool r15 = Fn_Requirements1A0474_IsMissing(r11, a3, a4);  // cold
                                                f32 m110;  // cold
                                                f32 m111;  // cold
                                                if (r15) {  // cold
                                                    m110 = m36;  // cold
                                                    m111 = m37;  // cold
                                                } else {
                                                    f32 m108;  // cold
                                                    if (v16 == 0) {  // cold
                                                        m108 = 0.0f;  // cold
                                                    } else {
                                                        f32 v72 = At<f32>((void*)v16, 0x8);  // cold
                                                        m108 = v72;  // cold
                                                    }
                                                    f32 m109;  // cold
                                                    if (v18 == 0) {  // cold
                                                        m109 = 0.0f;  // cold
                                                    } else {
                                                        f32 v73 = At<f32>((void*)v18, 0x8);  // cold
                                                        m109 = v73;  // cold
                                                    }
                                                    m110 = m108;  // cold
                                                    m111 = m109;  // cold
                                                }
                                                m128 = m110;  // cold
                                                m129 = m111;  // cold
                                            } else {
                                                u32 v74 = (u32)(s8)At<u8>((void*)r11, 0x88);  // cold
                                                f32 m124;  // cold
                                                f32 m125;  // cold
                                                if ((s32)v74 > (s32)0x0u) {  // cold
                                                    bool r16 = Fn_Requirements1A0474_IsMissing(r11, a3, a4);  // cold
                                                    f32 m114;  // cold
                                                    f32 m115;  // cold
                                                    if (r16) {  // cold
                                                        m114 = m36;  // cold
                                                        m115 = m37;  // cold
                                                    } else {
                                                        f32 m112;  // cold
                                                        if (v16 == 0) {  // cold
                                                            m112 = 0.0f;  // cold
                                                        } else {
                                                            f32 v75 = At<f32>((void*)v16, 0x8);  // cold
                                                            m112 = v75;  // cold
                                                        }
                                                        f32 m113;  // cold
                                                        if (v18 == 0) {  // cold
                                                            m113 = 0.0f;  // cold
                                                        } else {
                                                            f32 v76 = At<f32>((void*)v18, 0x8);  // cold
                                                            m113 = v76;  // cold
                                                        }
                                                        m114 = m112;  // cold
                                                        m115 = m113;  // cold
                                                    }
                                                    m124 = m114;  // cold
                                                    m125 = m115;  // cold
                                                } else {
                                                    u32 v77 = (u32)(s8)At<u8>((void*)r11, 0x89);  // cold
                                                    f32 m120;  // cold
                                                    f32 m121;  // cold
                                                    if ((s32)v77 >= (s32)0x1u) {  // cold
                                                        bool r17 = Fn_Requirements1A0474_IsMissing(r11, a3, a4);  // cold
                                                        f32 m118;  // cold
                                                        f32 m119;  // cold
                                                        if (r17) {  // cold
                                                            m118 = m36;  // cold
                                                            m119 = m37;  // cold
                                                        } else {
                                                            f32 m116;  // cold
                                                            if (v16 == 0) {  // cold
                                                                m116 = 0.0f;  // cold
                                                            } else {
                                                                f32 v78 = At<f32>((void*)v16, 0x8);  // cold
                                                                m116 = v78;  // cold
                                                            }
                                                            f32 m117;  // cold
                                                            if (v18 == 0) {  // cold
                                                                m117 = 0.0f;  // cold
                                                            } else {
                                                                f32 v79 = At<f32>((void*)v18, 0x8);  // cold
                                                                m117 = v79;  // cold
                                                            }
                                                            m118 = m116;  // cold
                                                            m119 = m117;  // cold
                                                        }
                                                        m120 = m118;  // cold
                                                        m121 = m119;  // cold
                                                    } else {
                                                        m120 = m36;  // cold
                                                        m121 = m37;  // cold
                                                    }
                                                    m124 = m120;  // cold
                                                    m125 = m121;  // cold
                                                }
                                                m128 = m124;  // cold
                                                m129 = m125;  // cold
                                            }
                                            m132 = m128;  // cold
                                            m133 = m129;  // cold
                                        }
                                        m136 = m132;  // cold
                                        m137 = m133;  // cold
                                    }
                                    m140 = m136;  // cold
                                    m141 = m137;  // cold
                                }
                                m144 = m140;  // cold
                                m145 = m141;  // cold
                            }
                            m150 = m144;  // cold
                            m151 = m145;  // cold
                        } else {
                            f32 m148;  // cold
                            if (v16 == 0) {  // cold
                                m148 = 0.0f;  // cold
                            } else {
                                f32 v80 = At<f32>((void*)v16, 0x8);  // cold
                                m148 = v80;  // cold
                            }
                            f32 m149;  // cold
                            if (v18 == 0) {  // cold
                                m149 = 0.0f;  // cold
                            } else {
                                f32 v81 = At<f32>((void*)v18, 0x8);  // cold
                                m149 = v81;  // cold
                            }
                            m150 = m148;  // cold
                            m151 = m149;  // cold
                        }
                        m454 = m150;  // cold
                        m455 = m151;  // cold
                    } else {
                        u32 v82 = (u32)(s8)self->mUnk86;
                        f32 m450;
                        f32 m451;
                        if ((s32)v82 > (s32)0x0u) {
                            bool r18 = Fn_Requirements1A0474_IsMissing((u64)(u64)self, a3, a4);  // cold
                            f32 m208;  // cold
                            f32 m209;  // cold
                            if (r18) {  // cold
                                u32 v83 = At<u32>(a2, 0x4);  // cold
                                u64 v84 = At<u64>(frame, 0x8);  // cold
                                u64 r19 = Fn_IdRegistry_Find(v84, (u64)v83);  // cold
                                f32 m202;  // cold
                                f32 m203;  // cold
                                if (r19 == 0) {  // cold
                                    m202 = m36;  // cold
                                    m203 = m37;  // cold
                                } else {
                                    u32 v85 = (u32)(s8)At<u8>((void*)r19, 0x84);  // cold
                                    f32 m198;  // cold
                                    f32 m199;  // cold
                                    if ((s32)v85 > (s32)0x0u) {  // cold
                                        bool r20 = Fn_Requirements1A0474_IsMissing(r19, a3, a4);  // cold
                                        f32 m156;  // cold
                                        f32 m157;  // cold
                                        if (r20) {  // cold
                                            m156 = m36;  // cold
                                            m157 = m37;  // cold
                                        } else {
                                            f32 m154;  // cold
                                            if (v16 == 0) {  // cold
                                                m154 = 0.0f;  // cold
                                            } else {
                                                f32 v86 = At<f32>((void*)v16, 0x8);  // cold
                                                m154 = v86;  // cold
                                            }
                                            f32 m155;  // cold
                                            if (v18 == 0) {  // cold
                                                m155 = 0.0f;  // cold
                                            } else {
                                                f32 v87 = At<f32>((void*)v18, 0x8);  // cold
                                                m155 = v87;  // cold
                                            }
                                            m156 = m154;  // cold
                                            m157 = m155;  // cold
                                        }
                                        m198 = m156;  // cold
                                        m199 = m157;  // cold
                                    } else {
                                        u32 v88 = (u32)(s8)At<u8>((void*)r19, 0x85);  // cold
                                        f32 m194;  // cold
                                        f32 m195;  // cold
                                        if ((s32)v88 > (s32)0x0u) {  // cold
                                            bool r21 = Fn_Requirements1A0474_IsMissing(r19, a3, a4);  // cold
                                            f32 m160;  // cold
                                            f32 m161;  // cold
                                            if (r21) {  // cold
                                                m160 = m36;  // cold
                                                m161 = m37;  // cold
                                            } else {
                                                f32 m158;  // cold
                                                if (v16 == 0) {  // cold
                                                    m158 = 0.0f;  // cold
                                                } else {
                                                    f32 v89 = At<f32>((void*)v16, 0x8);  // cold
                                                    m158 = v89;  // cold
                                                }
                                                f32 m159;  // cold
                                                if (v18 == 0) {  // cold
                                                    m159 = 0.0f;  // cold
                                                } else {
                                                    f32 v90 = At<f32>((void*)v18, 0x8);  // cold
                                                    m159 = v90;  // cold
                                                }
                                                m160 = m158;  // cold
                                                m161 = m159;  // cold
                                            }
                                            m194 = m160;  // cold
                                            m195 = m161;  // cold
                                        } else {
                                            u32 v91 = (u32)(s8)At<u8>((void*)r19, 0x86);  // cold
                                            f32 m190;  // cold
                                            f32 m191;  // cold
                                            if ((s32)v91 > (s32)0x0u) {  // cold
                                                bool r22 = Fn_Requirements1A0474_IsMissing(r19, a3, a4);  // cold
                                                f32 m164;  // cold
                                                f32 m165;  // cold
                                                if (r22) {  // cold
                                                    m164 = m36;  // cold
                                                    m165 = m37;  // cold
                                                } else {
                                                    f32 m162;  // cold
                                                    if (v16 == 0) {  // cold
                                                        m162 = 0.0f;  // cold
                                                    } else {
                                                        f32 v92 = At<f32>((void*)v16, 0x8);  // cold
                                                        m162 = v92;  // cold
                                                    }
                                                    f32 m163;  // cold
                                                    if (v18 == 0) {  // cold
                                                        m163 = 0.0f;  // cold
                                                    } else {
                                                        f32 v93 = At<f32>((void*)v18, 0x8);  // cold
                                                        m163 = v93;  // cold
                                                    }
                                                    m164 = m162;  // cold
                                                    m165 = m163;  // cold
                                                }
                                                m190 = m164;  // cold
                                                m191 = m165;  // cold
                                            } else {
                                                u32 v94 = (u32)(s8)At<u8>((void*)r19, 0x87);  // cold
                                                f32 m186;  // cold
                                                f32 m187;  // cold
                                                if ((s32)v94 > (s32)0x0u) {  // cold
                                                    bool r23 = Fn_Requirements1A0474_IsMissing(r19, a3, a4);  // cold
                                                    f32 m168;  // cold
                                                    f32 m169;  // cold
                                                    if (r23) {  // cold
                                                        m168 = m36;  // cold
                                                        m169 = m37;  // cold
                                                    } else {
                                                        f32 m166;  // cold
                                                        if (v16 == 0) {  // cold
                                                            m166 = 0.0f;  // cold
                                                        } else {
                                                            f32 v95 = At<f32>((void*)v16, 0x8);  // cold
                                                            m166 = v95;  // cold
                                                        }
                                                        f32 m167;  // cold
                                                        if (v18 == 0) {  // cold
                                                            m167 = 0.0f;  // cold
                                                        } else {
                                                            f32 v96 = At<f32>((void*)v18, 0x8);  // cold
                                                            m167 = v96;  // cold
                                                        }
                                                        m168 = m166;  // cold
                                                        m169 = m167;  // cold
                                                    }
                                                    m186 = m168;  // cold
                                                    m187 = m169;  // cold
                                                } else {
                                                    u32 v97 = (u32)(s8)At<u8>((void*)r19, 0x88);  // cold
                                                    f32 m182;  // cold
                                                    f32 m183;  // cold
                                                    if ((s32)v97 > (s32)0x0u) {  // cold
                                                        bool r24 = Fn_Requirements1A0474_IsMissing(r19, a3, a4);  // cold
                                                        f32 m172;  // cold
                                                        f32 m173;  // cold
                                                        if (r24) {  // cold
                                                            m172 = m36;  // cold
                                                            m173 = m37;  // cold
                                                        } else {
                                                            f32 m170;  // cold
                                                            if (v16 == 0) {  // cold
                                                                m170 = 0.0f;  // cold
                                                            } else {
                                                                f32 v98 = At<f32>((void*)v16, 0x8);  // cold
                                                                m170 = v98;  // cold
                                                            }
                                                            f32 m171;  // cold
                                                            if (v18 == 0) {  // cold
                                                                m171 = 0.0f;  // cold
                                                            } else {
                                                                f32 v99 = At<f32>((void*)v18, 0x8);  // cold
                                                                m171 = v99;  // cold
                                                            }
                                                            m172 = m170;  // cold
                                                            m173 = m171;  // cold
                                                        }
                                                        m182 = m172;  // cold
                                                        m183 = m173;  // cold
                                                    } else {
                                                        u32 v100 = (u32)(s8)At<u8>((void*)r19, 0x89);  // cold
                                                        f32 m178;  // cold
                                                        f32 m179;  // cold
                                                        if ((s32)v100 >= (s32)0x1u) {  // cold
                                                            bool r25 = Fn_Requirements1A0474_IsMissing(r19, a3, a4);  // cold
                                                            f32 m176;  // cold
                                                            f32 m177;  // cold
                                                            if (r25) {  // cold
                                                                m176 = m36;  // cold
                                                                m177 = m37;  // cold
                                                            } else {
                                                                f32 m174;  // cold
                                                                if (v16 == 0) {  // cold
                                                                    m174 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v101 = At<f32>((void*)v16, 0x8);  // cold
                                                                    m174 = v101;  // cold
                                                                }
                                                                f32 m175;  // cold
                                                                if (v18 == 0) {  // cold
                                                                    m175 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v102 = At<f32>((void*)v18, 0x8);  // cold
                                                                    m175 = v102;  // cold
                                                                }
                                                                m176 = m174;  // cold
                                                                m177 = m175;  // cold
                                                            }
                                                            m178 = m176;  // cold
                                                            m179 = m177;  // cold
                                                        } else {
                                                            m178 = m36;  // cold
                                                            m179 = m37;  // cold
                                                        }
                                                        m182 = m178;  // cold
                                                        m183 = m179;  // cold
                                                    }
                                                    m186 = m182;  // cold
                                                    m187 = m183;  // cold
                                                }
                                                m190 = m186;  // cold
                                                m191 = m187;  // cold
                                            }
                                            m194 = m190;  // cold
                                            m195 = m191;  // cold
                                        }
                                        m198 = m194;  // cold
                                        m199 = m195;  // cold
                                    }
                                    m202 = m198;  // cold
                                    m203 = m199;  // cold
                                }
                                m208 = m202;  // cold
                                m209 = m203;  // cold
                            } else {
                                f32 m206;  // cold
                                if (v16 == 0) {  // cold
                                    m206 = 0.0f;  // cold
                                } else {
                                    f32 v103 = At<f32>((void*)v16, 0x8);  // cold
                                    m206 = v103;  // cold
                                }
                                f32 m207;  // cold
                                if (v18 == 0) {  // cold
                                    m207 = 0.0f;  // cold
                                } else {
                                    f32 v104 = At<f32>((void*)v18, 0x8);  // cold
                                    m207 = v104;  // cold
                                }
                                m208 = m206;  // cold
                                m209 = m207;  // cold
                            }
                            m450 = m208;  // cold
                            m451 = m209;  // cold
                        } else {
                            u32 v105 = (u32)(s8)self->mUnk87;
                            f32 m446;
                            f32 m447;
                            if ((s32)v105 > (s32)0x0u) {
                                bool r26 = Fn_Requirements1A0474_IsMissing((u64)(u64)self, a3, a4);  // cold
                                f32 m266;  // cold
                                f32 m267;  // cold
                                if (r26) {  // cold
                                    u32 v106 = At<u32>(a2, 0x4);  // cold
                                    u64 v107 = At<u64>(frame, 0x8);  // cold
                                    u64 r27 = Fn_IdRegistry_Find(v107, (u64)v106);  // cold
                                    f32 m260;  // cold
                                    f32 m261;  // cold
                                    if (r27 == 0) {  // cold
                                        m260 = m36;  // cold
                                        m261 = m37;  // cold
                                    } else {
                                        u32 v108 = (u32)(s8)At<u8>((void*)r27, 0x84);  // cold
                                        f32 m256;  // cold
                                        f32 m257;  // cold
                                        if ((s32)v108 > (s32)0x0u) {  // cold
                                            bool r28 = Fn_Requirements1A0474_IsMissing(r27, a3, a4);  // cold
                                            f32 m214;  // cold
                                            f32 m215;  // cold
                                            if (r28) {  // cold
                                                m214 = m36;  // cold
                                                m215 = m37;  // cold
                                            } else {
                                                f32 m212;  // cold
                                                if (v16 == 0) {  // cold
                                                    m212 = 0.0f;  // cold
                                                } else {
                                                    f32 v109 = At<f32>((void*)v16, 0x8);  // cold
                                                    m212 = v109;  // cold
                                                }
                                                f32 m213;  // cold
                                                if (v18 == 0) {  // cold
                                                    m213 = 0.0f;  // cold
                                                } else {
                                                    f32 v110 = At<f32>((void*)v18, 0x8);  // cold
                                                    m213 = v110;  // cold
                                                }
                                                m214 = m212;  // cold
                                                m215 = m213;  // cold
                                            }
                                            m256 = m214;  // cold
                                            m257 = m215;  // cold
                                        } else {
                                            u32 v111 = (u32)(s8)At<u8>((void*)r27, 0x85);  // cold
                                            f32 m252;  // cold
                                            f32 m253;  // cold
                                            if ((s32)v111 > (s32)0x0u) {  // cold
                                                bool r29 = Fn_Requirements1A0474_IsMissing(r27, a3, a4);  // cold
                                                f32 m218;  // cold
                                                f32 m219;  // cold
                                                if (r29) {  // cold
                                                    m218 = m36;  // cold
                                                    m219 = m37;  // cold
                                                } else {
                                                    f32 m216;  // cold
                                                    if (v16 == 0) {  // cold
                                                        m216 = 0.0f;  // cold
                                                    } else {
                                                        f32 v112 = At<f32>((void*)v16, 0x8);  // cold
                                                        m216 = v112;  // cold
                                                    }
                                                    f32 m217;  // cold
                                                    if (v18 == 0) {  // cold
                                                        m217 = 0.0f;  // cold
                                                    } else {
                                                        f32 v113 = At<f32>((void*)v18, 0x8);  // cold
                                                        m217 = v113;  // cold
                                                    }
                                                    m218 = m216;  // cold
                                                    m219 = m217;  // cold
                                                }
                                                m252 = m218;  // cold
                                                m253 = m219;  // cold
                                            } else {
                                                u32 v114 = (u32)(s8)At<u8>((void*)r27, 0x86);  // cold
                                                f32 m248;  // cold
                                                f32 m249;  // cold
                                                if ((s32)v114 > (s32)0x0u) {  // cold
                                                    bool r30 = Fn_Requirements1A0474_IsMissing(r27, a3, a4);  // cold
                                                    f32 m222;  // cold
                                                    f32 m223;  // cold
                                                    if (r30) {  // cold
                                                        m222 = m36;  // cold
                                                        m223 = m37;  // cold
                                                    } else {
                                                        f32 m220;  // cold
                                                        if (v16 == 0) {  // cold
                                                            m220 = 0.0f;  // cold
                                                        } else {
                                                            f32 v115 = At<f32>((void*)v16, 0x8);  // cold
                                                            m220 = v115;  // cold
                                                        }
                                                        f32 m221;  // cold
                                                        if (v18 == 0) {  // cold
                                                            m221 = 0.0f;  // cold
                                                        } else {
                                                            f32 v116 = At<f32>((void*)v18, 0x8);  // cold
                                                            m221 = v116;  // cold
                                                        }
                                                        m222 = m220;  // cold
                                                        m223 = m221;  // cold
                                                    }
                                                    m248 = m222;  // cold
                                                    m249 = m223;  // cold
                                                } else {
                                                    u32 v117 = (u32)(s8)At<u8>((void*)r27, 0x87);  // cold
                                                    f32 m244;  // cold
                                                    f32 m245;  // cold
                                                    if ((s32)v117 > (s32)0x0u) {  // cold
                                                        bool r31 = Fn_Requirements1A0474_IsMissing(r27, a3, a4);  // cold
                                                        f32 m226;  // cold
                                                        f32 m227;  // cold
                                                        if (r31) {  // cold
                                                            m226 = m36;  // cold
                                                            m227 = m37;  // cold
                                                        } else {
                                                            f32 m224;  // cold
                                                            if (v16 == 0) {  // cold
                                                                m224 = 0.0f;  // cold
                                                            } else {
                                                                f32 v118 = At<f32>((void*)v16, 0x8);  // cold
                                                                m224 = v118;  // cold
                                                            }
                                                            f32 m225;  // cold
                                                            if (v18 == 0) {  // cold
                                                                m225 = 0.0f;  // cold
                                                            } else {
                                                                f32 v119 = At<f32>((void*)v18, 0x8);  // cold
                                                                m225 = v119;  // cold
                                                            }
                                                            m226 = m224;  // cold
                                                            m227 = m225;  // cold
                                                        }
                                                        m244 = m226;  // cold
                                                        m245 = m227;  // cold
                                                    } else {
                                                        u32 v120 = (u32)(s8)At<u8>((void*)r27, 0x88);  // cold
                                                        f32 m240;  // cold
                                                        f32 m241;  // cold
                                                        if ((s32)v120 > (s32)0x0u) {  // cold
                                                            bool r32 = Fn_Requirements1A0474_IsMissing(r27, a3, a4);  // cold
                                                            f32 m230;  // cold
                                                            f32 m231;  // cold
                                                            if (r32) {  // cold
                                                                m230 = m36;  // cold
                                                                m231 = m37;  // cold
                                                            } else {
                                                                f32 m228;  // cold
                                                                if (v16 == 0) {  // cold
                                                                    m228 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v121 = At<f32>((void*)v16, 0x8);  // cold
                                                                    m228 = v121;  // cold
                                                                }
                                                                f32 m229;  // cold
                                                                if (v18 == 0) {  // cold
                                                                    m229 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v122 = At<f32>((void*)v18, 0x8);  // cold
                                                                    m229 = v122;  // cold
                                                                }
                                                                m230 = m228;  // cold
                                                                m231 = m229;  // cold
                                                            }
                                                            m240 = m230;  // cold
                                                            m241 = m231;  // cold
                                                        } else {
                                                            u32 v123 = (u32)(s8)At<u8>((void*)r27, 0x89);  // cold
                                                            f32 m236;  // cold
                                                            f32 m237;  // cold
                                                            if ((s32)v123 >= (s32)0x1u) {  // cold
                                                                bool r33 = Fn_Requirements1A0474_IsMissing(r27, a3, a4);  // cold
                                                                f32 m234;  // cold
                                                                f32 m235;  // cold
                                                                if (r33) {  // cold
                                                                    m234 = m36;  // cold
                                                                    m235 = m37;  // cold
                                                                } else {
                                                                    f32 m232;  // cold
                                                                    if (v16 == 0) {  // cold
                                                                        m232 = 0.0f;  // cold
                                                                    } else {
                                                                        f32 v124 = At<f32>((void*)v16, 0x8);  // cold
                                                                        m232 = v124;  // cold
                                                                    }
                                                                    f32 m233;  // cold
                                                                    if (v18 == 0) {  // cold
                                                                        m233 = 0.0f;  // cold
                                                                    } else {
                                                                        f32 v125 = At<f32>((void*)v18, 0x8);  // cold
                                                                        m233 = v125;  // cold
                                                                    }
                                                                    m234 = m232;  // cold
                                                                    m235 = m233;  // cold
                                                                }
                                                                m236 = m234;  // cold
                                                                m237 = m235;  // cold
                                                            } else {
                                                                m236 = m36;  // cold
                                                                m237 = m37;  // cold
                                                            }
                                                            m240 = m236;  // cold
                                                            m241 = m237;  // cold
                                                        }
                                                        m244 = m240;  // cold
                                                        m245 = m241;  // cold
                                                    }
                                                    m248 = m244;  // cold
                                                    m249 = m245;  // cold
                                                }
                                                m252 = m248;  // cold
                                                m253 = m249;  // cold
                                            }
                                            m256 = m252;  // cold
                                            m257 = m253;  // cold
                                        }
                                        m260 = m256;  // cold
                                        m261 = m257;  // cold
                                    }
                                    m266 = m260;  // cold
                                    m267 = m261;  // cold
                                } else {
                                    f32 m264;  // cold
                                    if (v16 == 0) {  // cold
                                        m264 = 0.0f;  // cold
                                    } else {
                                        f32 v126 = At<f32>((void*)v16, 0x8);  // cold
                                        m264 = v126;  // cold
                                    }
                                    f32 m265;  // cold
                                    if (v18 == 0) {  // cold
                                        m265 = 0.0f;  // cold
                                    } else {
                                        f32 v127 = At<f32>((void*)v18, 0x8);  // cold
                                        m265 = v127;  // cold
                                    }
                                    m266 = m264;  // cold
                                    m267 = m265;  // cold
                                }
                                m446 = m266;  // cold
                                m447 = m267;  // cold
                            } else {
                                u32 v128 = (u32)(s8)self->mUnk88;
                                f32 m442;
                                f32 m443;
                                if ((s32)v128 > (s32)0x0u) {
                                    bool r34 = Fn_Requirements1A0474_IsMissing((u64)(u64)self, a3, a4);  // cold
                                    f32 m324;  // cold
                                    f32 m325;  // cold
                                    if (r34) {  // cold
                                        u32 v129 = At<u32>(a2, 0x4);  // cold
                                        u64 v130 = At<u64>(frame, 0x8);  // cold
                                        u64 r35 = Fn_IdRegistry_Find(v130, (u64)v129);  // cold
                                        f32 m318;  // cold
                                        f32 m319;  // cold
                                        if (r35 == 0) {  // cold
                                            m318 = m36;  // cold
                                            m319 = m37;  // cold
                                        } else {
                                            u32 v131 = (u32)(s8)At<u8>((void*)r35, 0x84);  // cold
                                            f32 m314;  // cold
                                            f32 m315;  // cold
                                            if ((s32)v131 > (s32)0x0u) {  // cold
                                                bool r36 = Fn_Requirements1A0474_IsMissing(r35, a3, a4);  // cold
                                                f32 m272;  // cold
                                                f32 m273;  // cold
                                                if (r36) {  // cold
                                                    m272 = m36;  // cold
                                                    m273 = m37;  // cold
                                                } else {
                                                    f32 m270;  // cold
                                                    if (v16 == 0) {  // cold
                                                        m270 = 0.0f;  // cold
                                                    } else {
                                                        f32 v132 = At<f32>((void*)v16, 0x8);  // cold
                                                        m270 = v132;  // cold
                                                    }
                                                    f32 m271;  // cold
                                                    if (v18 == 0) {  // cold
                                                        m271 = 0.0f;  // cold
                                                    } else {
                                                        f32 v133 = At<f32>((void*)v18, 0x8);  // cold
                                                        m271 = v133;  // cold
                                                    }
                                                    m272 = m270;  // cold
                                                    m273 = m271;  // cold
                                                }
                                                m314 = m272;  // cold
                                                m315 = m273;  // cold
                                            } else {
                                                u32 v134 = (u32)(s8)At<u8>((void*)r35, 0x85);  // cold
                                                f32 m310;  // cold
                                                f32 m311;  // cold
                                                if ((s32)v134 > (s32)0x0u) {  // cold
                                                    bool r37 = Fn_Requirements1A0474_IsMissing(r35, a3, a4);  // cold
                                                    f32 m276;  // cold
                                                    f32 m277;  // cold
                                                    if (r37) {  // cold
                                                        m276 = m36;  // cold
                                                        m277 = m37;  // cold
                                                    } else {
                                                        f32 m274;  // cold
                                                        if (v16 == 0) {  // cold
                                                            m274 = 0.0f;  // cold
                                                        } else {
                                                            f32 v135 = At<f32>((void*)v16, 0x8);  // cold
                                                            m274 = v135;  // cold
                                                        }
                                                        f32 m275;  // cold
                                                        if (v18 == 0) {  // cold
                                                            m275 = 0.0f;  // cold
                                                        } else {
                                                            f32 v136 = At<f32>((void*)v18, 0x8);  // cold
                                                            m275 = v136;  // cold
                                                        }
                                                        m276 = m274;  // cold
                                                        m277 = m275;  // cold
                                                    }
                                                    m310 = m276;  // cold
                                                    m311 = m277;  // cold
                                                } else {
                                                    u32 v137 = (u32)(s8)At<u8>((void*)r35, 0x86);  // cold
                                                    f32 m306;  // cold
                                                    f32 m307;  // cold
                                                    if ((s32)v137 > (s32)0x0u) {  // cold
                                                        bool r38 = Fn_Requirements1A0474_IsMissing(r35, a3, a4);  // cold
                                                        f32 m280;  // cold
                                                        f32 m281;  // cold
                                                        if (r38) {  // cold
                                                            m280 = m36;  // cold
                                                            m281 = m37;  // cold
                                                        } else {
                                                            f32 m278;  // cold
                                                            if (v16 == 0) {  // cold
                                                                m278 = 0.0f;  // cold
                                                            } else {
                                                                f32 v138 = At<f32>((void*)v16, 0x8);  // cold
                                                                m278 = v138;  // cold
                                                            }
                                                            f32 m279;  // cold
                                                            if (v18 == 0) {  // cold
                                                                m279 = 0.0f;  // cold
                                                            } else {
                                                                f32 v139 = At<f32>((void*)v18, 0x8);  // cold
                                                                m279 = v139;  // cold
                                                            }
                                                            m280 = m278;  // cold
                                                            m281 = m279;  // cold
                                                        }
                                                        m306 = m280;  // cold
                                                        m307 = m281;  // cold
                                                    } else {
                                                        u32 v140 = (u32)(s8)At<u8>((void*)r35, 0x87);  // cold
                                                        f32 m302;  // cold
                                                        f32 m303;  // cold
                                                        if ((s32)v140 > (s32)0x0u) {  // cold
                                                            bool r39 = Fn_Requirements1A0474_IsMissing(r35, a3, a4);  // cold
                                                            f32 m284;  // cold
                                                            f32 m285;  // cold
                                                            if (r39) {  // cold
                                                                m284 = m36;  // cold
                                                                m285 = m37;  // cold
                                                            } else {
                                                                f32 m282;  // cold
                                                                if (v16 == 0) {  // cold
                                                                    m282 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v141 = At<f32>((void*)v16, 0x8);  // cold
                                                                    m282 = v141;  // cold
                                                                }
                                                                f32 m283;  // cold
                                                                if (v18 == 0) {  // cold
                                                                    m283 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v142 = At<f32>((void*)v18, 0x8);  // cold
                                                                    m283 = v142;  // cold
                                                                }
                                                                m284 = m282;  // cold
                                                                m285 = m283;  // cold
                                                            }
                                                            m302 = m284;  // cold
                                                            m303 = m285;  // cold
                                                        } else {
                                                            u32 v143 = (u32)(s8)At<u8>((void*)r35, 0x88);  // cold
                                                            f32 m298;  // cold
                                                            f32 m299;  // cold
                                                            if ((s32)v143 > (s32)0x0u) {  // cold
                                                                bool r40 = Fn_Requirements1A0474_IsMissing(r35, a3, a4);  // cold
                                                                f32 m288;  // cold
                                                                f32 m289;  // cold
                                                                if (r40) {  // cold
                                                                    m288 = m36;  // cold
                                                                    m289 = m37;  // cold
                                                                } else {
                                                                    f32 m286;  // cold
                                                                    if (v16 == 0) {  // cold
                                                                        m286 = 0.0f;  // cold
                                                                    } else {
                                                                        f32 v144 = At<f32>((void*)v16, 0x8);  // cold
                                                                        m286 = v144;  // cold
                                                                    }
                                                                    f32 m287;  // cold
                                                                    if (v18 == 0) {  // cold
                                                                        m287 = 0.0f;  // cold
                                                                    } else {
                                                                        f32 v145 = At<f32>((void*)v18, 0x8);  // cold
                                                                        m287 = v145;  // cold
                                                                    }
                                                                    m288 = m286;  // cold
                                                                    m289 = m287;  // cold
                                                                }
                                                                m298 = m288;  // cold
                                                                m299 = m289;  // cold
                                                            } else {
                                                                u32 v146 = (u32)(s8)At<u8>((void*)r35, 0x89);  // cold
                                                                f32 m294;  // cold
                                                                f32 m295;  // cold
                                                                if ((s32)v146 >= (s32)0x1u) {  // cold
                                                                    bool r41 = Fn_Requirements1A0474_IsMissing(r35, a3, a4);  // cold
                                                                    f32 m292;  // cold
                                                                    f32 m293;  // cold
                                                                    if (r41) {  // cold
                                                                        m292 = m36;  // cold
                                                                        m293 = m37;  // cold
                                                                    } else {
                                                                        f32 m290;  // cold
                                                                        if (v16 == 0) {  // cold
                                                                            m290 = 0.0f;  // cold
                                                                        } else {
                                                                            f32 v147 = At<f32>((void*)v16, 0x8);  // cold
                                                                            m290 = v147;  // cold
                                                                        }
                                                                        f32 m291;  // cold
                                                                        if (v18 == 0) {  // cold
                                                                            m291 = 0.0f;  // cold
                                                                        } else {
                                                                            f32 v148 = At<f32>((void*)v18, 0x8);  // cold
                                                                            m291 = v148;  // cold
                                                                        }
                                                                        m292 = m290;  // cold
                                                                        m293 = m291;  // cold
                                                                    }
                                                                    m294 = m292;  // cold
                                                                    m295 = m293;  // cold
                                                                } else {
                                                                    m294 = m36;  // cold
                                                                    m295 = m37;  // cold
                                                                }
                                                                m298 = m294;  // cold
                                                                m299 = m295;  // cold
                                                            }
                                                            m302 = m298;  // cold
                                                            m303 = m299;  // cold
                                                        }
                                                        m306 = m302;  // cold
                                                        m307 = m303;  // cold
                                                    }
                                                    m310 = m306;  // cold
                                                    m311 = m307;  // cold
                                                }
                                                m314 = m310;  // cold
                                                m315 = m311;  // cold
                                            }
                                            m318 = m314;  // cold
                                            m319 = m315;  // cold
                                        }
                                        m324 = m318;  // cold
                                        m325 = m319;  // cold
                                    } else {
                                        f32 m322;  // cold
                                        if (v16 == 0) {  // cold
                                            m322 = 0.0f;  // cold
                                        } else {
                                            f32 v149 = At<f32>((void*)v16, 0x8);  // cold
                                            m322 = v149;  // cold
                                        }
                                        f32 m323;  // cold
                                        if (v18 == 0) {  // cold
                                            m323 = 0.0f;  // cold
                                        } else {
                                            f32 v150 = At<f32>((void*)v18, 0x8);  // cold
                                            m323 = v150;  // cold
                                        }
                                        m324 = m322;  // cold
                                        m325 = m323;  // cold
                                    }
                                    m442 = m324;  // cold
                                    m443 = m325;  // cold
                                } else {
                                    u32 v151 = (u32)(s8)self->mUnk89;
                                    f32 m438;
                                    f32 m439;
                                    if ((s32)v151 >= (s32)0x1u) {
                                        bool r42 = Fn_Requirements1A0474_IsMissing((u64)(u64)self, a3, a4);  // cold
                                        f32 m382;  // cold
                                        f32 m383;  // cold
                                        if (r42) {  // cold
                                            u32 v152 = At<u32>(a2, 0x4);  // cold
                                            u64 v153 = At<u64>(frame, 0x8);  // cold
                                            u64 r43 = Fn_IdRegistry_Find(v153, (u64)v152);  // cold
                                            f32 m376;  // cold
                                            f32 m377;  // cold
                                            if (r43 == 0) {  // cold
                                                m376 = m36;  // cold
                                                m377 = m37;  // cold
                                            } else {
                                                u32 v154 = (u32)(s8)At<u8>((void*)r43, 0x84);  // cold
                                                f32 m372;  // cold
                                                f32 m373;  // cold
                                                if ((s32)v154 > (s32)0x0u) {  // cold
                                                    bool r44 = Fn_Requirements1A0474_IsMissing(r43, a3, a4);  // cold
                                                    f32 m330;  // cold
                                                    f32 m331;  // cold
                                                    if (r44) {  // cold
                                                        m330 = m36;  // cold
                                                        m331 = m37;  // cold
                                                    } else {
                                                        f32 m328;  // cold
                                                        if (v16 == 0) {  // cold
                                                            m328 = 0.0f;  // cold
                                                        } else {
                                                            f32 v155 = At<f32>((void*)v16, 0x8);  // cold
                                                            m328 = v155;  // cold
                                                        }
                                                        f32 m329;  // cold
                                                        if (v18 == 0) {  // cold
                                                            m329 = 0.0f;  // cold
                                                        } else {
                                                            f32 v156 = At<f32>((void*)v18, 0x8);  // cold
                                                            m329 = v156;  // cold
                                                        }
                                                        m330 = m328;  // cold
                                                        m331 = m329;  // cold
                                                    }
                                                    m372 = m330;  // cold
                                                    m373 = m331;  // cold
                                                } else {
                                                    u32 v157 = (u32)(s8)At<u8>((void*)r43, 0x85);  // cold
                                                    f32 m368;  // cold
                                                    f32 m369;  // cold
                                                    if ((s32)v157 > (s32)0x0u) {  // cold
                                                        bool r45 = Fn_Requirements1A0474_IsMissing(r43, a3, a4);  // cold
                                                        f32 m334;  // cold
                                                        f32 m335;  // cold
                                                        if (r45) {  // cold
                                                            m334 = m36;  // cold
                                                            m335 = m37;  // cold
                                                        } else {
                                                            f32 m332;  // cold
                                                            if (v16 == 0) {  // cold
                                                                m332 = 0.0f;  // cold
                                                            } else {
                                                                f32 v158 = At<f32>((void*)v16, 0x8);  // cold
                                                                m332 = v158;  // cold
                                                            }
                                                            f32 m333;  // cold
                                                            if (v18 == 0) {  // cold
                                                                m333 = 0.0f;  // cold
                                                            } else {
                                                                f32 v159 = At<f32>((void*)v18, 0x8);  // cold
                                                                m333 = v159;  // cold
                                                            }
                                                            m334 = m332;  // cold
                                                            m335 = m333;  // cold
                                                        }
                                                        m368 = m334;  // cold
                                                        m369 = m335;  // cold
                                                    } else {
                                                        u32 v160 = (u32)(s8)At<u8>((void*)r43, 0x86);  // cold
                                                        f32 m364;  // cold
                                                        f32 m365;  // cold
                                                        if ((s32)v160 > (s32)0x0u) {  // cold
                                                            bool r46 = Fn_Requirements1A0474_IsMissing(r43, a3, a4);  // cold
                                                            f32 m338;  // cold
                                                            f32 m339;  // cold
                                                            if (r46) {  // cold
                                                                m338 = m36;  // cold
                                                                m339 = m37;  // cold
                                                            } else {
                                                                f32 m336;  // cold
                                                                if (v16 == 0) {  // cold
                                                                    m336 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v161 = At<f32>((void*)v16, 0x8);  // cold
                                                                    m336 = v161;  // cold
                                                                }
                                                                f32 m337;  // cold
                                                                if (v18 == 0) {  // cold
                                                                    m337 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v162 = At<f32>((void*)v18, 0x8);  // cold
                                                                    m337 = v162;  // cold
                                                                }
                                                                m338 = m336;  // cold
                                                                m339 = m337;  // cold
                                                            }
                                                            m364 = m338;  // cold
                                                            m365 = m339;  // cold
                                                        } else {
                                                            u32 v163 = (u32)(s8)At<u8>((void*)r43, 0x87);  // cold
                                                            f32 m360;  // cold
                                                            f32 m361;  // cold
                                                            if ((s32)v163 > (s32)0x0u) {  // cold
                                                                bool r47 = Fn_Requirements1A0474_IsMissing(r43, a3, a4);  // cold
                                                                f32 m342;  // cold
                                                                f32 m343;  // cold
                                                                if (r47) {  // cold
                                                                    m342 = m36;  // cold
                                                                    m343 = m37;  // cold
                                                                } else {
                                                                    f32 m340;  // cold
                                                                    if (v16 == 0) {  // cold
                                                                        m340 = 0.0f;  // cold
                                                                    } else {
                                                                        f32 v164 = At<f32>((void*)v16, 0x8);  // cold
                                                                        m340 = v164;  // cold
                                                                    }
                                                                    f32 m341;  // cold
                                                                    if (v18 == 0) {  // cold
                                                                        m341 = 0.0f;  // cold
                                                                    } else {
                                                                        f32 v165 = At<f32>((void*)v18, 0x8);  // cold
                                                                        m341 = v165;  // cold
                                                                    }
                                                                    m342 = m340;  // cold
                                                                    m343 = m341;  // cold
                                                                }
                                                                m360 = m342;  // cold
                                                                m361 = m343;  // cold
                                                            } else {
                                                                u32 v166 = (u32)(s8)At<u8>((void*)r43, 0x88);  // cold
                                                                f32 m356;  // cold
                                                                f32 m357;  // cold
                                                                if ((s32)v166 > (s32)0x0u) {  // cold
                                                                    bool r48 = Fn_Requirements1A0474_IsMissing(r43, a3, a4);  // cold
                                                                    f32 m346;  // cold
                                                                    f32 m347;  // cold
                                                                    if (r48) {  // cold
                                                                        m346 = m36;  // cold
                                                                        m347 = m37;  // cold
                                                                    } else {
                                                                        f32 m344;  // cold
                                                                        if (v16 == 0) {  // cold
                                                                            m344 = 0.0f;  // cold
                                                                        } else {
                                                                            f32 v167 = At<f32>((void*)v16, 0x8);  // cold
                                                                            m344 = v167;  // cold
                                                                        }
                                                                        f32 m345;  // cold
                                                                        if (v18 == 0) {  // cold
                                                                            m345 = 0.0f;  // cold
                                                                        } else {
                                                                            f32 v168 = At<f32>((void*)v18, 0x8);  // cold
                                                                            m345 = v168;  // cold
                                                                        }
                                                                        m346 = m344;  // cold
                                                                        m347 = m345;  // cold
                                                                    }
                                                                    m356 = m346;  // cold
                                                                    m357 = m347;  // cold
                                                                } else {
                                                                    u32 v169 = (u32)(s8)At<u8>((void*)r43, 0x89);  // cold
                                                                    f32 m352;  // cold
                                                                    f32 m353;  // cold
                                                                    if ((s32)v169 >= (s32)0x1u) {  // cold
                                                                        bool r49 = Fn_Requirements1A0474_IsMissing(r43, a3, a4);  // cold
                                                                        f32 m350;  // cold
                                                                        f32 m351;  // cold
                                                                        if (r49) {  // cold
                                                                            m350 = m36;  // cold
                                                                            m351 = m37;  // cold
                                                                        } else {
                                                                            f32 m348;  // cold
                                                                            if (v16 == 0) {  // cold
                                                                                m348 = 0.0f;  // cold
                                                                            } else {
                                                                                f32 v170 = At<f32>((void*)v16, 0x8);  // cold
                                                                                m348 = v170;  // cold
                                                                            }
                                                                            f32 m349;  // cold
                                                                            if (v18 == 0) {  // cold
                                                                                m349 = 0.0f;  // cold
                                                                            } else {
                                                                                f32 v171 = At<f32>((void*)v18, 0x8);  // cold
                                                                                m349 = v171;  // cold
                                                                            }
                                                                            m350 = m348;  // cold
                                                                            m351 = m349;  // cold
                                                                        }
                                                                        m352 = m350;  // cold
                                                                        m353 = m351;  // cold
                                                                    } else {
                                                                        m352 = m36;  // cold
                                                                        m353 = m37;  // cold
                                                                    }
                                                                    m356 = m352;  // cold
                                                                    m357 = m353;  // cold
                                                                }
                                                                m360 = m356;  // cold
                                                                m361 = m357;  // cold
                                                            }
                                                            m364 = m360;  // cold
                                                            m365 = m361;  // cold
                                                        }
                                                        m368 = m364;  // cold
                                                        m369 = m365;  // cold
                                                    }
                                                    m372 = m368;  // cold
                                                    m373 = m369;  // cold
                                                }
                                                m376 = m372;  // cold
                                                m377 = m373;  // cold
                                            }
                                            m382 = m376;  // cold
                                            m383 = m377;  // cold
                                        } else {
                                            f32 m380;  // cold
                                            if (v16 == 0) {  // cold
                                                m380 = 0.0f;  // cold
                                            } else {
                                                f32 v172 = At<f32>((void*)v16, 0x8);  // cold
                                                m380 = v172;  // cold
                                            }
                                            f32 m381;  // cold
                                            if (v18 == 0) {  // cold
                                                m381 = 0.0f;  // cold
                                            } else {
                                                f32 v173 = At<f32>((void*)v18, 0x8);  // cold
                                                m381 = v173;  // cold
                                            }
                                            m382 = m380;  // cold
                                            m383 = m381;  // cold
                                        }
                                        m438 = m382;  // cold
                                        m439 = m383;  // cold
                                    } else {
                                        u32 v174 = At<u32>(a2, 0x4);
                                        u64 v175 = At<u64>(frame, 0x8);
                                        u64 r50 = Fn_IdRegistry_Find(v175, (u64)v174);
                                        f32 m434;
                                        f32 m435;
                                        if (r50 == 0) {
                                            m434 = m36;
                                            m435 = m37;
                                        } else {
                                            u32 v176 = (u32)(s8)At<u8>((void*)r50, 0x84);
                                            f32 m430;
                                            f32 m431;
                                            if ((s32)v176 > (s32)0x0u) {
                                                bool r51 = Fn_Requirements1A0474_IsMissing(r50, a3, a4);  // cold
                                                f32 m388;  // cold
                                                f32 m389;  // cold
                                                if (r51) {  // cold
                                                    m388 = m36;  // cold
                                                    m389 = m37;  // cold
                                                } else {
                                                    f32 m386;  // cold
                                                    if (v16 == 0) {  // cold
                                                        m386 = 0.0f;  // cold
                                                    } else {
                                                        f32 v177 = At<f32>((void*)v16, 0x8);  // cold
                                                        m386 = v177;  // cold
                                                    }
                                                    f32 m387;  // cold
                                                    if (v18 == 0) {  // cold
                                                        m387 = 0.0f;  // cold
                                                    } else {
                                                        f32 v178 = At<f32>((void*)v18, 0x8);  // cold
                                                        m387 = v178;  // cold
                                                    }
                                                    m388 = m386;  // cold
                                                    m389 = m387;  // cold
                                                }
                                                m430 = m388;  // cold
                                                m431 = m389;  // cold
                                            } else {
                                                u32 v179 = (u32)(s8)At<u8>((void*)r50, 0x85);
                                                f32 m426;
                                                f32 m427;
                                                if ((s32)v179 > (s32)0x0u) {
                                                    bool r52 = Fn_Requirements1A0474_IsMissing(r50, a3, a4);  // cold
                                                    f32 m392;  // cold
                                                    f32 m393;  // cold
                                                    if (r52) {  // cold
                                                        m392 = m36;  // cold
                                                        m393 = m37;  // cold
                                                    } else {
                                                        f32 m390;  // cold
                                                        if (v16 == 0) {  // cold
                                                            m390 = 0.0f;  // cold
                                                        } else {
                                                            f32 v180 = At<f32>((void*)v16, 0x8);  // cold
                                                            m390 = v180;  // cold
                                                        }
                                                        f32 m391;  // cold
                                                        if (v18 == 0) {  // cold
                                                            m391 = 0.0f;  // cold
                                                        } else {
                                                            f32 v181 = At<f32>((void*)v18, 0x8);  // cold
                                                            m391 = v181;  // cold
                                                        }
                                                        m392 = m390;  // cold
                                                        m393 = m391;  // cold
                                                    }
                                                    m426 = m392;  // cold
                                                    m427 = m393;  // cold
                                                } else {
                                                    u32 v182 = (u32)(s8)At<u8>((void*)r50, 0x86);
                                                    f32 m422;
                                                    f32 m423;
                                                    if ((s32)v182 > (s32)0x0u) {
                                                        bool r53 = Fn_Requirements1A0474_IsMissing(r50, a3, a4);  // cold
                                                        f32 m396;  // cold
                                                        f32 m397;  // cold
                                                        if (r53) {  // cold
                                                            m396 = m36;  // cold
                                                            m397 = m37;  // cold
                                                        } else {
                                                            f32 m394;  // cold
                                                            if (v16 == 0) {  // cold
                                                                m394 = 0.0f;  // cold
                                                            } else {
                                                                f32 v183 = At<f32>((void*)v16, 0x8);  // cold
                                                                m394 = v183;  // cold
                                                            }
                                                            f32 m395;  // cold
                                                            if (v18 == 0) {  // cold
                                                                m395 = 0.0f;  // cold
                                                            } else {
                                                                f32 v184 = At<f32>((void*)v18, 0x8);  // cold
                                                                m395 = v184;  // cold
                                                            }
                                                            m396 = m394;  // cold
                                                            m397 = m395;  // cold
                                                        }
                                                        m422 = m396;  // cold
                                                        m423 = m397;  // cold
                                                    } else {
                                                        u32 v185 = (u32)(s8)At<u8>((void*)r50, 0x87);
                                                        f32 m418;
                                                        f32 m419;
                                                        if ((s32)v185 > (s32)0x0u) {
                                                            bool r54 = Fn_Requirements1A0474_IsMissing(r50, a3, a4);  // cold
                                                            f32 m400;  // cold
                                                            f32 m401;  // cold
                                                            if (r54) {  // cold
                                                                m400 = m36;  // cold
                                                                m401 = m37;  // cold
                                                            } else {
                                                                f32 m398;  // cold
                                                                if (v16 == 0) {  // cold
                                                                    m398 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v186 = At<f32>((void*)v16, 0x8);  // cold
                                                                    m398 = v186;  // cold
                                                                }
                                                                f32 m399;  // cold
                                                                if (v18 == 0) {  // cold
                                                                    m399 = 0.0f;  // cold
                                                                } else {
                                                                    f32 v187 = At<f32>((void*)v18, 0x8);  // cold
                                                                    m399 = v187;  // cold
                                                                }
                                                                m400 = m398;  // cold
                                                                m401 = m399;  // cold
                                                            }
                                                            m418 = m400;  // cold
                                                            m419 = m401;  // cold
                                                        } else {
                                                            u32 v188 = (u32)(s8)At<u8>((void*)r50, 0x88);
                                                            f32 m414;
                                                            f32 m415;
                                                            if ((s32)v188 > (s32)0x0u) {
                                                                bool r55 = Fn_Requirements1A0474_IsMissing(r50, a3, a4);  // cold
                                                                f32 m404;  // cold
                                                                f32 m405;  // cold
                                                                if (r55) {  // cold
                                                                    m404 = m36;  // cold
                                                                    m405 = m37;  // cold
                                                                } else {
                                                                    f32 m402;  // cold
                                                                    if (v16 == 0) {  // cold
                                                                        m402 = 0.0f;  // cold
                                                                    } else {
                                                                        f32 v189 = At<f32>((void*)v16, 0x8);  // cold
                                                                        m402 = v189;  // cold
                                                                    }
                                                                    f32 m403;  // cold
                                                                    if (v18 == 0) {  // cold
                                                                        m403 = 0.0f;  // cold
                                                                    } else {
                                                                        f32 v190 = At<f32>((void*)v18, 0x8);  // cold
                                                                        m403 = v190;  // cold
                                                                    }
                                                                    m404 = m402;  // cold
                                                                    m405 = m403;  // cold
                                                                }
                                                                m414 = m404;  // cold
                                                                m415 = m405;  // cold
                                                            } else {
                                                                u32 v191 = (u32)(s8)At<u8>((void*)r50, 0x89);
                                                                f32 m410;
                                                                f32 m411;
                                                                if ((s32)v191 >= (s32)0x1u) {
                                                                    bool r56 = Fn_Requirements1A0474_IsMissing(r50, a3, a4);  // cold
                                                                    f32 m408;  // cold
                                                                    f32 m409;  // cold
                                                                    if (r56) {  // cold
                                                                        m408 = m36;  // cold
                                                                        m409 = m37;  // cold
                                                                    } else {
                                                                        f32 m406;  // cold
                                                                        if (v16 == 0) {  // cold
                                                                            m406 = 0.0f;  // cold
                                                                        } else {
                                                                            f32 v192 = At<f32>((void*)v16, 0x8);  // cold
                                                                            m406 = v192;  // cold
                                                                        }
                                                                        f32 m407;  // cold
                                                                        if (v18 == 0) {  // cold
                                                                            m407 = 0.0f;  // cold
                                                                        } else {
                                                                            f32 v193 = At<f32>((void*)v18, 0x8);  // cold
                                                                            m407 = v193;  // cold
                                                                        }
                                                                        m408 = m406;  // cold
                                                                        m409 = m407;  // cold
                                                                    }
                                                                    m410 = m408;  // cold
                                                                    m411 = m409;  // cold
                                                                } else {
                                                                    m410 = m36;
                                                                    m411 = m37;
                                                                }
                                                                m414 = m410;
                                                                m415 = m411;
                                                            }
                                                            m418 = m414;
                                                            m419 = m415;
                                                        }
                                                        m422 = m418;
                                                        m423 = m419;
                                                    }
                                                    m426 = m422;
                                                    m427 = m423;
                                                }
                                                m430 = m426;
                                                m431 = m427;
                                            }
                                            m434 = m430;
                                            m435 = m431;
                                        }
                                        m438 = m434;
                                        m439 = m435;
                                    }
                                    m442 = m438;
                                    m443 = m439;
                                }
                                m446 = m442;
                                m447 = m443;
                            }
                            m450 = m446;
                            m451 = m447;
                        }
                        m454 = m450;
                        m455 = m451;
                    }
                    m458 = m454;
                    m459 = m455;
                }
                f32 v194 = At<f32>(a2, 0x8);
                f32 t44 = m458 + v194;
                f32 t45 = m459 + v194;
                f32 t46 = t44 - t45;
                f32 t47 = (t46 >= 0.0f) ? t45 : t44;
                f32 t48 = m459 + t44;
                f32 t49 = t48 * 0.5f;
                f32 t50 = t47 - t49;
                f32 t51 = (t50 >= 0.0f) ? t49 : t47;
                m462 = t51;
                m463 = t49;
            }
            m466 = m462;
            m467 = m463;
        }
        u32 t52 = (u32)((m466 >= f0) ? 1 : 0);
        return t52;
    }
}
