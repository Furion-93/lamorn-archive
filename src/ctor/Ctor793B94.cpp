// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101A90E24[] __asm__("g_7101A90E24") __attribute__((aligned(4)));
Floats4f Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
f32 Fn_7100587A74(u64) __asm__("Fn_7100587A74");
void Fn_7100793F3C(void*, void*, void*, f32, f32) __asm__("Fn_7100793F3C");
Pair2 Fn_7100793F70(u64, void*) __asm__("Fn_7100793F70");
void Fn_710079406C(void*, void*, u64, void*) __asm__("Fn_710079406C");
Pair2 Fn_71007941F0(void*, void*, u64, void*, f32) __asm__("Fn_71007941F0");
Pair2 Fn_7100AF3D54(u64, void*) __asm__("Fn_7100AF3D54");
Pair2 Fn_710129F070(u64) __asm__("Fn_710129F070");

struct Obj793B94 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_7100793B94(Obj793B94* self, u8* a1, f32 f0) __asm__("Fn_7100793B94");

// 0x7100793B94
void Fn_7100793B94(Obj793B94* self, u8* a1, f32 f0) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u32>(G_7101A90E24, 0);
    At<void*>(loc10, 0x0) = G_7101809EB8;
    At<u64>(loc10, 0x20) = 0x0;
    At<u64>(loc10, 0x28) = 0x0;
    Floats4f r0 = Fn_7100083558(self, (u8*)a1 + 0x38, (u64)v0, (loc10 + 0x0), (loc10 + 0x20));
    u64 v1 = At<u64>(loc10, 0x28);
    u64 v2 = (u64)(s32)At<u32>(loc10, 0x20);
    u64 m19;
    void* m18;
    u64 m17;
    if ((u32)v2 != 0) {
        u64 t0 = (u64)(v2 << 2);
        void* m15;
        u64 m14;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = 0x0;
        u64 l5 = v1;
        u64 l6 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l5, 0x0);
            u64 m12;
            void* m13;
            u64 m10;
            void* m11;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);
            if (!ent0) {
                m10 = l4;
                m11 = self;
            } else {
                u64 m8;
                void* m9;
                u64 m6;
                void* m7;
                u64 v4 = (u64)ent0;
                u64 v7 = At<u64>((void*)v4, 0x20);
                u64 m4;
                void* m5;
                if (v7 == 0) {
                    m4 = l4;
                    m5 = self;
                } else {
                    Pair2 p1 = Fn_7100793F70(v7, a1);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 m1;
                    void* m2;
                    if (r1 == 0) {
                        m1 = y1;
                        m2 = self;
                    } else {
                        u64 v8 = At<u64>((void*)r1, 0x20);
                        u64 v9 = At<u64>((void*)v8, 0x38);
                        f32 v10 = At<f32>((void*)v9, 0x3C);
                        f32 v11 = At<f32>((void*)v9, 0x40);
                        f32 v12 = At<f32>((void*)v9, 0x44);
                        f32 r2 = Fn_7100587A74(r1);
                        f32 t5 = r2 * 0.0f;
                        u64 v13 = self->mUnk30;
                        f32 t6 = r2 * 0.5f;
                        f32 v14 = At<f32>((void*)r1, 0x218);
                        f32 t7 = t5 * 0.5f;
                        f32 t8 = v11 + t6;
                        f32 t9 = v10 + t7;
                        f32 t10 = v12 + t7;
                        At<f32>(loc4, 0x8) = t10;
                        f32 v15 = At<f32>((void*)v13, 0x450);
                        At<f32>(loc4, 0x0) = t9;
                        At<f32>(loc4, 0x4) = t8;
                        f32 t11 = v14 + v15;
                        Fn_7100793F3C((loc10 + 0x0), (loc4 + 0x0), G_71013BFA88, r2, t11);
                        Fn_710079406C(self, a1, r1, (loc10 + 0x0));
                        Pair2 p5 = Fn_71007941F0(self, a1, r1, (loc10 + 0x0), f0);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m1 = y5;
                        m2 = self;
                    }
                    m4 = m1;
                    m5 = m2;
                }
                m6 = m4;
                m7 = m5;
                m8 = m6;
                m9 = m7;
                m10 = m8;
                m11 = m9;
            }
            m12 = m10;
            m13 = m11;
            u64 t12 = (u64)(l6 - 0x4ull);
            if (l6 != 0x4ull) {
                u64 nl4 = m12;  // warm 1
                u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                u64 nl6 = t12;  // warm 1
                l4 = nl4;  // warm 1
                l5 = nl5;  // warm 1
                l6 = nl6;  // warm 1
                continue;  // warm 1
            } else {
                m15 = m13;
                m14 = m12;
                break;
            }
        }
        u64 v16 = At<u64>(loc10, 0x28);
        m19 = v16;
        m18 = m15;
        m17 = m14;
    } else {
        m19 = v1;
        m18 = self;
        m17 = 0x0;
    }
    u64 m22;
    if (m19 != 0) {
        u64 v17 = At<u64>(G_710182C348, 0x10);
        u64 v18 = At<u64>(G_710182C348, 0);
        u64 t13 = (u64)(m19 - v18);
        u64 t14 = (u64)(t13 >> 17);
        u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
        u64 t16 = (u64)((u8*)v17) + t15;
        u64 v19 = At<u64>((void*)t16, 0x0);
        u64 v20 = At<u64>(G_710182C368, 0);
        u64 t17 = (u64)((v19 == 0x0ull) ? v20 : v19);
        u64 m21;
        if (t17 == 0) {
            m21 = m17;
        } else {
            u64 v21 = At<u64>((void*)t17, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x30);
            Pair2 p6 = ((Pair2 (*)(u64, u64))v22)(t17, m19);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            m21 = y6;
        }
        m22 = m21;
    } else {
        m22 = m17;
    }
    u32 v23 = At<u32>((void*)m18, 0x350);
    if (v23 != 0) {
        u64 v24 = At<u64>((void*)m18, 0x358);  // cold
        u64 l7 = m22;  // cold
        u64 l8 = v24;  // cold
        u64 l9 = (u64)v23;  // cold
        u64 l10 = v24;  // cold
        for (;;) {  // cold
            u32 v25 = At<u32>((void*)l8, 0x0);  // cold
            u64 m122;  // cold
            u64 m121;  // cold
            u64 m120;  // cold
            u64 m119;  // cold
            if ((u32)(v25 + 0x1u) == 0) {  // cold
                u64 t18 = (u64)(a1) + 0x6F0268ull;  // cold
                u64 v26 = At<u64>((void*)t18, 0x0);  // cold
                u64 v27 = At<u64>((void*)v26, 0x20);  // cold
                u64 m38;  // cold
                u64 m37;  // cold
                u64 m36;  // cold
                u64 m35;  // cold
                if (v27 == 0) {  // cold
                    m38 = l10;  // cold
                    m37 = l9;  // cold
                    m36 = (u64)((u64)l8 + 0x4);  // cold
                    m35 = l7;  // cold
                } else {
                    Pair2 p7 = Fn_7100AF3D54(v27, a1);  // warm 1
                    u64 r7 = p7.x;  // warm 1
                    u64 y7 = p7.y;  // warm 1
                    u64 m33;  // warm 1
                    u64 m32;  // warm 1
                    u64 m31;  // warm 1
                    u64 m30;  // warm 1
                    if (r7 != 0) {  // warm 1
                        Pair2 p8 = Fn_710129F070(r7);  // warm 1
                        u64 r8 = p8.x;  // warm 1
                        u64 y8 = p8.y;  // warm 1
                        u64 v28 = At<u64>((void*)m18, 0x358);  // warm 1
                        u64 t19 = (u64)(l8 - v28);  // warm 1
                        u64 v29 = (u64)(s32)At<u32>((void*)m18, 0x350);  // warm 1
                        u64 t20 = (u64)&((f32*)(v28))[v29];  // warm 1
                        u64 t21 = (u64)((s64)t19 >> 2);  // warm 1
                        u64 m27;  // warm 1
                        u64 m28;  // warm 1
                        if (t20 != (u64)((u64)l8 + 0x4)) {  // warm 1
                            u64 m23;  // warm 1
                            u64 l11 = (u64)((u64)l8 + 0x4);  // warm 1
                            u64 l12 = t21;  // warm 1
                            for (;;) {  // warm 1
                                u32 v30 = At<u32>((void*)l11, 0x0);  // warm 1
                                u64 t22 = (u64)&((f32*)((u8*)v28))[l12];  // warm 1
                                At<u32>((void*)t22, 0x0) = v30;  // warm 1
                                u64 v31 = At<u64>((void*)m18, 0x358);  // warm 1
                                u64 v32 = (u64)(s32)At<u32>((void*)m18, 0x350);  // warm 1
                                u64 t23 = (u64)&((f32*)(v31))[v32];  // warm 1
                                if ((u64)((u64)l11 + 0x4) != t23) {  // warm 1
                                    u64 nl11 = (u64)((u64)l11 + 0x4);  // warm 1
                                    u64 nl12 = (u64)((u64)l12 + 0x1);  // warm 1
                                    l11 = nl11;  // warm 1
                                    l12 = nl12;  // warm 1
                                    continue;
                                } else {
                                    m23 = v31;  // warm 2
                                    break;
                                }
                            }
                            m27 = (u64)((u64)l12 + 0x1);  // warm 3
                            m28 = m23;  // warm 3
                        } else {
                            m27 = t21;  // warm 4
                            m28 = v28;  // warm 4
                        }
                        At<u32>((void*)m18, 0x350) = (u32)m27;  // warm 5
                        m33 = m28;  // warm 5
                        m32 = m27;  // warm 5
                        m31 = l8;  // warm 5
                        m30 = y8;  // warm 5
                    } else {
                        u64 v33 = At<u64>((void*)m18, 0x358);  // warm 6
                        u32 v34 = At<u32>((void*)m18, 0x350);  // warm 6
                        m33 = v33;  // warm 6
                        m32 = (u64)v34;  // warm 6
                        m31 = (u64)((u64)l8 + 0x4);  // warm 6
                        m30 = y7;  // warm 6
                    }
                    m38 = m33;  // warm 7
                    m37 = m32;  // warm 7
                    m36 = m31;  // warm 7
                    m35 = m30;  // warm 7
                }
                m122 = m38;  // warm 8
                m121 = m37;  // warm 8
                m120 = m36;  // warm 8
                m119 = m35;  // warm 8
            } else {
                u64 m118;  // warm 9
                u64 m117;  // warm 9
                u64 m116;  // warm 9
                u64 m115;  // warm 9
                EntityBase* ent1 = FindAliveEntityRare((EntityWorld*)a1, v25);
                if (!ent1) {
                    u64 t27 = (u64)(a1) + 0x6F0268ull;  // warm 9
                    u64 v36 = At<u64>((void*)t27, 0x0);  // warm 9
                    u64 v37 = At<u64>((void*)v36, 0x20);  // warm 9
                    u64 m54;  // warm 9
                    u64 m53;  // warm 9
                    u64 m52;  // warm 9
                    u64 m51;  // warm 9
                    if (v37 == 0) {  // warm 9
                        m54 = l10;  // warm 9
                        m53 = l9;  // warm 9
                        m52 = (u64)((u64)l8 + 0x4);  // warm 9
                        m51 = l7;  // warm 9
                    } else {
                        Pair2 p9 = Fn_7100AF3D54(v37, a1);  // warm 10
                        u64 r9 = p9.x;  // warm 10
                        u64 y9 = p9.y;  // warm 10
                        u64 m49;  // warm 10
                        u64 m48;  // warm 10
                        u64 m47;  // warm 10
                        u64 m46;  // warm 10
                        if (r9 != 0) {  // warm 10
                            Pair2 p10 = Fn_710129F070(r9);  // warm 10
                            u64 r10 = p10.x;  // warm 10
                            u64 y10 = p10.y;  // warm 10
                            u64 v38 = At<u64>((void*)m18, 0x358);  // warm 10
                            u64 t28 = (u64)(l8 - v38);  // warm 10
                            u64 v39 = (u64)(s32)At<u32>((void*)m18, 0x350);  // warm 10
                            u64 t29 = (u64)&((f32*)(v38))[v39];  // warm 10
                            u64 t30 = (u64)((s64)t28 >> 2);  // warm 10
                            u64 m43;  // warm 10
                            u64 m44;  // warm 10
                            if (t29 != (u64)((u64)l8 + 0x4)) {  // warm 10
                                u64 m39;  // warm 10
                                u64 l13 = (u64)((u64)l8 + 0x4);  // warm 10
                                u64 l14 = t30;  // warm 10
                                for (;;) {  // warm 10
                                    u32 v40 = At<u32>((void*)l13, 0x0);  // warm 10
                                    u64 t31 = (u64)&((f32*)((u8*)v38))[l14];  // warm 10
                                    At<u32>((void*)t31, 0x0) = v40;  // warm 10
                                    u64 v41 = At<u64>((void*)m18, 0x358);  // warm 10
                                    u64 v42 = (u64)(s32)At<u32>((void*)m18, 0x350);  // warm 10
                                    u64 t32 = (u64)&((f32*)(v41))[v42];  // warm 10
                                    if ((u64)((u64)l13 + 0x4) != t32) {  // warm 10
                                        u64 nl13 = (u64)((u64)l13 + 0x4);  // warm 10
                                        u64 nl14 = (u64)((u64)l14 + 0x1);  // warm 10
                                        l13 = nl13;  // warm 10
                                        l14 = nl14;  // warm 10
                                        continue;
                                    } else {
                                        m39 = v41;  // warm 11
                                        break;
                                    }
                                }
                                m43 = (u64)((u64)l14 + 0x1);  // warm 12
                                m44 = m39;  // warm 12
                            } else {
                                m43 = t30;  // warm 13
                                m44 = v38;  // warm 13
                            }
                            At<u32>((void*)m18, 0x350) = (u32)m43;  // warm 14
                            m49 = m44;  // warm 14
                            m48 = m43;  // warm 14
                            m47 = l8;  // warm 14
                            m46 = y10;  // warm 14
                        } else {
                            u64 v43 = At<u64>((void*)m18, 0x358);  // warm 15
                            u32 v44 = At<u32>((void*)m18, 0x350);  // warm 15
                            m49 = v43;  // warm 15
                            m48 = (u64)v44;  // warm 15
                            m47 = (u64)((u64)l8 + 0x4);  // warm 15
                            m46 = y9;  // warm 15
                        }
                        m54 = m49;  // warm 16
                        m53 = m48;  // warm 16
                        m52 = m47;  // warm 16
                        m51 = m46;  // warm 16
                    }
                    m118 = m54;  // warm 17
                    m117 = m53;  // warm 17
                    m116 = m52;  // warm 17
                    m115 = m51;  // warm 17
                } else {
                    u64 m114;
                    u64 m113;
                    u64 m112;
                    u64 m111;
                    u64 m110;
                    u64 m109;
                    u64 m108;
                    u64 m107;
                    u64 v35 = (u64)ent1;
                    u64 v65 = At<u64>((void*)v35, 0x20);  // warm 36
                    u64 m106;  // warm 36
                    u64 m105;  // warm 36
                    u64 m104;  // warm 36
                    u64 m103;  // warm 36
                    if (v65 == 0) {  // warm 36
                        u64 t46 = (u64)(a1) + 0x6F0268ull;  // warm 36
                        u64 v66 = At<u64>((void*)t46, 0x0);  // warm 36
                        u64 v67 = At<u64>((void*)v66, 0x20);  // warm 36
                        u64 m102;  // warm 36
                        u64 m101;  // warm 36
                        u64 m100;  // warm 36
                        u64 m99;  // warm 36
                        if (v67 == 0) {  // warm 36
                            m102 = l10;  // warm 36
                            m101 = l9;  // warm 36
                            m100 = (u64)((u64)l8 + 0x4);  // warm 36
                            m99 = l7;  // warm 36
                        } else {
                            Pair2 p15 = Fn_7100AF3D54(v67, a1);  // warm 37
                            u64 r15 = p15.x;  // warm 37
                            u64 y15 = p15.y;  // warm 37
                            u64 m97;  // warm 37
                            u64 m96;  // warm 37
                            u64 m95;  // warm 37
                            u64 m94;  // warm 37
                            if (r15 != 0) {  // warm 37
                                Pair2 p16 = Fn_710129F070(r15);  // warm 37
                                u64 r16 = p16.x;  // warm 37
                                u64 y16 = p16.y;  // warm 37
                                u64 v68 = At<u64>((void*)m18, 0x358);  // warm 37
                                u64 t47 = (u64)(l8 - v68);  // warm 37
                                u64 v69 = (u64)(s32)At<u32>((void*)m18, 0x350);  // warm 37
                                u64 t48 = (u64)&((f32*)(v68))[v69];  // warm 37
                                u64 t49 = (u64)((s64)t47 >> 2);  // warm 37
                                u64 m91;  // warm 37
                                u64 m92;  // warm 37
                                if (t48 != (u64)((u64)l8 + 0x4)) {  // warm 37
                                    u64 m87;  // warm 37
                                    u64 l19 = (u64)((u64)l8 + 0x4);  // warm 37
                                    u64 l20 = t49;  // warm 37
                                    for (;;) {  // warm 37
                                        u32 v70 = At<u32>((void*)l19, 0x0);  // warm 37
                                        u64 t50 = (u64)&((f32*)((u8*)v68))[l20];  // warm 37
                                        At<u32>((void*)t50, 0x0) = v70;  // warm 37
                                        u64 v71 = At<u64>((void*)m18, 0x358);  // warm 37
                                        u64 v72 = (u64)(s32)At<u32>((void*)m18, 0x350);  // warm 37
                                        u64 t51 = (u64)&((f32*)(v71))[v72];  // warm 37
                                        if ((u8*)((u64)l19 + 0x4) != (u8*)t51) {  // warm 37
                                            u64 nl19 = (u64)((u64)l19 + 0x4);  // warm 37
                                            u64 nl20 = (u64)((u64)l20 + 0x1);  // warm 37
                                            l19 = nl19;  // warm 37
                                            l20 = nl20;  // warm 37
                                            continue;
                                        } else {
                                            m87 = v71;  // warm 38
                                            break;
                                        }
                                    }
                                    m91 = (u64)((u64)l20 + 0x1);  // warm 39
                                    m92 = m87;  // warm 39
                                } else {
                                    m91 = t49;  // warm 40
                                    m92 = v68;  // warm 40
                                }
                                At<u32>((void*)m18, 0x350) = (u32)m91;  // warm 41
                                m97 = m92;  // warm 41
                                m96 = m91;  // warm 41
                                m95 = l8;  // warm 41
                                m94 = y16;  // warm 41
                            } else {
                                u64 v73 = At<u64>((void*)m18, 0x358);  // warm 42
                                u32 v74 = At<u32>((void*)m18, 0x350);  // warm 42
                                m97 = v73;  // warm 42
                                m96 = (u64)v74;  // warm 42
                                m95 = (u64)((u64)l8 + 0x4);  // warm 42
                                m94 = y15;  // warm 42
                            }
                            m102 = m97;  // warm 43
                            m101 = m96;  // warm 43
                            m100 = m95;  // warm 43
                            m99 = m94;  // warm 43
                        }
                        m106 = m102;  // warm 44
                        m105 = m101;  // warm 44
                        m104 = m100;  // warm 44
                        m103 = m99;  // warm 44
                    } else {
                        m106 = l10;  // warm 45
                        m105 = l9;  // warm 45
                        m104 = (u64)((u64)l8 + 0x4);  // warm 45
                        m103 = l7;  // warm 45
                    }
                    m110 = m106;  // warm 46
                    m109 = m105;  // warm 46
                    m108 = m104;  // warm 46
                    m107 = m103;  // warm 46
                    m114 = m110;  // warm 47
                    m113 = m109;  // warm 47
                    m112 = m108;  // warm 47
                    m111 = m107;  // warm 47
                    m118 = m114;  // warm 48
                    m117 = m113;  // warm 48
                    m116 = m112;  // warm 48
                    m115 = m111;  // warm 48
                }
                m122 = m118;  // warm 49
                m121 = m117;  // warm 49
                m120 = m116;  // warm 49
                m119 = m115;  // warm 49
            }
            u64 t52 = (u64)&((f32*)(m122))[(u64)(s32)(u32)m121];  // warm 50
            if (m120 == t52) {  // warm 50
                break;
            } else {
                u64 nl7 = m119;  // warm 51
                u64 nl8 = m120;  // warm 51
                u64 nl9 = m121;  // warm 51
                u64 nl10 = m122;  // warm 51
                l7 = nl7;  // warm 51
                l8 = nl8;  // warm 51
                l9 = nl9;  // warm 51
                l10 = nl10;  // warm 51
                continue;
            }
        }
    }
    u64 t53 = (u64)(a1) + 0x6F0268ull;
    u64 v75 = At<u64>((void*)t53, 0x0);
    u64 v76 = At<u64>((void*)v75, 0x20);
    if (!(v76 == 0)) {
        u64 v77 = At<u64>((void*)v76, 0xF0);
        u64 v78 = (u64)(s32)At<u32>((void*)v76, 0xE8);
        u64 m142;
        if ((u32)v78 == 0) {
            u64 t54 = (u64)&((f32*)(v77))[v78];
            u64 m131;
            if ((u8*)v77 == (u8*)t54) {
                m131 = (u64)(u64)G_71013CE3C0;  // warm 52
            } else {
                u64 v79 = At<u64>((void*)v76, 0xB0);
                u64 t55 = (u64)(v77 - v77);
                u64 t56 = (u64)(v79 + t55);
                m131 = t56;
            }
            m142 = m131;
        } else {
            u64 t57 = (u64)(v78 << 2);
            u64 m135;
            u8* l21 = (u8*)(v77);
            u8* e22 = (u8*)((u64)(l21 + (t57)));
            for (;;) {
                u32 v80 = At<u32>(l21, 0x0);
                if (v80 == 0x23766EB1u) {
                    u64 t58 = (u64)&((f32*)(v77))[v78];
                    if ((u64)l21 == t58) {
                        m135 = (u64)(u64)G_71013CE3C0;  // warm 53
                        break;
                    } else {
                        u64 v81 = At<u64>((void*)v76, 0xB0);
                        u64 t59 = (u64)((u64)l21 - v77);
                        u64 t60 = (u64)(v81 + t59);
                        m135 = t60;
                        break;
                    }
                } else {
                    u8* nl21 = l21 + 0x4;
                    if (nl21 != e22) {
                        l21 = nl21;
                        continue;
                    } else {
                        m135 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m142 = m135;
        }
        u32 v82 = At<u32>((void*)m142, 0x0);
        EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v82, 0x23766EB1u);
        if (ent2) {
            u64 v83 = (u64)ent2;
            At<u8>((void*)v83, 0xC64) = 0x0;
        }
    }
}
