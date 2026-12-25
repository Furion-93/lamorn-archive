// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F8BE20[] __asm__("g_7100F8BE20");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71002BF074(u64, void*) __asm__("Fn_71002BF074");
u64 Fn_7100348264(u64, void*, u64) __asm__("Fn_7100348264");
u32 Fn_710052808C(void*, void*, f32) __asm__("Fn_710052808C");
u64 Fn_710052824C(void*, void*) __asm__("Fn_710052824C");
void Fn_7100528440(u64) __asm__("Fn_7100528440");
u64 Fn_7100528454(u64) __asm__("Fn_7100528454");
void Fn_7100528DC4(u64, void*) __asm__("Fn_7100528DC4");
void Fn_7100528E3C(u64, void*) __asm__("Fn_7100528E3C");
void Fn_7100528EE0(u64, void*, u64) __asm__("Fn_7100528EE0");
void Fn_7100528F34(u64, void*, u64) __asm__("Fn_7100528F34");
u64 Fn_710058336C(u64, void*) __asm__("Fn_710058336C");
void Fn_71005E4570(void*, void*, u64, u64) __asm__("Fn_71005E4570");
u64 Fn_710064FEF4(u64, void*) __asm__("Fn_710064FEF4");
u64 Fn_7100672814(u64, void*) __asm__("Fn_7100672814");
u64 Fn_CastEntity528D7C(u64) __asm__("_Z16CastEntity528D7CP10EntityBase");
u64 Fn_CastEntity583324(u64) __asm__("_Z16CastEntity583324P10EntityBase");
void Fn_LinkedValueOwner_UpdateLinkedValue(u64, void*) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");
void Fn_State6D3758_Reset(void*) __asm__("_ZN11State6D37585ResetEv");

struct Obj527B98 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0xF0];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x26];
    u8 mUnk16A;  // 0x16A
    u8 mPad16B[0x5];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x3];
    u8 mUnk197;  // 0x197
    u8 mUnk198;  // 0x198
};

