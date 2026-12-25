// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71006D679C[] __asm__("g_71006D679C");
extern u8 G_71008005C8[] __asm__("g_71008005C8");
extern u8 G_7100BCD9B4[] __asm__("g_7100BCD9B4");
extern u8 G_7100EED0FC[] __asm__("g_7100EED0FC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710003CE70(u64, void*) __asm__("Fn_710003CE70") NOCAPTURE;
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
void Fn_71005FE218(void*, void*, u64) __asm__("Fn_71005FE218") NOCAPTURE;
void Fn_7100635B5C(void*, u32) __asm__("Fn_7100635B5C");
void Fn_7100AFBCA8(u64, void*) __asm__("Fn_7100AFBCA8") NOCAPTURE;
void Fn_CallbackHolder635EE0_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder635EE011AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_CastEntity635B14(u64) __asm__("_Z16CastEntity635B14P10EntityBase");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u32) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;

struct Obj635590 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0xB0];
    void* mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    void* mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x18];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x20];
    u64 mUnk208;  // 0x208
    u8 mPad210[0x80];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x21E];
    u8 mUnk4CE;  // 0x4CE
};

void Init635590(Obj635590* self, u64 a1);

// 0x7100635590
void Init635590(Obj635590* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk290;
    u64 m20;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x90);
        Fn_71001C2404((u8*)v2 + 0x1C0, (u8*)self + 0x40);
        u64 v3 = self->mUnk20;
        m20 = v3;
    } else {
        u64 v4 = self->mUnk2A0;
        u64 v5 = self->mUnk298;
        u64 t0 = (u64)(v4 & 0x1ull);
        u64 t1 = (u64)(t0 | v5);
        u32 t2 = (u32)(((v4 != 0x0ull) ? t1 == 0x0ull : 1) ? 1 : 0);
        u64 m13;
        if (v5 != 0) {
            u64 v6 = At<u64>((void*)v0, 0x90);
            Fn_71001C2404((u8*)v6 + 0x1C0, (u8*)self + 0x40);
            u64 v7 = self->mUnk20;
            m13 = v7;
        } else {
            u64 v8 = self->mUnk2A8;
            u64 m6;
            if ((t2 != 0x0u) ? v8 == 0x0ull : 0) {
                m6 = v0;
            } else {
                u64 v9 = At<u64>((void*)v0, 0x90);
                Fn_71001C2404((u8*)v9 + 0x1C0, (u8*)self + 0x40);
                u64 v10 = self->mUnk20;
                m6 = v10;
            }
            m13 = m6;
        }
        m20 = m13;
    }
    u64 v11 = At<u64>((void*)m20, 0x90);
    Fn_71001C2404((u8*)v11 + 0x1C0, (u8*)self + 0x80);
    u64 v12 = self->mUnk20;
    u64 v13 = At<u64>((void*)v12, 0x90);
    Fn_71001C2404((u8*)v13 + 0x2C0, (u8*)self + 0xC0);
    u64 v14 = self->mUnk30;
    u64 v15 = self->mUnk88;
    u32 v16 = (u32)At<u8>((void*)v14, 0x10A);
    self->mUnk4CE = (u8)v16;
    if (!(v15 == 0)) {
        u64 v17 = At<u64>((void*)v15, 0x0);
        u32 t3 = (u32)((v16 != 0x0u) ? 1 : 0);
        u64 v18 = At<u64>((void*)v17, 0x10);
        ((void (*)(u64, void*, u32))v18)(v15, (u8*)self + 0x80, (u64)t3);
    }
    u64 v19 = self->mUnkC8;
    if (!(v19 == 0)) {
        u32 v20 = (u32)self->mUnk4CE;
        u64 v21 = At<u64>((void*)v19, 0x0);
        u32 t4 = (u32)((v20 == 0x0u) ? 1 : 0);
        u64 v22 = At<u64>((void*)v21, 0x10);
        ((void (*)(u64, void*, u32))v22)(v19, (u8*)self + 0xC0, (u64)t4);
    }
    u64 v23 = self->mUnk20;
    u64 v24 = At<u64>((void*)v23, 0x90);
    Fn_71001C2404((u8*)v24 + 0xC0, (u8*)self + 0x200);
    u64 v25 = self->mUnk208;
    if (!(v25 == 0)) {
        u64 v26 = At<u64>((void*)v25, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x10);
        ((void (*)(u64, void*, u32))v27)(v25, (u8*)self + 0x200, 0x0);
    }
    u64 v28 = self->mUnk20;
    u64 v29 = At<u64>((void*)v28, 0x90);
    Fn_71001C2404((u8*)v29 + 0x3C0, (u8*)self + 0x100);
    u64 v30 = self->mUnk20;
    u64 v31 = At<u64>((void*)v30, 0x90);
    Fn_71001C2404((u8*)v31 + 0x7C0, (u8*)self + 0x140);
    u64 v32 = self->mUnk20;
    u64 v33 = self->mUnk188;
    u64 v34 = At<u64>((void*)v32, 0x90);
    if (!(v33 == (u64)((u64)v34 + 0xFC0))) {
        u64 m45;
        if (v33 != 0) {
            u64 v35 = At<u64>((void*)v33, 0x0);
            At<void*>(frame, 0x38) = (u8*)v34 + 0xFC0;
            u64 v36 = At<u64>((void*)v35, 0x8);
            ((void (*)(u64, void*))v36)(v33, (u8*)self + 0x180);
            u64 v37 = At<u64>(frame, 0x38);
            m45 = v37;
        } else {
            m45 = (u64)((u64)v34 + 0xFC0);
        }
        self->mUnk188 = m45;
        self->mUnk198 = (u8*)v34 + 0x1000;
        u64 v38 = At<u64>((void*)v34, 0x1020);
        self->mUnk1A0 = v38;
        At<void*>((void*)v34, 0x1020) = (u8*)self + 0x180;
        u64 v39 = self->mUnk1A0;
        At<void*>((void*)v39, 0x18) = (u8*)self + 0x180;
        u64 t5 = (u64)((u8*)v34) + 0x1040ull;
        u32 v40 = (u32)At<u8>((void*)t5, 0x0);
        if (v40 != 0) {
            At<void*>(frame, 0x0) = (u8*)self + 0x180;
            u64 t6 = (u64)(v34 + 0x1048ull);
            At<u32>(frame, 0x8) = 0x2;
            Fn_710003CE70(t6, (frame + 0x0));
        } else {
            self->mUnk180 = (u8*)v34 + 0x1000;
            u64 v41 = At<u64>((void*)v34, 0x1010);
            self->mUnk190 = v41;
            At<void*>((void*)v34, 0x1010) = (u8*)self + 0x180;
            u64 v42 = self->mUnk190;
            At<void*>((void*)v42, 0x0) = (u8*)self + 0x180;
        }
    }
    u64 v43 = self->mUnk20;
    u64 v44 = self->mUnk1C8;
    u64 v45 = At<u64>((void*)v43, 0x90);
    u64 t7 = (u64)(v45 + 0x12C0ull);
    if (!(v44 == t7)) {
        u64 m65;
        if (v44 != 0) {
            u64 v46 = At<u64>((void*)v44, 0x0);
            At<u64>(frame, 0x38) = t7;
            u64 v47 = At<u64>((void*)v46, 0x8);
            ((void (*)(u64, void*))v47)(v44, (u8*)self + 0x1C0);
            u64 v48 = At<u64>(frame, 0x38);
            m65 = v48;
        } else {
            m65 = t7;
        }
        self->mUnk1C8 = m65;
        u64 t8 = (u64)(v45 + 0x1300ull);
        self->mUnk1D8 = t8;
        u64 v49 = At<u64>((void*)v45, 0x1320);
        self->mUnk1E0 = v49;
        At<void*>((void*)v45, 0x1320) = (u8*)self + 0x1C0;
        u64 v50 = self->mUnk1E0;
        At<void*>((void*)v50, 0x18) = (u8*)self + 0x1C0;
        u64 t9 = (u64)((u8*)v45) + 0x1340ull;
        u32 v51 = (u32)At<u8>((void*)t9, 0x0);
        if (v51 != 0) {
            At<void*>(frame, 0x0) = (u8*)self + 0x1C0;
            u64 t10 = (u64)(v45 + 0x1348ull);
            At<u32>(frame, 0x8) = 0x2;
            Fn_7100AFBCA8(t10, (frame + 0x0));
        } else {
            self->mUnk1C0 = t8;
            u64 v52 = At<u64>((void*)v45, 0x1310);
            self->mUnk1D0 = v52;
            At<void*>((void*)v45, 0x1310) = (u8*)self + 0x1C0;
            u64 v53 = self->mUnk1D0;
            At<void*>((void*)v53, 0x0) = (u8*)self + 0x1C0;
        }
    }
    u64 v54 = At<u64>((void*)v0, 0xF0);
    u64 v55 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m88;
    if ((u32)v55 == 0) {
        u64 t11 = (u64)(v54 + (v55 << 2));
        u64 m79;
        if (v54 == t11) {
            m79 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v56 = At<u64>((void*)v0, 0xB0);
            u64 t12 = (u64)(v54 - v54);
            u64 t13 = (u64)(v56 + t12);
            m79 = t13;
        }
        m88 = m79;
    } else {
        u64 t14 = (u64)(v55 << 2);
        u64 m82;
        u64 l0 = v54;
        u64 l1 = t14;
        for (;;) {
            u32 v57 = At<u32>((void*)l0, 0x0);
            if (v57 == 0x8F6C4769u) {
                u64 t15 = (u64)&((f32*)(v54))[v55];
                if (l0 == t15) {
                    m82 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v58 = At<u64>((void*)v0, 0xB0);
                    u64 t16 = (u64)(l0 - v54);
                    u64 t17 = (u64)(v58 + t16);
                    m82 = t17;
                    break;
                }
            } else {
                u64 t18 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t18;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m82 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m88 = m82;
    }
    u32 v59 = At<u32>((void*)m88, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v59, 0x8F6C4769u);
    if (ent0) {
        u64 v60 = (u64)ent0;
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71006D679C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(v60, (frame + 0x0), 0x0);
    }
    u64 v65 = At<u64>((void*)v0, 0xF0);
    u64 v66 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m132;
    if ((u32)v66 == 0) {
        u64 t23 = (u64)(v65 + (v66 << 2));
        u64 m123;
        if (v65 == t23) {
            m123 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v67 = At<u64>((void*)v0, 0xB0);
            u64 t24 = (u64)(v65 - v65);
            u64 t25 = (u64)(v67 + t24);
            m123 = t25;
        }
        m132 = m123;
    } else {
        u64 t26 = (u64)(v66 << 2);
        u64 m126;
        u64 l2 = v65;
        u64 l3 = t26;
        for (;;) {
            u32 v68 = At<u32>((void*)l2, 0x0);
            if (v68 == 0x7DB10F4Cu) {
                u64 t27 = (u64)&((f32*)(v65))[v66];
                if (l2 == t27) {
                    m126 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v69 = At<u64>((void*)v0, 0xB0);
                    u64 t28 = (u64)(l2 - v65);
                    u64 t29 = (u64)(v69 + t28);
                    m126 = t29;
                    break;
                }
            } else {
                u64 t30 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t30;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m126 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m132 = m126;
    }
    u32 v70 = At<u32>((void*)m132, 0x0);
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v70, 0x7DB10F4Cu);
    if (ent1) {
        u64 v71 = (u64)ent1;
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71008005C8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71003AFF20(v71, (frame + 0x0));
    }
    u64 v76 = At<u64>((void*)v0, 0xF0);
    u64 v77 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m176;
    if ((u32)v77 == 0) {
        u64 t35 = (u64)(v76 + (v77 << 2));
        u64 m167;
        if (v76 == t35) {
            m167 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v78 = At<u64>((void*)v0, 0xB0);
            u64 t36 = (u64)(v76 - v76);
            u64 t37 = (u64)(v78 + t36);
            m167 = t37;
        }
        m176 = m167;
    } else {
        u64 t38 = (u64)(v77 << 2);
        u64 m170;
        u64 l4 = v76;
        u64 l5 = t38;
        for (;;) {
            u32 v79 = At<u32>((void*)l4, 0x0);
            if (v79 == 0xA60A6693u) {
                u64 t39 = (u64)(v76 + (v77 << 2));
                if (l4 == t39) {
                    m170 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v80 = At<u64>((void*)v0, 0xB0);
                    u64 t40 = (u64)(l4 - v76);
                    u64 t41 = (u64)(v80 + t40);
                    m170 = t41;
                    break;
                }
            } else {
                u64 t42 = (u64)(l5 - 0x4ull);
                if (l5 != 0x4ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    u64 nl5 = t42;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m170 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m176 = m170;
    }
    u32 v81 = At<u32>((void*)m176, 0x0);
    if ((u32)(v81 + 0x1u) != 0) {
        u64 t43 = (u64)((u64)v81 & 0x1FFFFull);
        u64 t44 = (u64)((Stride<16>*)(u64)a1 + t43);
        u64 t45 = (u64)((u8*)t44) + 0x570160ull;
        u64 v82 = At<u64>((void*)t45, 0x0);
        u64 m183;
        if (v82 == 0) {
            m183 = 0x0;
        } else {
            u32 v83 = At<u32>((void*)v82, 0x18);
            u64 m181;
            if (v83 != v81) {
                m181 = 0x0;
            } else {
                u32 v84 = (u32)At<u8>((void*)v82, 0x1C);
                u32 t46 = (u32)(v84 & 0x6u);
                u64 m180;
                if (t46 != 0x2u) {
                    m180 = 0x0;
                } else {
                    m180 = v82;
                }
                m181 = m180;
            }
            m183 = m181;
        }
        u64 r19 = Fn_CastEntity635B14(m183);
        if (!(r19 == 0)) {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100EED0FC;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_CallbackHolder635EE0_AddCallback(r19, (frame + 0x0));
        }
    }
    u64 v85 = self->mUnk30;
    u32 v86 = (u32)At<u8>((void*)v85, 0x109);
    if (v86 != 0) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100BCD9B4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71005FE218(self, (frame + 0x0), 0x6);
    }
    u32 v87 = (u32)self->mUnk1C;
    u32 t47 = (u32)(v87 & 0xF8u);
    u32 t48 = (u32)((t47 == 0xD8u) ? 1 : 0);
    Fn_7100635B5C(self, (u64)t48);
}
