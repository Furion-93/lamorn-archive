// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71018F9E84[] __asm__("g_71018F9E84") __attribute__((aligned(4)));
u64 Fn_7100B09E80(u64, void*) __asm__("Fn_7100B09E80");
u64 Fn_7100B09F3C(u64, void*, u64) __asm__("Fn_7100B09F3C");
u64 Fn_CastEntity48FCA4(u64) __asm__("_Z16CastEntity48FCA4P10EntityBase");
u64 Fn_FindCastTypedEntity678FB8(u64, void*) __asm__("_Z25FindCastTypedEntity678FB8RK8ParamSetP11EntityWorld");
u64 Fn_ResolveTarget(void*, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC5D990 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC5D990(ObjC5D990* self, u8* a1, u64 a2, u64 a3);

// 0x7100C5D990
u64 GetC5D990(ObjC5D990* self, u8* a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x8);
    u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m99;
    if (r0 == 0) {
        m99 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)r0, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m3;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x91E6BDC4u) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)r0, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v7 = At<u32>((void*)m9, 0x0);
        u32 m91;
        if ((u32)(v7 + 0x1u) == 0) {
            u64 r1 = Fn_7100B09E80(r0, a1);  // warm 2
            u64 r2 = Fn_CastEntity48FCA4(r1);  // warm 2
            u32 m21;  // warm 2
            if (r2 == 0) {  // warm 2
                u64 r3 = Fn_FindCastTypedEntity678FB8(r0, a1);  // warm 2
                u32 m17;  // warm 2
                if (r3 == 0) {  // warm 2
                    m17 = 0x0;  // warm 2
                } else {
                    u32 v8 = At<u32>(G_71018F9E84, 0);  // warm 3
                    u64 r4 = Fn_7100B09F3C(r3, (u8*)a1 + 0x38, (u64)v8);  // warm 3
                    u32 m13;  // warm 3
                    if (r4 != 0) {  // warm 3
                        u32 v9 = At<u32>((void*)r4, 0x98);  // warm 3
                        m13 = v9;  // warm 3
                    } else {
                        m13 = 0x0;  // warm 4
                    }
                    m17 = m13;  // warm 5
                }
                m21 = m17;  // warm 6
            } else {
                u32 v10 = At<u32>((void*)r2, 0x98);  // warm 7
                m21 = v10;  // warm 7
            }
            m91 = m21;  // warm 8
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t9 = (u64)((u64)(u64)a1 + (t8 << 4));
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v11 = At<u64>((void*)t10, 0x0);
            u32 m87;
            if (v11 == 0) {
                u64 r5 = Fn_7100B09E80(r0, a1);  // warm 9
                u64 r6 = Fn_CastEntity48FCA4(r5);  // warm 9
                u32 m30;  // warm 9
                if (r6 == 0) {  // warm 9
                    u64 r7 = Fn_FindCastTypedEntity678FB8(r0, a1);  // warm 9
                    u32 m26;  // warm 9
                    if (r7 == 0) {  // warm 9
                        m26 = 0x0;  // warm 9
                    } else {
                        u32 v12 = At<u32>(G_71018F9E84, 0);  // warm 10
                        u64 r8 = Fn_7100B09F3C(r7, (u8*)a1 + 0x38, (u64)v12);  // warm 10
                        u32 m22;  // warm 10
                        if (r8 != 0) {  // warm 10
                            u32 v13 = At<u32>((void*)r8, 0x98);  // warm 10
                            m22 = v13;  // warm 10
                        } else {
                            m22 = 0x0;  // warm 11
                        }
                        m26 = m22;  // warm 12
                    }
                    m30 = m26;  // warm 13
                } else {
                    u32 v14 = At<u32>((void*)r6, 0x98);  // warm 14
                    m30 = v14;  // warm 14
                }
                m87 = m30;  // warm 15
            } else {
                u32 v15 = At<u32>((void*)v11, 0x18);
                u32 m83;
                if (v15 != v7) {
                    u64 r9 = Fn_7100B09E80(r0, a1);  // warm 16
                    u64 r10 = Fn_CastEntity48FCA4(r9);  // warm 16
                    u32 m39;  // warm 16
                    if (r10 == 0) {  // warm 16
                        u64 r11 = Fn_FindCastTypedEntity678FB8(r0, a1);  // warm 16
                        u32 m35;  // warm 16
                        if (r11 == 0) {  // warm 16
                            m35 = 0x0;  // warm 16
                        } else {
                            u32 v16 = At<u32>(G_71018F9E84, 0);  // warm 17
                            u64 r12 = Fn_7100B09F3C(r11, (u8*)a1 + 0x38, (u64)v16);  // warm 17
                            u32 m31;  // warm 17
                            if (r12 != 0) {  // warm 17
                                u32 v17 = At<u32>((void*)r12, 0x98);  // warm 17
                                m31 = v17;  // warm 17
                            } else {
                                m31 = 0x0;  // warm 18
                            }
                            m35 = m31;  // warm 19
                        }
                        m39 = m35;  // warm 20
                    } else {
                        u32 v18 = At<u32>((void*)r10, 0x98);  // warm 21
                        m39 = v18;  // warm 21
                    }
                    m83 = m39;  // warm 22
                } else {
                    u32 v19 = (u32)At<u8>((void*)v11, 0x1C);
                    u32 t11 = (u32)(v19 & 0x6u);
                    u32 m79;
                    if (t11 != 0x2u) {
                        u64 r13 = Fn_7100B09E80(r0, a1);  // warm 23
                        u64 r14 = Fn_CastEntity48FCA4(r13);  // warm 23
                        u32 m48;  // warm 23
                        if (r14 == 0) {  // warm 23
                            u64 r15 = Fn_FindCastTypedEntity678FB8(r0, a1);  // warm 23
                            u32 m44;  // warm 23
                            if (r15 == 0) {  // warm 23
                                m44 = 0x0;  // warm 23
                            } else {
                                u32 v20 = At<u32>(G_71018F9E84, 0);  // warm 24
                                u64 r16 = Fn_7100B09F3C(r15, (u8*)a1 + 0x38, (u64)v20);  // warm 24
                                u32 m40;  // warm 24
                                if (r16 != 0) {  // warm 24
                                    u32 v21 = At<u32>((void*)r16, 0x98);  // warm 24
                                    m40 = v21;  // warm 24
                                } else {
                                    m40 = 0x0;  // warm 25
                                }
                                m44 = m40;  // warm 26
                            }
                            m48 = m44;  // warm 27
                        } else {
                            u32 v22 = At<u32>((void*)r14, 0x98);  // warm 28
                            m48 = v22;  // warm 28
                        }
                        m79 = m48;  // warm 29
                    } else {
                        u64 v23 = At<u64>((void*)v11, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x10);
                        u32 r17 = ((u32 (*)(u64))v24)(v11);
                        u32 m75;
                        if (r17 != 0x91E6BDC4u) {
                            u64 r18 = Fn_7100B09E80(r0, a1);  // warm 30
                            u64 r19 = Fn_CastEntity48FCA4(r18);  // warm 30
                            u32 m57;  // warm 30
                            if (r19 == 0) {  // warm 30
                                u64 r20 = Fn_FindCastTypedEntity678FB8(r0, a1);  // warm 30
                                u32 m53;  // warm 30
                                if (r20 == 0) {  // warm 30
                                    m53 = 0x0;  // warm 30
                                } else {
                                    u32 v25 = At<u32>(G_71018F9E84, 0);  // warm 31
                                    u64 r21 = Fn_7100B09F3C(r20, (u8*)a1 + 0x38, (u64)v25);  // warm 31
                                    u32 m49;  // warm 31
                                    if (r21 != 0) {  // warm 31
                                        u32 v26 = At<u32>((void*)r21, 0x98);  // warm 31
                                        m49 = v26;  // warm 31
                                    } else {
                                        m49 = 0x0;  // warm 32
                                    }
                                    m53 = m49;  // warm 33
                                }
                                m57 = m53;  // warm 34
                            } else {
                                u32 v27 = At<u32>((void*)r19, 0x98);  // warm 35
                                m57 = v27;  // warm 35
                            }
                            m75 = m57;  // warm 36
                        } else {
                            u64 v28 = At<u64>((void*)v11, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x10);
                            u32 r22 = ((u32 (*)(u64))v29)(v11);
                            u32 m71;
                            if (r22 != 0x91E6BDC4u) {
                                u64 r23 = Fn_7100B09E80(r0, a1);  // warm 37
                                u64 r24 = Fn_CastEntity48FCA4(r23);  // warm 37
                                u32 m66;  // warm 37
                                if (r24 == 0) {  // warm 37
                                    u64 r25 = Fn_FindCastTypedEntity678FB8(r0, a1);  // warm 37
                                    u32 m62;  // warm 37
                                    if (r25 == 0) {  // warm 37
                                        m62 = 0x0;  // warm 37
                                    } else {
                                        u32 v30 = At<u32>(G_71018F9E84, 0);  // warm 38
                                        u64 r26 = Fn_7100B09F3C(r25, (u8*)a1 + 0x38, (u64)v30);  // warm 38
                                        u32 m58;  // warm 38
                                        if (r26 != 0) {  // warm 38
                                            u32 v31 = At<u32>((void*)r26, 0x98);  // warm 38
                                            m58 = v31;  // warm 38
                                        } else {
                                            m58 = 0x0;  // warm 39
                                        }
                                        m62 = m58;  // warm 40
                                    }
                                    m66 = m62;  // warm 41
                                } else {
                                    u32 v32 = At<u32>((void*)r24, 0x98);  // warm 42
                                    m66 = v32;  // warm 42
                                }
                                m71 = m66;  // warm 43
                            } else {
                                u64 v33 = At<u64>((void*)v11, 0x88);
                                u64 v34 = At<u64>((void*)v33, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x10);
                                u32 r27 = ((u32 (*)(u64))v35)(v33);
                                u32 m67;
                                if (r27 != 0xA6491363u) {
                                    m67 = 0x0;  // warm 44
                                } else {
                                    u64 v36 = At<u64>((void*)v11, 0x88);
                                    u32 v37 = At<u32>((void*)v36, 0x18);
                                    m67 = v37;
                                }
                                m71 = m67;
                            }
                            m75 = m71;
                        }
                        m79 = m75;
                    }
                    m83 = m79;
                }
                m87 = m83;
            }
            m91 = m87;
        }
        u64 v38 = self->mUnk08;
        u32 v39 = At<u32>((void*)v38, 0xC);
        u32 m96;
        if (v39 != 0) {
            u32 t12 = (u32)(v39 - 0x1u);  // warm 45
            u32 m94;  // warm 45
            if (t12 > 0x4u) {  // warm 45
                m94 = 0x0;  // warm 45
            } else {
                u32 m92;  // warm 46
                switch (t12) {  // warm 46
                case 3:
                    {
                        u32 v40 = At<u32>((void*)v38, 0x10);  // warm 47
                        u32 t13 = (u32)(((s32)m91 >= (s32)v40) ? 1 : 0);  // warm 47
                        m92 = t13;  // warm 47
                    }
                    break;
                case 2:
                    {
                        u32 v41 = At<u32>((void*)v38, 0x10);  // warm 48
                        u32 t14 = (u32)(((s32)m91 < (s32)v41) ? 1 : 0);  // warm 48
                        m92 = t14;  // warm 48
                    }
                    break;
                case 4:
                    {
                        u32 v42 = At<u32>((void*)v38, 0x10);  // warm 49
                        u32 t15 = (u32)(((s32)m91 <= (s32)v42) ? 1 : 0);  // warm 49
                        m92 = t15;  // warm 49
                    }
                    break;
                case 0:
                    {
                        u32 v43 = At<u32>((void*)v38, 0x10);  // warm 50
                        u32 t16 = (u32)((m91 != v43) ? 1 : 0);  // warm 50
                        m92 = t16;  // warm 50
                    }
                    break;
                case 1:
                    {
                        u32 v44 = At<u32>((void*)v38, 0x10);  // warm 51
                        u32 t17 = (u32)(((s32)m91 > (s32)v44) ? 1 : 0);  // warm 51
                        m92 = t17;  // warm 51
                    }
                    break;
                }
                m94 = m92;  // warm 52
            }
            m96 = m94;  // warm 53
        } else {
            u32 v45 = At<u32>((void*)v38, 0x10);
            u32 t18 = (u32)((m91 == v45) ? 1 : 0);
            m96 = t18;
        }
        m99 = (u64)m96;
    }
    return m99;
}