u32 Fn_7100527B98(Obj527B98* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100527B98");

// 0x7100527B98
u32 Fn_7100527B98(Obj527B98* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    if ((u32)a2 != 0x1u) {
        u64 m209;
        if ((u32)a2 == 0x2u) {
            u32 v0 = self->mUnk170;  // warm 10
            self->mUnk197 = 0x0;  // warm 10
            u64 t0 = (u64)((u64)v0 & 0x1FFFFull);  // warm 10
            u64 t1 = (u64)(t0 << 4);  // warm 10
            u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;  // warm 10
            u64 v1 = At<u64>((void*)t2, 0x0);  // warm 10
            u64 v2 = At<u64>((void*)v1, 0x0);  // warm 10
            u64 v3 = At<u64>((void*)v2, 0x10);  // warm 10
            ((void (*)(u64))v3)(v1);  // warm 10
            Fn_7100528440(v1);  // warm 10
            u64 v4 = self->mUnk30;  // warm 10
            u32 v5 = (u32)At<u8>((void*)v4, 0x128);  // warm 10
            if (v5 == 0) {  // warm 10
                u32 v6 = self->mUnk180;  // cold
                u64 m6;  // cold
                u64 m3;  // cold
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v6);  // cold
                if (!ent0) {  // cold
                    m3 = 0x0;  // cold
                } else {  // cold
                    u64 m1;  // cold
                    u64 m0;  // cold
                    u64 v7 = (u64)ent0;  // cold
                    m0 = v7;  // cold
                    m1 = m0;  // cold
                    m3 = m1;  // cold
                }
                m6 = m3;  // cold
                u64 r2 = Fn_CastEntity583324(m6);  // cold
                At<void*>(frame, 0x0) = self;  // cold
                At<void*>(frame, 0x8) = G_7100F8BE20;  // cold
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                Fn_71002BF074(r2, (frame + 0x0));  // cold
            }
            u32 v10 = self->mUnk188;  // warm 10
            EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v10, 0x64BBBBECu);  // warm 10
            if (ent1) {  // warm 10
                u64 v11 = (u64)ent1;  // cold
                u64 v16 = self->mUnk20;  // cold
                void* m14;  // cold
                if (v16 != 0) {  // cold
                    m14 = (u8*)v16 + 0x18;  // cold
                } else {  // cold
                    m14 = G_71013CE3C0;  // cold
                }
                u32 v17 = At<u32>((void*)m14, 0x0);  // cold
                Fn_7100528F34(v11, a1, (u64)v17);  // cold
            }
            u64 v18 = self->mUnk30;  // warm 10
            u32 v19 = (u32)At<u8>((void*)v18, 0x126);  // warm 10
            if (!(v19 == 0)) {  // warm 10
                self->mUnk188 = 0xFFFFFFFF;  // cold
            }
            self->mUnk198 = 0x0;  // warm 10
            u32 v20 = (u32)At<u8>((void*)v18, 0x127);  // warm 10
            if (!(v20 == 0)) {  // warm 10
                Fn_State6D3758_Reset((u8*)self + 0x40);  // cold
            }
            u32 v21 = self->mUnk170;  // warm 10
            u64 m81;  // warm 10
            u64 m74;  // warm 10
            EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v21, 0x228A335Du);  // warm 10
            if (!ent2) {  // warm 10
                m74 = 0x0;  // cold
            } else {  // warm 10
                u64 m67;  // cold
                u64 m60;  // cold
                u64 m53;  // cold
                u64 v22 = (u64)ent2;  // cold
                m53 = v22;  // cold
                m60 = m53;  // cold
                m67 = m60;  // cold
                m74 = m67;  // cold
            }
            m81 = m74;  // warm 10
            Fn_7100528E3C(m81, a1);  // warm 10
            Fn_LinkedValueOwner_UpdateLinkedValue(m81, a1);  // warm 10
            Fn_7100528DC4(m81, a1);  // warm 10
            At<u8>((void*)m81, 0x553) = 0x1;  // warm 10
            u32 v27 = self->mUnk178;  // warm 10
            u64 m88;  // warm 10
            u64 m85;  // warm 10
            EntityBase* ent3 = FindLiveEntity((EntityWorld*)a1, v27);  // warm 10
            if (!ent3) {  // warm 10
                m85 = 0x0;  // cold
            } else {  // warm 10
                u64 m83;  // cold
                u64 m82;  // cold
                u64 v28 = (u64)ent3;  // cold
                m82 = v28;  // cold
                m83 = m82;  // cold
                m85 = m83;  // cold
            }
            m88 = m85;  // warm 10
            u64 r11 = Fn_CastEntity528D7C(m88);  // warm 10
            u64 m94;  // warm 10
            if (r11 == 0) {  // warm 10
                m94 = r11;  // cold
            } else {  // warm 10
                u64 r12 = Fn_7100528454(r11);  // cold
                m94 = r12;  // cold
            }
            m209 = m94;  // warm 10
        } else {
            u64 m201;
            if ((u32)a2 != 0) {
                m201 = (u64)(u64)self;
            } else {
                self->mUnk197 = 0x1;
                u32 v31 = self->mUnk170;
                u64 t19 = (u64)((u64)v31 & 0x1FFFFull);
                u64 t20 = (u64)(t19 << 4);
                u64 t21 = (u64)((u8*)a1 + 0x570160) + t20;
                u64 v32 = At<u64>((void*)t21, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x10);
                u64 r13 = ((u64 (*)(u64))v34)(v32);
                u32 v35 = At<u32>((void*)v32, 0x4C4);
                u32 t22 = (u32)(v35 + 0x1u);
                At<u32>((void*)v32, 0x4C4) = t22;
                u64 v36 = self->mUnk30;
                u32 v37 = (u32)At<u8>((void*)v36, 0x128);
                u64 m108;
                if (v37 == 0) {
                    u32 v38 = self->mUnk180;
                    u64 m102;
                    u64 m99;
                    EntityBase* ent4 = FindLiveEntity((EntityWorld*)a1, v38);
                    if (!ent4) {
                        m99 = 0x0;
                    } else {
                        u64 m97;
                        u64 m96;
                        u64 v39 = (u64)ent4;
                        m96 = v39;
                        m97 = m96;
                        m99 = m97;
                    }
                    m102 = m99;
                    u64 r14 = Fn_CastEntity583324(m102);
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100F8BE20;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    u64 r15 = Fn_710058336C(r14, (frame + 0x0));
                    m108 = r15;
                } else {
                    m108 = r13;
                }
                u32 v42 = self->mUnk188;
                u64 m194;
                if ((u32)(v42 + 0x1u) == 0) {
                    m194 = m108;
                } else {
                    u64 t27 = (u64)((u64)v42 & 0x1FFFFull);
                    u64 t28 = (u64)(t27 << 4);
                    u64 t29 = (u64)((u8*)a1 + 0x570160) + t28;
                    u64 v43 = At<u64>((void*)t29, 0x0);
                    u64 m187;
                    if (v43 == 0) {
                        m187 = m108;
                    } else {
                        u32 v44 = At<u32>((void*)v43, 0x18);
                        u64 m180;
                        if (v44 != v42) {
                            m180 = m108;
                        } else {
                            u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                            u32 t30 = (u32)(v45 & 0x6u);
                            u64 m173;
                            if (t30 != 0x2u) {
                                m173 = m108;
                            } else {
                                u64 v46 = At<u64>((void*)v43, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x10);
                                u64 r16 = ((u64 (*)(u64))v47)(v43);
                                u64 m166;
                                if ((u32)r16 != 0x64BBBBECu) {
                                    m166 = r16;
                                } else {
                                    u64 v48 = self->mUnk20;
                                    Fn_7100528EE0(v43, a1, v48);
                                    u32 v49 = self->mUnk190;
                                    u64 m114;
                                    u32 m116;
                                    if (v49 != 0x1u) {
                                        u64 r18 = Fn_7100672814(v43, a1);
                                        m114 = r18;
                                        m116 = 0xFFFFFFFF;
                                    } else {
                                        u32 v50 = self->mUnk48;
                                        u32 v51 = self->mUnk4C;
                                        m114 = (u64)v50;
                                        m116 = v51;
                                    }
                                    Fn_71005E4570(self, a1, (u64)(u32)m114, (u64)m116);
                                    u64 r20 = Fn_710052824C(self, a1);
                                    u32 v52 = (u32)self->mUnk16A;
                                    u64 m152;
                                    if (v52 == 0) {
                                        m152 = r20;
                                    } else {
                                        u32 v53 = self->mUnk184;
                                        u64 m145;
                                        if ((u32)(v53 + 0x1u) == 0) {
                                            m145 = r20;
                                        } else {
                                            u64 t31 = (u64)((u64)v53 & 0x1FFFFull);
                                            u64 t32 = (u64)(t31 << 4);
                                            u64 t33 = (u64)((u8*)a1 + 0x570160) + t32;
                                            u64 v54 = At<u64>((void*)t33, 0x0);
                                            u64 m139;
                                            if (v54 == 0) {
                                                m139 = r20;
                                            } else {
                                                u32 v55 = At<u32>((void*)v54, 0x18);
                                                u64 m133;
                                                if (v55 != v53) {
                                                    m133 = r20;
                                                } else {
                                                    u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                                    u32 t34 = (u32)(v56 & 0x6u);
                                                    u64 m127;
                                                    if (t34 != 0x2u) {
                                                        m127 = r20;
                                                    } else {
                                                        u64 v57 = At<u64>((void*)v54, 0x0);
                                                        u64 v58 = At<u64>((void*)v57, 0x10);
                                                        u64 r21 = ((u64 (*)(u64))v58)(v54);
                                                        u64 m121;
                                                        if ((u32)r21 != 0xC8308724u) {
                                                            m121 = r21;
                                                        } else {
                                                            u64 r22 = Fn_710064FEF4(v54, a1);
                                                            m121 = r22;
                                                        }
                                                        m127 = m121;
                                                    }
                                                    m133 = m127;
                                                }
                                                m139 = m133;
                                            }
                                            m145 = m139;
                                        }
                                        m152 = m145;
                                    }
                                    u64 v59 = self->mUnk30;
                                    u32 v60 = (u32)At<u8>((void*)v59, 0x125);
                                    u64 m159;
                                    if (v60 == 0) {
                                        m159 = m152;
                                    } else {
                                        u32 v61 = self->mUnk170;
                                        u64 t35 = (u64)((u64)v61 & 0x1FFFFull);
                                        u64 t36 = (u64)(t35 << 4);
                                        u64 t37 = (u64)((u8*)a1 + 0x570160) + t36;
                                        u64 v62 = At<u64>((void*)t37, 0x0);
                                        u64 v63 = At<u64>((void*)v62, 0x0);
                                        u64 v64 = At<u64>((void*)v63, 0x10);
                                        ((void (*)(u64))v64)(v62);
                                        u64 v65 = self->mUnk30;
                                        u32 v66 = At<u32>((void*)v65, 0x11C);
                                        u64 r24 = Fn_7100348264(v62, a1, (u64)v66);
                                        m159 = r24;
                                    }
                                    m166 = m159;
                                }
                                m173 = m166;
                            }
                            m180 = m173;
                        }
                        m187 = m180;
                    }
                    m194 = m187;
                }
                m201 = m194;
            }
            m209 = m201;
        }
        return m209;
    } else {
        u32 v67 = self->mUnk48;
        if ((u32)(v67 + 0x1u) == 0) {
            u32 v68 = self->mUnk140;
            if ((u32)(v68 + 0x1u) == 0) {
                return (u64)(u64)self;
            } else {
                return Fn_710052808C(self, a1, f0);
            }
        } else {
            EntityBase* ent5 = FindAliveEntity((EntityWorld*)a1, v67);
            if (!ent5) {
                return Fn_710052808C(self, a1, f0);
            } else {
                u64 v69 = (u64)ent5;
                u64 v72 = At<u64>((void*)v69, 0x20);
                if (v72 == 0) {
                    return Fn_710052808C(self, a1, f0);
                } else {
                    u32 v73 = (u32)At<u8>((void*)v72, 0x1C);
                    u32 t42 = (u32)(v73 & 0xF8u);
                    if (t42 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_710052808C(self, a1, f0);
                    }
                }
            }
        }
    }
}
