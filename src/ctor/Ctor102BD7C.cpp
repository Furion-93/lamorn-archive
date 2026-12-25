// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71001C047C(void*) __asm__("Fn_71001C047C");
void Fn_71001C0480(void*, void*) __asm__("Fn_71001C0480");
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
Floats4f Fn_710049BF70(void*) __asm__("Fn_710049BF70");
Result Fn_710053DBA0(void*, u64) __asm__("Fn_710053DBA0");
u64 Fn_7100E07CC0(u64, void*, u64) __asm__("Fn_7100E07CC0");
Result Fn_710102C218(void*) __asm__("Fn_710102C218");
void Fn_710102C2B4(void*, void*, u64, u64, void*, void*, void*, void*, u64) __asm__("Fn_710102C2B4");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_BoxDABC78_Extend(void*, void*) __asm__("_ZN9BoxDABC786ExtendEPKS_");
u64 Fn_Init102C358(u64, void*, void*, u32) __asm__("_Z11Init102C358P10Obj102C358Phmj");
Result Fn_Init11F0390(void*, void*, void*) __asm__("_Z11Init11F0390P10Obj11F0390PhS1_");
u64 Fn_Owner78BAB0_Select(u64, void*, s32) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");

struct Obj102BD7C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x1B];
    u8 mUnkDC;  // 0xDC
};

void Fn_710102BD7C(Obj102BD7C* self, u64 a1, u32 a2) __asm__("Fn_710102BD7C");

// 0x710102BD7C
void Fn_710102BD7C(Obj102BD7C* self, u64 a1, u32 a2) {
    alignas(16) u8 frame[0x410];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    u64 v2 = self->mUnk80;
    if (!(v2 == 0)) {
        self->mUnk80 = 0x0;
        Fn_71001F3B80(v2);
    }
    u64 v3 = self->mUnk88;
    if (!(v3 == 0)) {
        self->mUnk88 = 0x0;
        Fn_71001F3B80(v3);
    }
    u64 v4 = At<u64>(G_71013C2E70, 0);
    u64 v5 = At<u64>(G_71013C2E70, 0x8);
    u64 v6 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk90 = v4;
    self->mUnk98 = v5;
    self->mUnkA0 = v6;
    self->mUnkC0 = 0x0;
    self->mUnkDC = 0x0;
    u64 v7 = At<u64>((void*)v1, 0x8);
    if (v7 == 0) {
        u64 v8 = At<u64>((void*)v1, 0x10);  // cold
        if (v8 != 0) {  // cold
            u64 v9 = At<u64>((void*)v1, 0x70);  // cold
            if (v9 == 0) {  // cold
                u64 v10 = At<u64>((void*)v1, 0x78);  // cold
                if (v10 != 0) {  // cold
                    u64 v11 = At<u64>((void*)v1, 0xF0);  // cold
                    if (v11 == 0) {  // cold
                        u64 v12 = At<u64>((void*)v1, 0xF8);  // cold
                        if (v12 != 0) {  // cold
                            new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));  // cold
                            u32 v13 = (u32)At<u8>((void*)v1, 0x29);  // cold
                            u32 v14 = (u32)At<u8>((void*)v1, 0x2A);  // cold
                            u64 v15 = At<u64>((void*)v1, 0x8);  // cold
                            u32 m12;  // cold
                            if (v15 == 0) {  // cold
                                u64 v16 = At<u64>((void*)v1, 0x10);  // cold
                                u32 t0 = (u32)((v16 != 0x0ull) ? 1 : 0);  // cold
                                m12 = t0;  // cold
                            } else {
                                m12 = 0x1;  // cold
                            }
                            u32 t1 = (u32)(v14 | v13);  // cold
                            if (!(t1 == 0)) {  // cold
                                if (!(m12 == 0)) {  // cold
                                    u64 t2 = (u64)((u64)v13 << 2);  // cold
                                    u32 v17 = (u32)At<u8>((void*)v1, 0x28);  // cold
                                    At<u32>(frame, 0x4C) = (u32)a2;  // cold
                                    At<u64>(frame, 0x38) = t2;  // cold
                                    At<u64>(frame, 0x40) = a1;  // cold
                                    u64 t3 = (u64)((u64)v14 << 3);  // cold
                                    u32 v18 = (u32)At<u8>((void*)v1, 0x31);  // cold
                                    u32 v19 = (u32)At<u8>((void*)v1, 0x32);  // cold
                                    u32 v20 = (u32)At<u8>((void*)v1, 0x2D);  // cold
                                    At<u64>(frame, 0x30) = t3;  // cold
                                    At<u64>(frame, 0x8) = v0;  // cold
                                    u32 v21 = (u32)At<u8>((void*)v1, 0x2F);  // cold
                                    u64 t4 = (u64)((u64)v17 << 1);  // cold
                                    u64 t5 = (u64)((u64)v18 << 8);  // cold
                                    u64 t6 = (u64)((u64)v19 << 9);  // cold
                                    At<u64>(frame, 0x18) = t5;  // cold
                                    At<u64>(frame, 0x20) = t6;  // cold
                                    u64 t7 = (u64)((u64)v21 << 5);  // cold
                                    u64 t8 = (u64)((u64)v20 << 4);  // cold
                                    At<u32>(frame, 0x274) = 0x0;  // cold
                                    At<u64>(frame, 0x28) = t7;  // cold
                                    u32 v22 = (u32)At<u8>((void*)v1, 0x2E);  // cold
                                    u64 t9 = (u64)((u64)v22 << 6);  // cold
                                    At<u64>(frame, 0x10) = t9;  // cold
                                    u32 v23 = (u32)At<u8>((void*)v1, 0x30);  // cold
                                    u64 t10 = (u64)((u64)v23 << 7);  // cold
                                    u32 v24 = At<u32>((void*)v1, 0x110);  // cold
                                    u32 t11 = (u32)(((s32)v24 < (s32)0x8u) ? v24 : 0x8u);  // cold
                                    if (!(t11 == 0)) {  // cold
                                        u64 t12 = (u64)(s32)t11;  // cold
                                        u64 l0 = 0x0;  // cold
                                        u64 l1 = 0x0;  // cold
                                        u64 l2 = t12;  // cold
                                        for (;;) {  // cold
                                            u64 v25 = At<u64>((void*)v1, 0x118);  // cold
                                            u64 t13 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l0 << 4));  // cold
                                            u64 t14 = (u64)(v25 + l1);  // cold
                                            u32 v26 = At<u32>((void*)t14, 0x0);  // cold
                                            u32 v27 = At<u32>((void*)t14, 0x4);  // cold
                                            u32 v28 = At<u32>((void*)t14, 0x8);  // cold
                                            u32 v29 = At<u32>((void*)t14, 0xC);  // cold
                                            u32 t15 = (u32)(((s32)v26 < (s32)v28) ? v26 : v28);  // cold
                                            u32 t16 = (u32)(((s32)v27 < (s32)v29) ? v27 : v29);  // cold
                                            u32 t17 = (u32)(((s32)v28 > (s32)v26) ? v28 : v26);  // cold
                                            At<u32>((void*)t13, 0x0) = t15;  // cold
                                            At<u32>((void*)t13, 0x4) = t16;  // cold
                                            u32 t18 = (u32)(((s32)v29 > (s32)v27) ? v29 : v27);  // cold
                                            u64 t19 = (u64)(l2 - 0x1ull);  // cold
                                            At<u32>((void*)t13, 0x8) = t17;  // cold
                                            At<u32>((void*)t13, 0xC) = t18;  // cold
                                            u32 v30 = At<u32>(frame, 0x274);  // cold
                                            u32 t20 = (u32)(v30 + 0x1u);  // cold
                                            At<u32>(frame, 0x274) = t20;  // cold
                                            if (l2 != 0x1ull) {  // cold
                                                u64 nl0 = (u64)t20;  // cold
                                                u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                                                u64 nl2 = t19;  // cold
                                                l0 = nl0;  // cold
                                                l1 = nl1;  // cold
                                                l2 = nl2;  // cold
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v31 = self->mUnk20;  // cold
                                    u64 v32 = At<u64>(G_7101874E00, 0);  // cold
                                    u64 r3 = Fn_710049BE64(v31);  // cold
                                    new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r3));  // cold
                                    u64 v33 = At<u64>((void*)v32, 0x0);  // cold
                                    u64 v34 = At<u64>((void*)v33, 0x20);  // cold
                                    new ((frame + 0x50)) Result(((Result (*)(u64, void*))v34)(v32, (frame + 0x88)));  // cold
                                    Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));  // cold
                                    Fn_7100019F00((frame + 0x50));  // cold
                                    Fn_71001C0480((frame + 0x80), G_71013A57F2);  // cold
                                    u64 v35 = self->mUnk20;  // cold
                                    u64 v36 = At<u64>(G_7101874E00, 0);  // cold
                                    u64 r9 = Fn_710049BE64(v35);  // cold
                                    Floats4f r10 = Fn_710049BF70(self);  // cold
                                    u64 v37 = At<u64>(frame, 0x18);  // cold
                                    u64 t21 = (u64)(t4 | t8);  // cold
                                    At<f32>(frame, 0x50) = r10.f0;  // cold
                                    At<f32>(frame, 0x54) = r10.f1;  // cold
                                    At<f32>(frame, 0x58) = r10.f2;  // cold
                                    At<f32>(frame, 0x5C) = r10.f3;  // cold
                                    u64 t22 = (u64)(t21 | v37);  // cold
                                    u64 v38 = At<u64>(frame, 0x20);  // cold
                                    u64 t23 = (u64)(t22 | v38);  // cold
                                    u64 v39 = At<u64>(frame, 0x30);  // cold
                                    u64 v40 = At<u64>(frame, 0x38);  // cold
                                    u64 t24 = (u64)(v40 | v39);  // cold
                                    u64 v41 = At<u64>(frame, 0x28);  // cold
                                    u64 t25 = (u64)(t24 | v41);  // cold
                                    u64 v42 = At<u64>(frame, 0x10);  // cold
                                    u64 t26 = (u64)(t25 | v42);  // cold
                                    u64 t27 = (u64)(t23 | t26);  // cold
                                    u64 t28 = (u64)(t27 | t10);  // cold
                                    u64 t29 = (u64)(t28 | 0x1ull);  // cold
                                    Fn_710102C2B4((frame + 0x88), (frame + 0x80), v36, r9, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t29);  // cold
                                    Fn_71001C047C((frame + 0x80));  // cold
                                    u64 v43 = At<u64>(frame, 0x40);  // cold
                                    u64 r13 = Fn_Owner78BAB0_Select(v43, self, 0x0);  // cold
                                    new ((frame + 0x50)) Result(Fn_710102C218(self));  // cold
                                    u32 v44 = At<u32>(frame, 0x4C);  // cold
                                    u32 t30 = (u32)(v44 & 0x1u);  // cold
                                    u64 r15 = Fn_Init102C358(r13, (frame + 0x88), (frame + 0x50), (u64)t30);  // cold
                                    u64 v45 = self->mUnk80;  // cold
                                    u64 m29;  // cold
                                    u64 m31;  // cold
                                    if (v45 == r15) {  // cold
                                        u64 v46 = At<u64>(frame, 0x8);  // cold
                                        m29 = r15;  // cold
                                        m31 = v46;  // cold
                                    } else {
                                        u64 v47 = At<u64>(frame, 0x8);  // cold
                                        self->mUnk80 = r15;  // cold
                                        u64 m27;  // cold
                                        if (v45 == 0) {  // cold
                                            m27 = r15;  // cold
                                        } else {
                                            Fn_71001F3B80(v45);  // cold
                                            u64 v48 = self->mUnk80;  // cold
                                            m27 = v48;  // cold
                                        }
                                        m29 = m27;  // cold
                                        m31 = v47;  // cold
                                    }
                                    u32 v49 = (u32)At<u8>((void*)v1, 0x2C);  // cold
                                    At<u8>((void*)m29, 0xA1) = (u8)v49;  // cold
                                    u64 v50 = At<u64>(G_7101874E00, 0);  // cold
                                    u64 r17 = Fn_710049BE64(m31);  // cold
                                    u64 r18 = Fn_7100E07CC0(v50, (u8*)v1 + 0x8, r17);  // cold
                                    u64 v51 = At<u64>((void*)r18, 0x8);  // cold
                                    u64 v52 = At<u64>((void*)r18, 0x10);  // cold
                                    u64 v53 = At<u64>((void*)r18, 0x0);  // cold
                                    At<u64>(frame, 0x60) = v52;  // cold
                                    At<u64>(frame, 0x50) = v53;  // cold
                                    At<u64>(frame, 0x58) = v51;  // cold
                                    Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));  // cold
                                    u64 v54 = At<u64>(frame, 0x50);  // cold
                                    u64 v55 = At<u64>(frame, 0x58);  // cold
                                    u32 v56 = (u32)self->mUnkC0;  // cold
                                    self->mUnkA8 = v54;  // cold
                                    self->mUnkB0 = v55;  // cold
                                    u64 v57 = At<u64>(frame, 0x60);  // cold
                                    self->mUnkB8 = v57;  // cold
                                    if (!(v56 != 0)) {  // cold
                                        self->mUnkC0 = 0x1;  // cold
                                    }
                                    Fn_7100019F00((frame + 0xA8));  // cold
                                    Fn_71001C047C((frame + 0x88));  // cold
                                    Fn_7100019F00((frame + 0x260));  // cold
                                }
                            }
                        }
                    } else {
                        new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));  // cold
                        u32 v58 = (u32)At<u8>((void*)v1, 0x29);  // cold
                        u32 v59 = (u32)At<u8>((void*)v1, 0x2A);  // cold
                        u64 v60 = At<u64>((void*)v1, 0x8);  // cold
                        u32 m42;  // cold
                        if (v60 == 0) {  // cold
                            u64 v61 = At<u64>((void*)v1, 0x10);  // cold
                            u32 t31 = (u32)((v61 != 0x0ull) ? 1 : 0);  // cold
                            m42 = t31;  // cold
                        } else {
                            m42 = 0x1;  // cold
                        }
                        u32 t32 = (u32)(v59 | v58);  // cold
                        if (!(t32 == 0)) {  // cold
                            if (!(m42 == 0)) {  // cold
                                u64 t33 = (u64)((u64)v58 << 2);  // cold
                                u32 v62 = (u32)At<u8>((void*)v1, 0x28);  // cold
                                At<u32>(frame, 0x4C) = (u32)a2;  // cold
                                At<u64>(frame, 0x38) = t33;  // cold
                                At<u64>(frame, 0x40) = a1;  // cold
                                u64 t34 = (u64)((u64)v59 << 3);  // cold
                                u32 v63 = (u32)At<u8>((void*)v1, 0x31);  // cold
                                u32 v64 = (u32)At<u8>((void*)v1, 0x32);  // cold
                                u32 v65 = (u32)At<u8>((void*)v1, 0x2D);  // cold
                                At<u64>(frame, 0x30) = t34;  // cold
                                At<u64>(frame, 0x8) = v0;  // cold
                                u32 v66 = (u32)At<u8>((void*)v1, 0x2F);  // cold
                                u64 t35 = (u64)((u64)v62 << 1);  // cold
                                u64 t36 = (u64)((u64)v63 << 8);  // cold
                                u64 t37 = (u64)((u64)v64 << 9);  // cold
                                At<u64>(frame, 0x18) = t36;  // cold
                                At<u64>(frame, 0x20) = t37;  // cold
                                u64 t38 = (u64)((u64)v66 << 5);  // cold
                                u64 t39 = (u64)((u64)v65 << 4);  // cold
                                At<u32>(frame, 0x274) = 0x0;  // cold
                                At<u64>(frame, 0x28) = t38;  // cold
                                u32 v67 = (u32)At<u8>((void*)v1, 0x2E);  // cold
                                u64 t40 = (u64)((u64)v67 << 6);  // cold
                                At<u64>(frame, 0x10) = t40;  // cold
                                u32 v68 = (u32)At<u8>((void*)v1, 0x30);  // cold
                                u64 t41 = (u64)((u64)v68 << 7);  // cold
                                u32 v69 = At<u32>((void*)v1, 0x110);  // cold
                                u32 t42 = (u32)(((s32)v69 < (s32)0x8u) ? v69 : 0x8u);  // cold
                                if (!(t42 == 0)) {  // cold
                                    u64 t43 = (u64)(s32)t42;  // cold
                                    u64 l3 = 0x0;  // cold
                                    u64 l4 = 0x0;  // cold
                                    u64 l5 = t43;  // cold
                                    for (;;) {  // cold
                                        u64 v70 = At<u64>((void*)v1, 0x118);  // cold
                                        u64 t44 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l3 << 4));  // cold
                                        u64 t45 = (u64)(v70 + l4);  // cold
                                        u32 v71 = At<u32>((void*)t45, 0x0);  // cold
                                        u32 v72 = At<u32>((void*)t45, 0x4);  // cold
                                        u32 v73 = At<u32>((void*)t45, 0x8);  // cold
                                        u32 v74 = At<u32>((void*)t45, 0xC);  // cold
                                        u32 t46 = (u32)(((s32)v71 < (s32)v73) ? v71 : v73);  // cold
                                        u32 t47 = (u32)(((s32)v72 < (s32)v74) ? v72 : v74);  // cold
                                        u32 t48 = (u32)(((s32)v73 > (s32)v71) ? v73 : v71);  // cold
                                        At<u32>((void*)t44, 0x0) = t46;  // cold
                                        At<u32>((void*)t44, 0x4) = t47;  // cold
                                        u32 t49 = (u32)(((s32)v74 > (s32)v72) ? v74 : v72);  // cold
                                        u64 t50 = (u64)(l5 - 0x1ull);  // cold
                                        At<u32>((void*)t44, 0x8) = t48;  // cold
                                        At<u32>((void*)t44, 0xC) = t49;  // cold
                                        u32 v75 = At<u32>(frame, 0x274);  // cold
                                        u32 t51 = (u32)(v75 + 0x1u);  // cold
                                        At<u32>(frame, 0x274) = t51;  // cold
                                        if (l5 != 0x1ull) {  // cold
                                            u64 nl3 = (u64)t51;  // cold
                                            u64 nl4 = (u64)((u64)l4 + 0x10);  // cold
                                            u64 nl5 = t50;  // cold
                                            l3 = nl3;  // cold
                                            l4 = nl4;  // cold
                                            l5 = nl5;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v76 = self->mUnk20;  // cold
                                u64 v77 = At<u64>(G_7101874E00, 0);  // cold
                                u64 r24 = Fn_710049BE64(v76);  // cold
                                new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r24));  // cold
                                u64 v78 = At<u64>((void*)v77, 0x0);  // cold
                                u64 v79 = At<u64>((void*)v78, 0x20);  // cold
                                new ((frame + 0x50)) Result(((Result (*)(u64, void*))v79)(v77, (frame + 0x88)));  // cold
                                Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));  // cold
                                Fn_7100019F00((frame + 0x50));  // cold
                                Fn_71001C0480((frame + 0x80), G_71013A57F2);  // cold
                                u64 v80 = self->mUnk20;  // cold
                                u64 v81 = At<u64>(G_7101874E00, 0);  // cold
                                u64 r30 = Fn_710049BE64(v80);  // cold
                                Floats4f r31 = Fn_710049BF70(self);  // cold
                                u64 v82 = At<u64>(frame, 0x18);  // cold
                                u64 t52 = (u64)(t35 | t39);  // cold
                                At<f32>(frame, 0x50) = r31.f0;  // cold
                                At<f32>(frame, 0x54) = r31.f1;  // cold
                                At<f32>(frame, 0x58) = r31.f2;  // cold
                                At<f32>(frame, 0x5C) = r31.f3;  // cold
                                u64 t53 = (u64)(t52 | v82);  // cold
                                u64 v83 = At<u64>(frame, 0x20);  // cold
                                u64 t54 = (u64)(t53 | v83);  // cold
                                u64 v84 = At<u64>(frame, 0x30);  // cold
                                u64 v85 = At<u64>(frame, 0x38);  // cold
                                u64 t55 = (u64)(v85 | v84);  // cold
                                u64 v86 = At<u64>(frame, 0x28);  // cold
                                u64 t56 = (u64)(t55 | v86);  // cold
                                u64 v87 = At<u64>(frame, 0x10);  // cold
                                u64 t57 = (u64)(t56 | v87);  // cold
                                u64 t58 = (u64)(t54 | t57);  // cold
                                u64 t59 = (u64)(t58 | t41);  // cold
                                u64 t60 = (u64)(t59 | 0x1ull);  // cold
                                Fn_710102C2B4((frame + 0x88), (frame + 0x80), v81, r30, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t60);  // cold
                                Fn_71001C047C((frame + 0x80));  // cold
                                u64 v88 = At<u64>(frame, 0x40);  // cold
                                u64 r34 = Fn_Owner78BAB0_Select(v88, self, 0x0);  // cold
                                new ((frame + 0x50)) Result(Fn_710102C218(self));  // cold
                                u32 v89 = At<u32>(frame, 0x4C);  // cold
                                u32 t61 = (u32)(v89 & 0x1u);  // cold
                                u64 r36 = Fn_Init102C358(r34, (frame + 0x88), (frame + 0x50), (u64)t61);  // cold
                                u64 v90 = self->mUnk80;  // cold
                                u64 m59;  // cold
                                u64 m61;  // cold
                                if (v90 == r36) {  // cold
                                    u64 v91 = At<u64>(frame, 0x8);  // cold
                                    m59 = r36;  // cold
                                    m61 = v91;  // cold
                                } else {
                                    u64 v92 = At<u64>(frame, 0x8);  // cold
                                    self->mUnk80 = r36;  // cold
                                    u64 m57;  // cold
                                    if (v90 == 0) {  // cold
                                        m57 = r36;  // cold
                                    } else {
                                        Fn_71001F3B80(v90);  // cold
                                        u64 v93 = self->mUnk80;  // cold
                                        m57 = v93;  // cold
                                    }
                                    m59 = m57;  // cold
                                    m61 = v92;  // cold
                                }
                                u32 v94 = (u32)At<u8>((void*)v1, 0x2C);  // cold
                                At<u8>((void*)m59, 0xA1) = (u8)v94;  // cold
                                u64 v95 = At<u64>(G_7101874E00, 0);  // cold
                                u64 r38 = Fn_710049BE64(m61);  // cold
                                u64 r39 = Fn_7100E07CC0(v95, (u8*)v1 + 0x8, r38);  // cold
                                u64 v96 = At<u64>((void*)r39, 0x8);  // cold
                                u64 v97 = At<u64>((void*)r39, 0x10);  // cold
                                u64 v98 = At<u64>((void*)r39, 0x0);  // cold
                                At<u64>(frame, 0x60) = v97;  // cold
                                At<u64>(frame, 0x50) = v98;  // cold
                                At<u64>(frame, 0x58) = v96;  // cold
                                Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));  // cold
                                u64 v99 = At<u64>(frame, 0x50);  // cold
                                u64 v100 = At<u64>(frame, 0x58);  // cold
                                u32 v101 = (u32)self->mUnkC0;  // cold
                                self->mUnkA8 = v99;  // cold
                                self->mUnkB0 = v100;  // cold
                                u64 v102 = At<u64>(frame, 0x60);  // cold
                                self->mUnkB8 = v102;  // cold
                                if (!(v101 != 0)) {  // cold
                                    self->mUnkC0 = 0x1;  // cold
                                }
                                Fn_7100019F00((frame + 0xA8));  // cold
                                Fn_71001C047C((frame + 0x88));  // cold
                                Fn_7100019F00((frame + 0x260));  // cold
                            }
                        }
                    }
                }
            } else {
                u64 v103 = At<u64>((void*)v1, 0xF0);  // cold
                if (v103 == 0) {  // cold
                    u64 v104 = At<u64>((void*)v1, 0xF8);  // cold
                    if (v104 != 0) {  // cold
                        new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));  // cold
                        u32 v105 = (u32)At<u8>((void*)v1, 0x29);  // cold
                        u32 v106 = (u32)At<u8>((void*)v1, 0x2A);  // cold
                        u64 v107 = At<u64>((void*)v1, 0x8);  // cold
                        u32 m75;  // cold
                        if (v107 == 0) {  // cold
                            u64 v108 = At<u64>((void*)v1, 0x10);  // cold
                            u32 t62 = (u32)((v108 != 0x0ull) ? 1 : 0);  // cold
                            m75 = t62;  // cold
                        } else {
                            m75 = 0x1;  // cold
                        }
                        u32 t63 = (u32)(v106 | v105);  // cold
                        if (!(t63 == 0)) {  // cold
                            if (!(m75 == 0)) {  // cold
                                u64 t64 = (u64)((u64)v105 << 2);  // cold
                                u32 v109 = (u32)At<u8>((void*)v1, 0x28);  // cold
                                At<u32>(frame, 0x4C) = (u32)a2;  // cold
                                At<u64>(frame, 0x38) = t64;  // cold
                                At<u64>(frame, 0x40) = a1;  // cold
                                u64 t65 = (u64)((u64)v106 << 3);  // cold
                                u32 v110 = (u32)At<u8>((void*)v1, 0x31);  // cold
                                u32 v111 = (u32)At<u8>((void*)v1, 0x32);  // cold
                                u32 v112 = (u32)At<u8>((void*)v1, 0x2D);  // cold
                                At<u64>(frame, 0x30) = t65;  // cold
                                At<u64>(frame, 0x8) = v0;  // cold
                                u32 v113 = (u32)At<u8>((void*)v1, 0x2F);  // cold
                                u64 t66 = (u64)((u64)v109 << 1);  // cold
                                u64 t67 = (u64)((u64)v110 << 8);  // cold
                                u64 t68 = (u64)((u64)v111 << 9);  // cold
                                At<u64>(frame, 0x18) = t67;  // cold
                                At<u64>(frame, 0x20) = t68;  // cold
                                u64 t69 = (u64)((u64)v113 << 5);  // cold
                                u64 t70 = (u64)((u64)v112 << 4);  // cold
                                At<u32>(frame, 0x274) = 0x0;  // cold
                                At<u64>(frame, 0x28) = t69;  // cold
                                u32 v114 = (u32)At<u8>((void*)v1, 0x2E);  // cold
                                u64 t71 = (u64)((u64)v114 << 6);  // cold
                                At<u64>(frame, 0x10) = t71;  // cold
                                u32 v115 = (u32)At<u8>((void*)v1, 0x30);  // cold
                                u64 t72 = (u64)((u64)v115 << 7);  // cold
                                u32 v116 = At<u32>((void*)v1, 0x110);  // cold
                                u32 t73 = (u32)(((s32)v116 < (s32)0x8u) ? v116 : 0x8u);  // cold
                                if (!(t73 == 0)) {  // cold
                                    u64 t74 = (u64)(s32)t73;  // cold
                                    u64 l6 = 0x0;  // cold
                                    u64 l7 = 0x0;  // cold
                                    u64 l8 = t74;  // cold
                                    for (;;) {  // cold
                                        u64 v117 = At<u64>((void*)v1, 0x118);  // cold
                                        u64 t75 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l6 << 4));  // cold
                                        u64 t76 = (u64)(v117 + l7);  // cold
                                        u32 v118 = At<u32>((void*)t76, 0x0);  // cold
                                        u32 v119 = At<u32>((void*)t76, 0x4);  // cold
                                        u32 v120 = At<u32>((void*)t76, 0x8);  // cold
                                        u32 v121 = At<u32>((void*)t76, 0xC);  // cold
                                        u32 t77 = (u32)(((s32)v118 < (s32)v120) ? v118 : v120);  // cold
                                        u32 t78 = (u32)(((s32)v119 < (s32)v121) ? v119 : v121);  // cold
                                        u32 t79 = (u32)(((s32)v120 > (s32)v118) ? v120 : v118);  // cold
                                        At<u32>((void*)t75, 0x0) = t77;  // cold
                                        At<u32>((void*)t75, 0x4) = t78;  // cold
                                        u32 t80 = (u32)(((s32)v121 > (s32)v119) ? v121 : v119);  // cold
                                        u64 t81 = (u64)(l8 - 0x1ull);  // cold
                                        At<u32>((void*)t75, 0x8) = t79;  // cold
                                        At<u32>((void*)t75, 0xC) = t80;  // cold
                                        u32 v122 = At<u32>(frame, 0x274);  // cold
                                        u32 t82 = (u32)(v122 + 0x1u);  // cold
                                        At<u32>(frame, 0x274) = t82;  // cold
                                        if (l8 != 0x1ull) {  // cold
                                            u64 nl6 = (u64)t82;  // cold
                                            u64 nl7 = (u64)((u64)l7 + 0x10);  // cold
                                            u64 nl8 = t81;  // cold
                                            l6 = nl6;  // cold
                                            l7 = nl7;  // cold
                                            l8 = nl8;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v123 = self->mUnk20;  // cold
                                u64 v124 = At<u64>(G_7101874E00, 0);  // cold
                                u64 r45 = Fn_710049BE64(v123);  // cold
                                new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r45));  // cold
                                u64 v125 = At<u64>((void*)v124, 0x0);  // cold
                                u64 v126 = At<u64>((void*)v125, 0x20);  // cold
                                new ((frame + 0x50)) Result(((Result (*)(u64, void*))v126)(v124, (frame + 0x88)));  // cold
                                Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));  // cold
                                Fn_7100019F00((frame + 0x50));  // cold
                                Fn_71001C0480((frame + 0x80), G_71013A57F2);  // cold
                                u64 v127 = self->mUnk20;  // cold
                                u64 v128 = At<u64>(G_7101874E00, 0);  // cold
                                u64 r51 = Fn_710049BE64(v127);  // cold
                                Floats4f r52 = Fn_710049BF70(self);  // cold
                                u64 v129 = At<u64>(frame, 0x18);  // cold
                                u64 t83 = (u64)(t66 | t70);  // cold
                                At<f32>(frame, 0x50) = r52.f0;  // cold
                                At<f32>(frame, 0x54) = r52.f1;  // cold
                                At<f32>(frame, 0x58) = r52.f2;  // cold
                                At<f32>(frame, 0x5C) = r52.f3;  // cold
                                u64 t84 = (u64)(t83 | v129);  // cold
                                u64 v130 = At<u64>(frame, 0x20);  // cold
                                u64 t85 = (u64)(t84 | v130);  // cold
                                u64 v131 = At<u64>(frame, 0x30);  // cold
                                u64 v132 = At<u64>(frame, 0x38);  // cold
                                u64 t86 = (u64)(v132 | v131);  // cold
                                u64 v133 = At<u64>(frame, 0x28);  // cold
                                u64 t87 = (u64)(t86 | v133);  // cold
                                u64 v134 = At<u64>(frame, 0x10);  // cold
                                u64 t88 = (u64)(t87 | v134);  // cold
                                u64 t89 = (u64)(t85 | t88);  // cold
                                u64 t90 = (u64)(t89 | t72);  // cold
                                u64 t91 = (u64)(t90 | 0x1ull);  // cold
                                Fn_710102C2B4((frame + 0x88), (frame + 0x80), v128, r51, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t91);  // cold
                                Fn_71001C047C((frame + 0x80));  // cold
                                u64 v135 = At<u64>(frame, 0x40);  // cold
                                u64 r55 = Fn_Owner78BAB0_Select(v135, self, 0x0);  // cold
                                new ((frame + 0x50)) Result(Fn_710102C218(self));  // cold
                                u32 v136 = At<u32>(frame, 0x4C);  // cold
                                u32 t92 = (u32)(v136 & 0x1u);  // cold
                                u64 r57 = Fn_Init102C358(r55, (frame + 0x88), (frame + 0x50), (u64)t92);  // cold
                                u64 v137 = self->mUnk80;  // cold
                                u64 m92;  // cold
                                u64 m94;  // cold
                                if (v137 == r57) {  // cold
                                    u64 v138 = At<u64>(frame, 0x8);  // cold
                                    m92 = r57;  // cold
                                    m94 = v138;  // cold
                                } else {
                                    u64 v139 = At<u64>(frame, 0x8);  // cold
                                    self->mUnk80 = r57;  // cold
                                    u64 m90;  // cold
                                    if (v137 == 0) {  // cold
                                        m90 = r57;  // cold
                                    } else {
                                        Fn_71001F3B80(v137);  // cold
                                        u64 v140 = self->mUnk80;  // cold
                                        m90 = v140;  // cold
                                    }
                                    m92 = m90;  // cold
                                    m94 = v139;  // cold
                                }
                                u32 v141 = (u32)At<u8>((void*)v1, 0x2C);  // cold
                                At<u8>((void*)m92, 0xA1) = (u8)v141;  // cold
                                u64 v142 = At<u64>(G_7101874E00, 0);  // cold
                                u64 r59 = Fn_710049BE64(m94);  // cold
                                u64 r60 = Fn_7100E07CC0(v142, (u8*)v1 + 0x8, r59);  // cold
                                u64 v143 = At<u64>((void*)r60, 0x8);  // cold
                                u64 v144 = At<u64>((void*)r60, 0x10);  // cold
                                u64 v145 = At<u64>((void*)r60, 0x0);  // cold
                                At<u64>(frame, 0x60) = v144;  // cold
                                At<u64>(frame, 0x50) = v145;  // cold
                                At<u64>(frame, 0x58) = v143;  // cold
                                Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));  // cold
                                u64 v146 = At<u64>(frame, 0x50);  // cold
                                u64 v147 = At<u64>(frame, 0x58);  // cold
                                u32 v148 = (u32)self->mUnkC0;  // cold
                                self->mUnkA8 = v146;  // cold
                                self->mUnkB0 = v147;  // cold
                                u64 v149 = At<u64>(frame, 0x60);  // cold
                                self->mUnkB8 = v149;  // cold
                                if (!(v148 != 0)) {  // cold
                                    self->mUnkC0 = 0x1;  // cold
                                }
                                Fn_7100019F00((frame + 0xA8));  // cold
                                Fn_71001C047C((frame + 0x88));  // cold
                                Fn_7100019F00((frame + 0x260));  // cold
                            }
                        }
                    }
                } else {
                    new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));  // cold
                    u32 v150 = (u32)At<u8>((void*)v1, 0x29);  // cold
                    u32 v151 = (u32)At<u8>((void*)v1, 0x2A);  // cold
                    u64 v152 = At<u64>((void*)v1, 0x8);  // cold
                    u32 m105;  // cold
                    if (v152 == 0) {  // cold
                        u64 v153 = At<u64>((void*)v1, 0x10);  // cold
                        u32 t93 = (u32)((v153 != 0x0ull) ? 1 : 0);  // cold
                        m105 = t93;  // cold
                    } else {
                        m105 = 0x1;  // cold
                    }
                    u32 t94 = (u32)(v151 | v150);  // cold
                    if (!(t94 == 0)) {  // cold
                        if (!(m105 == 0)) {  // cold
                            u64 t95 = (u64)((u64)v150 << 2);  // cold
                            u32 v154 = (u32)At<u8>((void*)v1, 0x28);  // cold
                            At<u32>(frame, 0x4C) = (u32)a2;  // cold
                            At<u64>(frame, 0x38) = t95;  // cold
                            At<u64>(frame, 0x40) = a1;  // cold
                            u64 t96 = (u64)((u64)v151 << 3);  // cold
                            u32 v155 = (u32)At<u8>((void*)v1, 0x31);  // cold
                            u32 v156 = (u32)At<u8>((void*)v1, 0x32);  // cold
                            u32 v157 = (u32)At<u8>((void*)v1, 0x2D);  // cold
                            At<u64>(frame, 0x30) = t96;  // cold
                            At<u64>(frame, 0x8) = v0;  // cold
                            u32 v158 = (u32)At<u8>((void*)v1, 0x2F);  // cold
                            u64 t97 = (u64)((u64)v154 << 1);  // cold
                            u64 t98 = (u64)((u64)v155 << 8);  // cold
                            u64 t99 = (u64)((u64)v156 << 9);  // cold
                            At<u64>(frame, 0x18) = t98;  // cold
                            At<u64>(frame, 0x20) = t99;  // cold
                            u64 t100 = (u64)((u64)v158 << 5);  // cold
                            u64 t101 = (u64)((u64)v157 << 4);  // cold
                            At<u32>(frame, 0x274) = 0x0;  // cold
                            At<u64>(frame, 0x28) = t100;  // cold
                            u32 v159 = (u32)At<u8>((void*)v1, 0x2E);  // cold
                            u64 t102 = (u64)((u64)v159 << 6);  // cold
                            At<u64>(frame, 0x10) = t102;  // cold
                            u32 v160 = (u32)At<u8>((void*)v1, 0x30);  // cold
                            u64 t103 = (u64)((u64)v160 << 7);  // cold
                            u32 v161 = At<u32>((void*)v1, 0x110);  // cold
                            u32 t104 = (u32)(((s32)v161 < (s32)0x8u) ? v161 : 0x8u);  // cold
                            if (!(t104 == 0)) {  // cold
                                u64 t105 = (u64)(s32)t104;  // cold
                                u64 l9 = 0x0;  // cold
                                u64 l10 = 0x0;  // cold
                                u64 l11 = t105;  // cold
                                for (;;) {  // cold
                                    u64 v162 = At<u64>((void*)v1, 0x118);  // cold
                                    u64 t106 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l9 << 4));  // cold
                                    u64 t107 = (u64)(v162 + l10);  // cold
                                    u32 v163 = At<u32>((void*)t107, 0x0);  // cold
                                    u32 v164 = At<u32>((void*)t107, 0x4);  // cold
                                    u32 v165 = At<u32>((void*)t107, 0x8);  // cold
                                    u32 v166 = At<u32>((void*)t107, 0xC);  // cold
                                    u32 t108 = (u32)(((s32)v163 < (s32)v165) ? v163 : v165);  // cold
                                    u32 t109 = (u32)(((s32)v164 < (s32)v166) ? v164 : v166);  // cold
                                    u32 t110 = (u32)(((s32)v165 > (s32)v163) ? v165 : v163);  // cold
                                    At<u32>((void*)t106, 0x0) = t108;  // cold
                                    At<u32>((void*)t106, 0x4) = t109;  // cold
                                    u32 t111 = (u32)(((s32)v166 > (s32)v164) ? v166 : v164);  // cold
                                    u64 t112 = (u64)(l11 - 0x1ull);  // cold
                                    At<u32>((void*)t106, 0x8) = t110;  // cold
                                    At<u32>((void*)t106, 0xC) = t111;  // cold
                                    u32 v167 = At<u32>(frame, 0x274);  // cold
                                    u32 t113 = (u32)(v167 + 0x1u);  // cold
                                    At<u32>(frame, 0x274) = t113;  // cold
                                    if (l11 != 0x1ull) {  // cold
                                        u64 nl9 = (u64)t113;  // cold
                                        u64 nl10 = (u64)((u64)l10 + 0x10);  // cold
                                        u64 nl11 = t112;  // cold
                                        l9 = nl9;  // cold
                                        l10 = nl10;  // cold
                                        l11 = nl11;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v168 = self->mUnk20;  // cold
                            u64 v169 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r66 = Fn_710049BE64(v168);  // cold
                            new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r66));  // cold
                            u64 v170 = At<u64>((void*)v169, 0x0);  // cold
                            u64 v171 = At<u64>((void*)v170, 0x20);  // cold
                            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v171)(v169, (frame + 0x88)));  // cold
                            Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));  // cold
                            Fn_7100019F00((frame + 0x50));  // cold
                            Fn_71001C0480((frame + 0x80), G_71013A57F2);  // cold
                            u64 v172 = self->mUnk20;  // cold
                            u64 v173 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r72 = Fn_710049BE64(v172);  // cold
                            Floats4f r73 = Fn_710049BF70(self);  // cold
                            u64 v174 = At<u64>(frame, 0x18);  // cold
                            u64 t114 = (u64)(t97 | t101);  // cold
                            At<f32>(frame, 0x50) = r73.f0;  // cold
                            At<f32>(frame, 0x54) = r73.f1;  // cold
                            At<f32>(frame, 0x58) = r73.f2;  // cold
                            At<f32>(frame, 0x5C) = r73.f3;  // cold
                            u64 t115 = (u64)(t114 | v174);  // cold
                            u64 v175 = At<u64>(frame, 0x20);  // cold
                            u64 t116 = (u64)(t115 | v175);  // cold
                            u64 v176 = At<u64>(frame, 0x30);  // cold
                            u64 v177 = At<u64>(frame, 0x38);  // cold
                            u64 t117 = (u64)(v177 | v176);  // cold
                            u64 v178 = At<u64>(frame, 0x28);  // cold
                            u64 t118 = (u64)(t117 | v178);  // cold
                            u64 v179 = At<u64>(frame, 0x10);  // cold
                            u64 t119 = (u64)(t118 | v179);  // cold
                            u64 t120 = (u64)(t116 | t119);  // cold
                            u64 t121 = (u64)(t120 | t103);  // cold
                            u64 t122 = (u64)(t121 | 0x1ull);  // cold
                            Fn_710102C2B4((frame + 0x88), (frame + 0x80), v173, r72, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t122);  // cold
                            Fn_71001C047C((frame + 0x80));  // cold
                            u64 v180 = At<u64>(frame, 0x40);  // cold
                            u64 r76 = Fn_Owner78BAB0_Select(v180, self, 0x0);  // cold
                            new ((frame + 0x50)) Result(Fn_710102C218(self));  // cold
                            u32 v181 = At<u32>(frame, 0x4C);  // cold
                            u32 t123 = (u32)(v181 & 0x1u);  // cold
                            u64 r78 = Fn_Init102C358(r76, (frame + 0x88), (frame + 0x50), (u64)t123);  // cold
                            u64 v182 = self->mUnk80;  // cold
                            u64 m122;  // cold
                            u64 m124;  // cold
                            if (v182 == r78) {  // cold
                                u64 v183 = At<u64>(frame, 0x8);  // cold
                                m122 = r78;  // cold
                                m124 = v183;  // cold
                            } else {
                                u64 v184 = At<u64>(frame, 0x8);  // cold
                                self->mUnk80 = r78;  // cold
                                u64 m120;  // cold
                                if (v182 == 0) {  // cold
                                    m120 = r78;  // cold
                                } else {
                                    Fn_71001F3B80(v182);  // cold
                                    u64 v185 = self->mUnk80;  // cold
                                    m120 = v185;  // cold
                                }
                                m122 = m120;  // cold
                                m124 = v184;  // cold
                            }
                            u32 v186 = (u32)At<u8>((void*)v1, 0x2C);  // cold
                            At<u8>((void*)m122, 0xA1) = (u8)v186;  // cold
                            u64 v187 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r80 = Fn_710049BE64(m124);  // cold
                            u64 r81 = Fn_7100E07CC0(v187, (u8*)v1 + 0x8, r80);  // cold
                            u64 v188 = At<u64>((void*)r81, 0x8);  // cold
                            u64 v189 = At<u64>((void*)r81, 0x10);  // cold
                            u64 v190 = At<u64>((void*)r81, 0x0);  // cold
                            At<u64>(frame, 0x60) = v189;  // cold
                            At<u64>(frame, 0x50) = v190;  // cold
                            At<u64>(frame, 0x58) = v188;  // cold
                            Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));  // cold
                            u64 v191 = At<u64>(frame, 0x50);  // cold
                            u64 v192 = At<u64>(frame, 0x58);  // cold
                            u32 v193 = (u32)self->mUnkC0;  // cold
                            self->mUnkA8 = v191;  // cold
                            self->mUnkB0 = v192;  // cold
                            u64 v194 = At<u64>(frame, 0x60);  // cold
                            self->mUnkB8 = v194;  // cold
                            if (!(v193 != 0)) {  // cold
                                self->mUnkC0 = 0x1;  // cold
                            }
                            Fn_7100019F00((frame + 0xA8));  // cold
                            Fn_71001C047C((frame + 0x88));  // cold
                            Fn_7100019F00((frame + 0x260));  // cold
                        }
                    }
                }
            }
        } else {
            u64 v195 = At<u64>((void*)v1, 0x18);  // cold
            if (v195 != 0) {  // cold
                new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));  // cold
                u32 v196 = (u32)At<u8>((void*)v1, 0x29);  // cold
                u32 v197 = (u32)At<u8>((void*)v1, 0x2A);  // cold
                u64 v198 = At<u64>((void*)v1, 0x8);  // cold
                u32 m138;  // cold
                if (v198 == 0) {  // cold
                    u64 v199 = At<u64>((void*)v1, 0x10);  // cold
                    u32 t124 = (u32)((v199 != 0x0ull) ? 1 : 0);  // cold
                    m138 = t124;  // cold
                } else {
                    m138 = 0x1;  // cold
                }
                u32 t125 = (u32)(v197 | v196);  // cold
                if (!(t125 == 0)) {  // cold
                    if (!(m138 == 0)) {  // cold
                        u64 t126 = (u64)((u64)v196 << 2);  // cold
                        u32 v200 = (u32)At<u8>((void*)v1, 0x28);  // cold
                        At<u32>(frame, 0x4C) = (u32)a2;  // cold
                        At<u64>(frame, 0x38) = t126;  // cold
                        At<u64>(frame, 0x40) = a1;  // cold
                        u64 t127 = (u64)((u64)v197 << 3);  // cold
                        u32 v201 = (u32)At<u8>((void*)v1, 0x31);  // cold
                        u32 v202 = (u32)At<u8>((void*)v1, 0x32);  // cold
                        u32 v203 = (u32)At<u8>((void*)v1, 0x2D);  // cold
                        At<u64>(frame, 0x30) = t127;  // cold
                        At<u64>(frame, 0x8) = v0;  // cold
                        u32 v204 = (u32)At<u8>((void*)v1, 0x2F);  // cold
                        u64 t128 = (u64)((u64)v200 << 1);  // cold
                        u64 t129 = (u64)((u64)v201 << 8);  // cold
                        u64 t130 = (u64)((u64)v202 << 9);  // cold
                        At<u64>(frame, 0x18) = t129;  // cold
                        At<u64>(frame, 0x20) = t130;  // cold
                        u64 t131 = (u64)((u64)v204 << 5);  // cold
                        u64 t132 = (u64)((u64)v203 << 4);  // cold
                        At<u32>(frame, 0x274) = 0x0;  // cold
                        At<u64>(frame, 0x28) = t131;  // cold
                        u32 v205 = (u32)At<u8>((void*)v1, 0x2E);  // cold
                        u64 t133 = (u64)((u64)v205 << 6);  // cold
                        At<u64>(frame, 0x10) = t133;  // cold
                        u32 v206 = (u32)At<u8>((void*)v1, 0x30);  // cold
                        u64 t134 = (u64)((u64)v206 << 7);  // cold
                        u32 v207 = At<u32>((void*)v1, 0x110);  // cold
                        u32 t135 = (u32)(((s32)v207 < (s32)0x8u) ? v207 : 0x8u);  // cold
                        if (!(t135 == 0)) {  // cold
                            u64 t136 = (u64)(s32)t135;  // cold
                            u64 l12 = 0x0;  // cold
                            u64 l13 = 0x0;  // cold
                            u64 l14 = t136;  // cold
                            for (;;) {  // cold
                                u64 v208 = At<u64>((void*)v1, 0x118);  // cold
                                u64 t137 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l12 << 4));  // cold
                                u64 t138 = (u64)(v208 + l13);  // cold
                                u32 v209 = At<u32>((void*)t138, 0x0);  // cold
                                u32 v210 = At<u32>((void*)t138, 0x4);  // cold
                                u32 v211 = At<u32>((void*)t138, 0x8);  // cold
                                u32 v212 = At<u32>((void*)t138, 0xC);  // cold
                                u32 t139 = (u32)(((s32)v209 < (s32)v211) ? v209 : v211);  // cold
                                u32 t140 = (u32)(((s32)v210 < (s32)v212) ? v210 : v212);  // cold
                                u32 t141 = (u32)(((s32)v211 > (s32)v209) ? v211 : v209);  // cold
                                At<u32>((void*)t137, 0x0) = t139;  // cold
                                At<u32>((void*)t137, 0x4) = t140;  // cold
                                u32 t142 = (u32)(((s32)v212 > (s32)v210) ? v212 : v210);  // cold
                                u64 t143 = (u64)(l14 - 0x1ull);  // cold
                                At<u32>((void*)t137, 0x8) = t141;  // cold
                                At<u32>((void*)t137, 0xC) = t142;  // cold
                                u32 v213 = At<u32>(frame, 0x274);  // cold
                                u32 t144 = (u32)(v213 + 0x1u);  // cold
                                At<u32>(frame, 0x274) = t144;  // cold
                                if (l14 != 0x1ull) {  // cold
                                    u64 nl12 = (u64)t144;  // cold
                                    u64 nl13 = (u64)((u64)l13 + 0x10);  // cold
                                    u64 nl14 = t143;  // cold
                                    l12 = nl12;  // cold
                                    l13 = nl13;  // cold
                                    l14 = nl14;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v214 = self->mUnk20;  // cold
                        u64 v215 = At<u64>(G_7101874E00, 0);  // cold
                        u64 r87 = Fn_710049BE64(v214);  // cold
                        new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r87));  // cold
                        u64 v216 = At<u64>((void*)v215, 0x0);  // cold
                        u64 v217 = At<u64>((void*)v216, 0x20);  // cold
                        new ((frame + 0x50)) Result(((Result (*)(u64, void*))v217)(v215, (frame + 0x88)));  // cold
                        Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));  // cold
                        Fn_7100019F00((frame + 0x50));  // cold
                        Fn_71001C0480((frame + 0x80), G_71013A57F2);  // cold
                        u64 v218 = self->mUnk20;  // cold
                        u64 v219 = At<u64>(G_7101874E00, 0);  // cold
                        u64 r93 = Fn_710049BE64(v218);  // cold
                        Floats4f r94 = Fn_710049BF70(self);  // cold
                        u64 v220 = At<u64>(frame, 0x18);  // cold
                        u64 t145 = (u64)(t128 | t132);  // cold
                        At<f32>(frame, 0x50) = r94.f0;  // cold
                        At<f32>(frame, 0x54) = r94.f1;  // cold
                        At<f32>(frame, 0x58) = r94.f2;  // cold
                        At<f32>(frame, 0x5C) = r94.f3;  // cold
                        u64 t146 = (u64)(t145 | v220);  // cold
                        u64 v221 = At<u64>(frame, 0x20);  // cold
                        u64 t147 = (u64)(t146 | v221);  // cold
                        u64 v222 = At<u64>(frame, 0x30);  // cold
                        u64 v223 = At<u64>(frame, 0x38);  // cold
                        u64 t148 = (u64)(v223 | v222);  // cold
                        u64 v224 = At<u64>(frame, 0x28);  // cold
                        u64 t149 = (u64)(t148 | v224);  // cold
                        u64 v225 = At<u64>(frame, 0x10);  // cold
                        u64 t150 = (u64)(t149 | v225);  // cold
                        u64 t151 = (u64)(t147 | t150);  // cold
                        u64 t152 = (u64)(t151 | t134);  // cold
                        u64 t153 = (u64)(t152 | 0x1ull);  // cold
                        Fn_710102C2B4((frame + 0x88), (frame + 0x80), v219, r93, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t153);  // cold
                        Fn_71001C047C((frame + 0x80));  // cold
                        u64 v226 = At<u64>(frame, 0x40);  // cold
                        u64 r97 = Fn_Owner78BAB0_Select(v226, self, 0x0);  // cold
                        new ((frame + 0x50)) Result(Fn_710102C218(self));  // cold
                        u32 v227 = At<u32>(frame, 0x4C);  // cold
                        u32 t154 = (u32)(v227 & 0x1u);  // cold
                        u64 r99 = Fn_Init102C358(r97, (frame + 0x88), (frame + 0x50), (u64)t154);  // cold
                        u64 v228 = self->mUnk80;  // cold
                        u64 m155;  // cold
                        u64 m157;  // cold
                        if (v228 == r99) {  // cold
                            u64 v229 = At<u64>(frame, 0x8);  // cold
                            m155 = r99;  // cold
                            m157 = v229;  // cold
                        } else {
                            u64 v230 = At<u64>(frame, 0x8);  // cold
                            self->mUnk80 = r99;  // cold
                            u64 m153;  // cold
                            if (v228 == 0) {  // cold
                                m153 = r99;  // cold
                            } else {
                                Fn_71001F3B80(v228);  // cold
                                u64 v231 = self->mUnk80;  // cold
                                m153 = v231;  // cold
                            }
                            m155 = m153;  // cold
                            m157 = v230;  // cold
                        }
                        u32 v232 = (u32)At<u8>((void*)v1, 0x2C);  // cold
                        At<u8>((void*)m155, 0xA1) = (u8)v232;  // cold
                        u64 v233 = At<u64>(G_7101874E00, 0);  // cold
                        u64 r101 = Fn_710049BE64(m157);  // cold
                        u64 r102 = Fn_7100E07CC0(v233, (u8*)v1 + 0x8, r101);  // cold
                        u64 v234 = At<u64>((void*)r102, 0x8);  // cold
                        u64 v235 = At<u64>((void*)r102, 0x10);  // cold
                        u64 v236 = At<u64>((void*)r102, 0x0);  // cold
                        At<u64>(frame, 0x60) = v235;  // cold
                        At<u64>(frame, 0x50) = v236;  // cold
                        At<u64>(frame, 0x58) = v234;  // cold
                        Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));  // cold
                        u64 v237 = At<u64>(frame, 0x50);  // cold
                        u64 v238 = At<u64>(frame, 0x58);  // cold
                        u32 v239 = (u32)self->mUnkC0;  // cold
                        self->mUnkA8 = v237;  // cold
                        self->mUnkB0 = v238;  // cold
                        u64 v240 = At<u64>(frame, 0x60);  // cold
                        self->mUnkB8 = v240;  // cold
                        if (!(v239 != 0)) {  // cold
                            self->mUnkC0 = 0x1;  // cold
                        }
                        Fn_7100019F00((frame + 0xA8));  // cold
                        Fn_71001C047C((frame + 0x88));  // cold
                        Fn_7100019F00((frame + 0x260));  // cold
                    }
                }
            } else {
                u64 v241 = At<u64>((void*)v1, 0x20);  // cold
                if (v241 != 0) {  // cold
                    new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));  // cold
                    u32 v242 = (u32)At<u8>((void*)v1, 0x29);  // cold
                    u32 v243 = (u32)At<u8>((void*)v1, 0x2A);  // cold
                    u64 v244 = At<u64>((void*)v1, 0x8);  // cold
                    u32 m165;  // cold
                    if (v244 == 0) {  // cold
                        u64 v245 = At<u64>((void*)v1, 0x10);  // cold
                        u32 t155 = (u32)((v245 != 0x0ull) ? 1 : 0);  // cold
                        m165 = t155;  // cold
                    } else {
                        m165 = 0x1;  // cold
                    }
                    u32 t156 = (u32)(v243 | v242);  // cold
                    if (!(t156 == 0)) {  // cold
                        if (!(m165 == 0)) {  // cold
                            u64 t157 = (u64)((u64)v242 << 2);  // cold
                            u32 v246 = (u32)At<u8>((void*)v1, 0x28);  // cold
                            At<u32>(frame, 0x4C) = (u32)a2;  // cold
                            At<u64>(frame, 0x38) = t157;  // cold
                            At<u64>(frame, 0x40) = a1;  // cold
                            u64 t158 = (u64)((u64)v243 << 3);  // cold
                            u32 v247 = (u32)At<u8>((void*)v1, 0x31);  // cold
                            u32 v248 = (u32)At<u8>((void*)v1, 0x32);  // cold
                            u32 v249 = (u32)At<u8>((void*)v1, 0x2D);  // cold
                            At<u64>(frame, 0x30) = t158;  // cold
                            At<u64>(frame, 0x8) = v0;  // cold
                            u32 v250 = (u32)At<u8>((void*)v1, 0x2F);  // cold
                            u64 t159 = (u64)((u64)v246 << 1);  // cold
                            u64 t160 = (u64)((u64)v247 << 8);  // cold
                            u64 t161 = (u64)((u64)v248 << 9);  // cold
                            At<u64>(frame, 0x18) = t160;  // cold
                            At<u64>(frame, 0x20) = t161;  // cold
                            u64 t162 = (u64)((u64)v250 << 5);  // cold
                            u64 t163 = (u64)((u64)v249 << 4);  // cold
                            At<u32>(frame, 0x274) = 0x0;  // cold
                            At<u64>(frame, 0x28) = t162;  // cold
                            u32 v251 = (u32)At<u8>((void*)v1, 0x2E);  // cold
                            u64 t164 = (u64)((u64)v251 << 6);  // cold
                            At<u64>(frame, 0x10) = t164;  // cold
                            u32 v252 = (u32)At<u8>((void*)v1, 0x30);  // cold
                            u64 t165 = (u64)((u64)v252 << 7);  // cold
                            u32 v253 = At<u32>((void*)v1, 0x110);  // cold
                            u32 t166 = (u32)(((s32)v253 < (s32)0x8u) ? v253 : 0x8u);  // cold
                            if (!(t166 == 0)) {  // cold
                                u64 t167 = (u64)(s32)t166;  // cold
                                u64 l15 = 0x0;  // cold
                                u64 l16 = 0x0;  // cold
                                u64 l17 = t167;  // cold
                                for (;;) {  // cold
                                    u64 v254 = At<u64>((void*)v1, 0x118);  // cold
                                    u64 t168 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l15 << 4));  // cold
                                    u64 t169 = (u64)(v254 + l16);  // cold
                                    u32 v255 = At<u32>((void*)t169, 0x0);  // cold
                                    u32 v256 = At<u32>((void*)t169, 0x4);  // cold
                                    u32 v257 = At<u32>((void*)t169, 0x8);  // cold
                                    u32 v258 = At<u32>((void*)t169, 0xC);  // cold
                                    u32 t170 = (u32)(((s32)v255 < (s32)v257) ? v255 : v257);  // cold
                                    u32 t171 = (u32)(((s32)v256 < (s32)v258) ? v256 : v258);  // cold
                                    u32 t172 = (u32)(((s32)v257 > (s32)v255) ? v257 : v255);  // cold
                                    At<u32>((void*)t168, 0x0) = t170;  // cold
                                    At<u32>((void*)t168, 0x4) = t171;  // cold
                                    u32 t173 = (u32)(((s32)v258 > (s32)v256) ? v258 : v256);  // cold
                                    u64 t174 = (u64)(l17 - 0x1ull);  // cold
                                    At<u32>((void*)t168, 0x8) = t172;  // cold
                                    At<u32>((void*)t168, 0xC) = t173;  // cold
                                    u32 v259 = At<u32>(frame, 0x274);  // cold
                                    u32 t175 = (u32)(v259 + 0x1u);  // cold
                                    At<u32>(frame, 0x274) = t175;  // cold
                                    if (l17 != 0x1ull) {  // cold
                                        u64 nl15 = (u64)t175;  // cold
                                        u64 nl16 = (u64)((u64)l16 + 0x10);  // cold
                                        u64 nl17 = t174;  // cold
                                        l15 = nl15;  // cold
                                        l16 = nl16;  // cold
                                        l17 = nl17;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v260 = self->mUnk20;  // cold
                            u64 v261 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r108 = Fn_710049BE64(v260);  // cold
                            new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r108));  // cold
                            u64 v262 = At<u64>((void*)v261, 0x0);  // cold
                            u64 v263 = At<u64>((void*)v262, 0x20);  // cold
                            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v263)(v261, (frame + 0x88)));  // cold
                            Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));  // cold
                            Fn_7100019F00((frame + 0x50));  // cold
                            Fn_71001C0480((frame + 0x80), G_71013A57F2);  // cold
                            u64 v264 = self->mUnk20;  // cold
                            u64 v265 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r114 = Fn_710049BE64(v264);  // cold
                            Floats4f r115 = Fn_710049BF70(self);  // cold
                            u64 v266 = At<u64>(frame, 0x18);  // cold
                            u64 t176 = (u64)(t159 | t163);  // cold
                            At<f32>(frame, 0x50) = r115.f0;  // cold
                            At<f32>(frame, 0x54) = r115.f1;  // cold
                            At<f32>(frame, 0x58) = r115.f2;  // cold
                            At<f32>(frame, 0x5C) = r115.f3;  // cold
                            u64 t177 = (u64)(t176 | v266);  // cold
                            u64 v267 = At<u64>(frame, 0x20);  // cold
                            u64 t178 = (u64)(t177 | v267);  // cold
                            u64 v268 = At<u64>(frame, 0x30);  // cold
                            u64 v269 = At<u64>(frame, 0x38);  // cold
                            u64 t179 = (u64)(v269 | v268);  // cold
                            u64 v270 = At<u64>(frame, 0x28);  // cold
                            u64 t180 = (u64)(t179 | v270);  // cold
                            u64 v271 = At<u64>(frame, 0x10);  // cold
                            u64 t181 = (u64)(t180 | v271);  // cold
                            u64 t182 = (u64)(t178 | t181);  // cold
                            u64 t183 = (u64)(t182 | t165);  // cold
                            u64 t184 = (u64)(t183 | 0x1ull);  // cold
                            Fn_710102C2B4((frame + 0x88), (frame + 0x80), v265, r114, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t184);  // cold
                            Fn_71001C047C((frame + 0x80));  // cold
                            u64 v272 = At<u64>(frame, 0x40);  // cold
                            u64 r118 = Fn_Owner78BAB0_Select(v272, self, 0x0);  // cold
                            new ((frame + 0x50)) Result(Fn_710102C218(self));  // cold
                            u32 v273 = At<u32>(frame, 0x4C);  // cold
                            u32 t185 = (u32)(v273 & 0x1u);  // cold
                            u64 r120 = Fn_Init102C358(r118, (frame + 0x88), (frame + 0x50), (u64)t185);  // cold
                            u64 v274 = self->mUnk80;  // cold
                            u64 m182;  // cold
                            u64 m184;  // cold
                            if (v274 == r120) {  // cold
                                u64 v275 = At<u64>(frame, 0x8);  // cold
                                m182 = r120;  // cold
                                m184 = v275;  // cold
                            } else {
                                u64 v276 = At<u64>(frame, 0x8);  // cold
                                self->mUnk80 = r120;  // cold
                                u64 m180;  // cold
                                if (v274 == 0) {  // cold
                                    m180 = r120;  // cold
                                } else {
                                    Fn_71001F3B80(v274);  // cold
                                    u64 v277 = self->mUnk80;  // cold
                                    m180 = v277;  // cold
                                }
                                m182 = m180;  // cold
                                m184 = v276;  // cold
                            }
                            u32 v278 = (u32)At<u8>((void*)v1, 0x2C);  // cold
                            At<u8>((void*)m182, 0xA1) = (u8)v278;  // cold
                            u64 v279 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r122 = Fn_710049BE64(m184);  // cold
                            u64 r123 = Fn_7100E07CC0(v279, (u8*)v1 + 0x8, r122);  // cold
                            u64 v280 = At<u64>((void*)r123, 0x8);  // cold
                            u64 v281 = At<u64>((void*)r123, 0x10);  // cold
                            u64 v282 = At<u64>((void*)r123, 0x0);  // cold
                            At<u64>(frame, 0x60) = v281;  // cold
                            At<u64>(frame, 0x50) = v282;  // cold
                            At<u64>(frame, 0x58) = v280;  // cold
                            Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));  // cold
                            u64 v283 = At<u64>(frame, 0x50);  // cold
                            u64 v284 = At<u64>(frame, 0x58);  // cold
                            u32 v285 = (u32)self->mUnkC0;  // cold
                            self->mUnkA8 = v283;  // cold
                            self->mUnkB0 = v284;  // cold
                            u64 v286 = At<u64>(frame, 0x60);  // cold
                            self->mUnkB8 = v286;  // cold
                            if (!(v285 != 0)) {  // cold
                                self->mUnkC0 = 0x1;  // cold
                            }
                            Fn_7100019F00((frame + 0xA8));  // cold
                            Fn_71001C047C((frame + 0x88));  // cold
                            Fn_7100019F00((frame + 0x260));  // cold
                        }
                    }
                }
            }
        }
    } else {
        u64 v287 = At<u64>((void*)v1, 0x70);
        if (v287 == 0) {
            u64 v288 = At<u64>((void*)v1, 0x78);  // cold
            if (v288 != 0) {  // cold
                u64 v289 = At<u64>((void*)v1, 0xF0);  // cold
                if (v289 == 0) {  // cold
                    u64 v290 = At<u64>((void*)v1, 0xF8);  // cold
                    if (v290 != 0) {  // cold
                        new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));  // cold
                        u32 v291 = (u32)At<u8>((void*)v1, 0x29);  // cold
                        u32 v292 = (u32)At<u8>((void*)v1, 0x2A);  // cold
                        u64 v293 = At<u64>((void*)v1, 0x8);  // cold
                        u32 m201;  // cold
                        if (v293 == 0) {  // cold
                            u64 v294 = At<u64>((void*)v1, 0x10);  // cold
                            u32 t186 = (u32)((v294 != 0x0ull) ? 1 : 0);  // cold
                            m201 = t186;  // cold
                        } else {
                            m201 = 0x1;  // cold
                        }
                        u32 t187 = (u32)(v292 | v291);  // cold
                        if (!(t187 == 0)) {  // cold
                            if (!(m201 == 0)) {  // cold
                                u64 t188 = (u64)((u64)v291 << 2);  // cold
                                u32 v295 = (u32)At<u8>((void*)v1, 0x28);  // cold
                                At<u32>(frame, 0x4C) = (u32)a2;  // cold
                                At<u64>(frame, 0x38) = t188;  // cold
                                At<u64>(frame, 0x40) = a1;  // cold
                                u64 t189 = (u64)((u64)v292 << 3);  // cold
                                u32 v296 = (u32)At<u8>((void*)v1, 0x31);  // cold
                                u32 v297 = (u32)At<u8>((void*)v1, 0x32);  // cold
                                u32 v298 = (u32)At<u8>((void*)v1, 0x2D);  // cold
                                At<u64>(frame, 0x30) = t189;  // cold
                                At<u64>(frame, 0x8) = v0;  // cold
                                u32 v299 = (u32)At<u8>((void*)v1, 0x2F);  // cold
                                u64 t190 = (u64)((u64)v295 << 1);  // cold
                                u64 t191 = (u64)((u64)v296 << 8);  // cold
                                u64 t192 = (u64)((u64)v297 << 9);  // cold
                                At<u64>(frame, 0x18) = t191;  // cold
                                At<u64>(frame, 0x20) = t192;  // cold
                                u64 t193 = (u64)((u64)v299 << 5);  // cold
                                u64 t194 = (u64)((u64)v298 << 4);  // cold
                                At<u32>(frame, 0x274) = 0x0;  // cold
                                At<u64>(frame, 0x28) = t193;  // cold
                                u32 v300 = (u32)At<u8>((void*)v1, 0x2E);  // cold
                                u64 t195 = (u64)((u64)v300 << 6);  // cold
                                At<u64>(frame, 0x10) = t195;  // cold
                                u32 v301 = (u32)At<u8>((void*)v1, 0x30);  // cold
                                u64 t196 = (u64)((u64)v301 << 7);  // cold
                                u32 v302 = At<u32>((void*)v1, 0x110);  // cold
                                u32 t197 = (u32)(((s32)v302 < (s32)0x8u) ? v302 : 0x8u);  // cold
                                if (!(t197 == 0)) {  // cold
                                    u64 t198 = (u64)(s32)t197;  // cold
                                    u64 l18 = 0x0;  // cold
                                    u64 l19 = 0x0;  // cold
                                    u64 l20 = t198;  // cold
                                    for (;;) {  // cold
                                        u64 v303 = At<u64>((void*)v1, 0x118);  // cold
                                        u64 t199 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l18 << 4));  // cold
                                        u64 t200 = (u64)(v303 + l19);  // cold
                                        u32 v304 = At<u32>((void*)t200, 0x0);  // cold
                                        u32 v305 = At<u32>((void*)t200, 0x4);  // cold
                                        u32 v306 = At<u32>((void*)t200, 0x8);  // cold
                                        u32 v307 = At<u32>((void*)t200, 0xC);  // cold
                                        u32 t201 = (u32)(((s32)v304 < (s32)v306) ? v304 : v306);  // cold
                                        u32 t202 = (u32)(((s32)v305 < (s32)v307) ? v305 : v307);  // cold
                                        u32 t203 = (u32)(((s32)v306 > (s32)v304) ? v306 : v304);  // cold
                                        At<u32>((void*)t199, 0x0) = t201;  // cold
                                        At<u32>((void*)t199, 0x4) = t202;  // cold
                                        u32 t204 = (u32)(((s32)v307 > (s32)v305) ? v307 : v305);  // cold
                                        u64 t205 = (u64)(l20 - 0x1ull);  // cold
                                        At<u32>((void*)t199, 0x8) = t203;  // cold
                                        At<u32>((void*)t199, 0xC) = t204;  // cold
                                        u32 v308 = At<u32>(frame, 0x274);  // cold
                                        u32 t206 = (u32)(v308 + 0x1u);  // cold
                                        At<u32>(frame, 0x274) = t206;  // cold
                                        if (l20 != 0x1ull) {  // cold
                                            u64 nl18 = (u64)t206;  // cold
                                            u64 nl19 = (u64)((u64)l19 + 0x10);  // cold
                                            u64 nl20 = t205;  // cold
                                            l18 = nl18;  // cold
                                            l19 = nl19;  // cold
                                            l20 = nl20;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v309 = self->mUnk20;  // cold
                                u64 v310 = At<u64>(G_7101874E00, 0);  // cold
                                u64 r129 = Fn_710049BE64(v309);  // cold
                                new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r129));  // cold
                                u64 v311 = At<u64>((void*)v310, 0x0);  // cold
                                u64 v312 = At<u64>((void*)v311, 0x20);  // cold
                                new ((frame + 0x50)) Result(((Result (*)(u64, void*))v312)(v310, (frame + 0x88)));  // cold
                                Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));  // cold
                                Fn_7100019F00((frame + 0x50));  // cold
                                Fn_71001C0480((frame + 0x80), G_71013A57F2);  // cold
                                u64 v313 = self->mUnk20;  // cold
                                u64 v314 = At<u64>(G_7101874E00, 0);  // cold
                                u64 r135 = Fn_710049BE64(v313);  // cold
                                Floats4f r136 = Fn_710049BF70(self);  // cold
                                u64 v315 = At<u64>(frame, 0x18);  // cold
                                u64 t207 = (u64)(t190 | t194);  // cold
                                At<f32>(frame, 0x50) = r136.f0;  // cold
                                At<f32>(frame, 0x54) = r136.f1;  // cold
                                At<f32>(frame, 0x58) = r136.f2;  // cold
                                At<f32>(frame, 0x5C) = r136.f3;  // cold
                                u64 t208 = (u64)(t207 | v315);  // cold
                                u64 v316 = At<u64>(frame, 0x20);  // cold
                                u64 t209 = (u64)(t208 | v316);  // cold
                                u64 v317 = At<u64>(frame, 0x30);  // cold
                                u64 v318 = At<u64>(frame, 0x38);  // cold
                                u64 t210 = (u64)(v318 | v317);  // cold
                                u64 v319 = At<u64>(frame, 0x28);  // cold
                                u64 t211 = (u64)(t210 | v319);  // cold
                                u64 v320 = At<u64>(frame, 0x10);  // cold
                                u64 t212 = (u64)(t211 | v320);  // cold
                                u64 t213 = (u64)(t209 | t212);  // cold
                                u64 t214 = (u64)(t213 | t196);  // cold
                                u64 t215 = (u64)(t214 | 0x1ull);  // cold
                                Fn_710102C2B4((frame + 0x88), (frame + 0x80), v314, r135, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t215);  // cold
                                Fn_71001C047C((frame + 0x80));  // cold
                                u64 v321 = At<u64>(frame, 0x40);  // cold
                                u64 r139 = Fn_Owner78BAB0_Select(v321, self, 0x0);  // cold
                                new ((frame + 0x50)) Result(Fn_710102C218(self));  // cold
                                u32 v322 = At<u32>(frame, 0x4C);  // cold
                                u32 t216 = (u32)(v322 & 0x1u);  // cold
                                u64 r141 = Fn_Init102C358(r139, (frame + 0x88), (frame + 0x50), (u64)t216);  // cold
                                u64 v323 = self->mUnk80;  // cold
                                u64 m218;  // cold
                                u64 m220;  // cold
                                if (v323 == r141) {  // cold
                                    u64 v324 = At<u64>(frame, 0x8);  // cold
                                    m218 = r141;  // cold
                                    m220 = v324;  // cold
                                } else {
                                    u64 v325 = At<u64>(frame, 0x8);  // cold
                                    self->mUnk80 = r141;  // cold
                                    u64 m216;  // cold
                                    if (v323 == 0) {  // cold
                                        m216 = r141;  // cold
                                    } else {
                                        Fn_71001F3B80(v323);  // cold
                                        u64 v326 = self->mUnk80;  // cold
                                        m216 = v326;  // cold
                                    }
                                    m218 = m216;  // cold
                                    m220 = v325;  // cold
                                }
                                u32 v327 = (u32)At<u8>((void*)v1, 0x2C);  // cold
                                At<u8>((void*)m218, 0xA1) = (u8)v327;  // cold
                                u64 v328 = At<u64>(G_7101874E00, 0);  // cold
                                u64 r143 = Fn_710049BE64(m220);  // cold
                                u64 r144 = Fn_7100E07CC0(v328, (u8*)v1 + 0x8, r143);  // cold
                                u64 v329 = At<u64>((void*)r144, 0x8);  // cold
                                u64 v330 = At<u64>((void*)r144, 0x10);  // cold
                                u64 v331 = At<u64>((void*)r144, 0x0);  // cold
                                At<u64>(frame, 0x60) = v330;  // cold
                                At<u64>(frame, 0x50) = v331;  // cold
                                At<u64>(frame, 0x58) = v329;  // cold
                                Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));  // cold
                                u64 v332 = At<u64>(frame, 0x50);  // cold
                                u64 v333 = At<u64>(frame, 0x58);  // cold
                                u32 v334 = (u32)self->mUnkC0;  // cold
                                self->mUnkA8 = v332;  // cold
                                self->mUnkB0 = v333;  // cold
                                u64 v335 = At<u64>(frame, 0x60);  // cold
                                self->mUnkB8 = v335;  // cold
                                if (!(v334 != 0)) {  // cold
                                    self->mUnkC0 = 0x1;  // cold
                                }
                                Fn_7100019F00((frame + 0xA8));  // cold
                                Fn_71001C047C((frame + 0x88));  // cold
                                Fn_7100019F00((frame + 0x260));  // cold
                            }
                        }
                    }
                } else {
                    new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));  // cold
                    u32 v336 = (u32)At<u8>((void*)v1, 0x29);  // cold
                    u32 v337 = (u32)At<u8>((void*)v1, 0x2A);  // cold
                    u64 v338 = At<u64>((void*)v1, 0x8);  // cold
                    u32 m231;  // cold
                    if (v338 == 0) {  // cold
                        u64 v339 = At<u64>((void*)v1, 0x10);  // cold
                        u32 t217 = (u32)((v339 != 0x0ull) ? 1 : 0);  // cold
                        m231 = t217;  // cold
                    } else {
                        m231 = 0x1;  // cold
                    }
                    u32 t218 = (u32)(v337 | v336);  // cold
                    if (!(t218 == 0)) {  // cold
                        if (!(m231 == 0)) {  // cold
                            u64 t219 = (u64)((u64)v336 << 2);  // cold
                            u32 v340 = (u32)At<u8>((void*)v1, 0x28);  // cold
                            At<u32>(frame, 0x4C) = (u32)a2;  // cold
                            At<u64>(frame, 0x38) = t219;  // cold
                            At<u64>(frame, 0x40) = a1;  // cold
                            u64 t220 = (u64)((u64)v337 << 3);  // cold
                            u32 v341 = (u32)At<u8>((void*)v1, 0x31);  // cold
                            u32 v342 = (u32)At<u8>((void*)v1, 0x32);  // cold
                            u32 v343 = (u32)At<u8>((void*)v1, 0x2D);  // cold
                            At<u64>(frame, 0x30) = t220;  // cold
                            At<u64>(frame, 0x8) = v0;  // cold
                            u32 v344 = (u32)At<u8>((void*)v1, 0x2F);  // cold
                            u64 t221 = (u64)((u64)v340 << 1);  // cold
                            u64 t222 = (u64)((u64)v341 << 8);  // cold
                            u64 t223 = (u64)((u64)v342 << 9);  // cold
                            At<u64>(frame, 0x18) = t222;  // cold
                            At<u64>(frame, 0x20) = t223;  // cold
                            u64 t224 = (u64)((u64)v344 << 5);  // cold
                            u64 t225 = (u64)((u64)v343 << 4);  // cold
                            At<u32>(frame, 0x274) = 0x0;  // cold
                            At<u64>(frame, 0x28) = t224;  // cold
                            u32 v345 = (u32)At<u8>((void*)v1, 0x2E);  // cold
                            u64 t226 = (u64)((u64)v345 << 6);  // cold
                            At<u64>(frame, 0x10) = t226;  // cold
                            u32 v346 = (u32)At<u8>((void*)v1, 0x30);  // cold
                            u64 t227 = (u64)((u64)v346 << 7);  // cold
                            u32 v347 = At<u32>((void*)v1, 0x110);  // cold
                            u32 t228 = (u32)(((s32)v347 < (s32)0x8u) ? v347 : 0x8u);  // cold
                            if (!(t228 == 0)) {  // cold
                                u64 t229 = (u64)(s32)t228;  // cold
                                u64 l21 = 0x0;  // cold
                                u64 l22 = 0x0;  // cold
                                u64 l23 = t229;  // cold
                                for (;;) {  // cold
                                    u64 v348 = At<u64>((void*)v1, 0x118);  // cold
                                    u64 t230 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l21 << 4));  // cold
                                    u64 t231 = (u64)(v348 + l22);  // cold
                                    u32 v349 = At<u32>((void*)t231, 0x0);  // cold
                                    u32 v350 = At<u32>((void*)t231, 0x4);  // cold
                                    u32 v351 = At<u32>((void*)t231, 0x8);  // cold
                                    u32 v352 = At<u32>((void*)t231, 0xC);  // cold
                                    u32 t232 = (u32)(((s32)v349 < (s32)v351) ? v349 : v351);  // cold
                                    u32 t233 = (u32)(((s32)v350 < (s32)v352) ? v350 : v352);  // cold
                                    u32 t234 = (u32)(((s32)v351 > (s32)v349) ? v351 : v349);  // cold
                                    At<u32>((void*)t230, 0x0) = t232;  // cold
                                    At<u32>((void*)t230, 0x4) = t233;  // cold
                                    u32 t235 = (u32)(((s32)v352 > (s32)v350) ? v352 : v350);  // cold
                                    u64 t236 = (u64)(l23 - 0x1ull);  // cold
                                    At<u32>((void*)t230, 0x8) = t234;  // cold
                                    At<u32>((void*)t230, 0xC) = t235;  // cold
                                    u32 v353 = At<u32>(frame, 0x274);  // cold
                                    u32 t237 = (u32)(v353 + 0x1u);  // cold
                                    At<u32>(frame, 0x274) = t237;  // cold
                                    if (l23 != 0x1ull) {  // cold
                                        u64 nl21 = (u64)t237;  // cold
                                        u64 nl22 = (u64)((u64)l22 + 0x10);  // cold
                                        u64 nl23 = t236;  // cold
                                        l21 = nl21;  // cold
                                        l22 = nl22;  // cold
                                        l23 = nl23;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v354 = self->mUnk20;  // cold
                            u64 v355 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r150 = Fn_710049BE64(v354);  // cold
                            new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r150));  // cold
                            u64 v356 = At<u64>((void*)v355, 0x0);  // cold
                            u64 v357 = At<u64>((void*)v356, 0x20);  // cold
                            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v357)(v355, (frame + 0x88)));  // cold
                            Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));  // cold
                            Fn_7100019F00((frame + 0x50));  // cold
                            Fn_71001C0480((frame + 0x80), G_71013A57F2);  // cold
                            u64 v358 = self->mUnk20;  // cold
                            u64 v359 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r156 = Fn_710049BE64(v358);  // cold
                            Floats4f r157 = Fn_710049BF70(self);  // cold
                            u64 v360 = At<u64>(frame, 0x18);  // cold
                            u64 t238 = (u64)(t221 | t225);  // cold
                            At<f32>(frame, 0x50) = r157.f0;  // cold
                            At<f32>(frame, 0x54) = r157.f1;  // cold
                            At<f32>(frame, 0x58) = r157.f2;  // cold
                            At<f32>(frame, 0x5C) = r157.f3;  // cold
                            u64 t239 = (u64)(t238 | v360);  // cold
                            u64 v361 = At<u64>(frame, 0x20);  // cold
                            u64 t240 = (u64)(t239 | v361);  // cold
                            u64 v362 = At<u64>(frame, 0x30);  // cold
                            u64 v363 = At<u64>(frame, 0x38);  // cold
                            u64 t241 = (u64)(v363 | v362);  // cold
                            u64 v364 = At<u64>(frame, 0x28);  // cold
                            u64 t242 = (u64)(t241 | v364);  // cold
                            u64 v365 = At<u64>(frame, 0x10);  // cold
                            u64 t243 = (u64)(t242 | v365);  // cold
                            u64 t244 = (u64)(t240 | t243);  // cold
                            u64 t245 = (u64)(t244 | t227);  // cold
                            u64 t246 = (u64)(t245 | 0x1ull);  // cold
                            Fn_710102C2B4((frame + 0x88), (frame + 0x80), v359, r156, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t246);  // cold
                            Fn_71001C047C((frame + 0x80));  // cold
                            u64 v366 = At<u64>(frame, 0x40);  // cold
                            u64 r160 = Fn_Owner78BAB0_Select(v366, self, 0x0);  // cold
                            new ((frame + 0x50)) Result(Fn_710102C218(self));  // cold
                            u32 v367 = At<u32>(frame, 0x4C);  // cold
                            u32 t247 = (u32)(v367 & 0x1u);  // cold
                            u64 r162 = Fn_Init102C358(r160, (frame + 0x88), (frame + 0x50), (u64)t247);  // cold
                            u64 v368 = self->mUnk80;  // cold
                            u64 m248;  // cold
                            u64 m250;  // cold
                            if (v368 == r162) {  // cold
                                u64 v369 = At<u64>(frame, 0x8);  // cold
                                m248 = r162;  // cold
                                m250 = v369;  // cold
                            } else {
                                u64 v370 = At<u64>(frame, 0x8);  // cold
                                self->mUnk80 = r162;  // cold
                                u64 m246;  // cold
                                if (v368 == 0) {  // cold
                                    m246 = r162;  // cold
                                } else {
                                    Fn_71001F3B80(v368);  // cold
                                    u64 v371 = self->mUnk80;  // cold
                                    m246 = v371;  // cold
                                }
                                m248 = m246;  // cold
                                m250 = v370;  // cold
                            }
                            u32 v372 = (u32)At<u8>((void*)v1, 0x2C);  // cold
                            At<u8>((void*)m248, 0xA1) = (u8)v372;  // cold
                            u64 v373 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r164 = Fn_710049BE64(m250);  // cold
                            u64 r165 = Fn_7100E07CC0(v373, (u8*)v1 + 0x8, r164);  // cold
                            u64 v374 = At<u64>((void*)r165, 0x8);  // cold
                            u64 v375 = At<u64>((void*)r165, 0x10);  // cold
                            u64 v376 = At<u64>((void*)r165, 0x0);  // cold
                            At<u64>(frame, 0x60) = v375;  // cold
                            At<u64>(frame, 0x50) = v376;  // cold
                            At<u64>(frame, 0x58) = v374;  // cold
                            Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));  // cold
                            u64 v377 = At<u64>(frame, 0x50);  // cold
                            u64 v378 = At<u64>(frame, 0x58);  // cold
                            u32 v379 = (u32)self->mUnkC0;  // cold
                            self->mUnkA8 = v377;  // cold
                            self->mUnkB0 = v378;  // cold
                            u64 v380 = At<u64>(frame, 0x60);  // cold
                            self->mUnkB8 = v380;  // cold
                            if (!(v379 != 0)) {  // cold
                                self->mUnkC0 = 0x1;  // cold
                            }
                            Fn_7100019F00((frame + 0xA8));  // cold
                            Fn_71001C047C((frame + 0x88));  // cold
                            Fn_7100019F00((frame + 0x260));  // cold
                        }
                    }
                }
            }
        } else {
            u64 v381 = At<u64>((void*)v1, 0xF0);
            if (v381 == 0) {
                u64 v382 = At<u64>((void*)v1, 0xF8);  // cold
                if (v382 != 0) {  // cold
                    new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));  // cold
                    u32 v383 = (u32)At<u8>((void*)v1, 0x29);  // cold
                    u32 v384 = (u32)At<u8>((void*)v1, 0x2A);  // cold
                    u64 v385 = At<u64>((void*)v1, 0x8);  // cold
                    u32 m264;  // cold
                    if (v385 == 0) {  // cold
                        u64 v386 = At<u64>((void*)v1, 0x10);  // cold
                        u32 t248 = (u32)((v386 != 0x0ull) ? 1 : 0);  // cold
                        m264 = t248;  // cold
                    } else {
                        m264 = 0x1;  // cold
                    }
                    u32 t249 = (u32)(v384 | v383);  // cold
                    if (!(t249 == 0)) {  // cold
                        if (!(m264 == 0)) {  // cold
                            u64 t250 = (u64)((u64)v383 << 2);  // cold
                            u32 v387 = (u32)At<u8>((void*)v1, 0x28);  // cold
                            At<u32>(frame, 0x4C) = (u32)a2;  // cold
                            At<u64>(frame, 0x38) = t250;  // cold
                            At<u64>(frame, 0x40) = a1;  // cold
                            u64 t251 = (u64)((u64)v384 << 3);  // cold
                            u32 v388 = (u32)At<u8>((void*)v1, 0x31);  // cold
                            u32 v389 = (u32)At<u8>((void*)v1, 0x32);  // cold
                            u32 v390 = (u32)At<u8>((void*)v1, 0x2D);  // cold
                            At<u64>(frame, 0x30) = t251;  // cold
                            At<u64>(frame, 0x8) = v0;  // cold
                            u32 v391 = (u32)At<u8>((void*)v1, 0x2F);  // cold
                            u64 t252 = (u64)((u64)v387 << 1);  // cold
                            u64 t253 = (u64)((u64)v388 << 8);  // cold
                            u64 t254 = (u64)((u64)v389 << 9);  // cold
                            At<u64>(frame, 0x18) = t253;  // cold
                            At<u64>(frame, 0x20) = t254;  // cold
                            u64 t255 = (u64)((u64)v391 << 5);  // cold
                            u64 t256 = (u64)((u64)v390 << 4);  // cold
                            At<u32>(frame, 0x274) = 0x0;  // cold
                            At<u64>(frame, 0x28) = t255;  // cold
                            u32 v392 = (u32)At<u8>((void*)v1, 0x2E);  // cold
                            u64 t257 = (u64)((u64)v392 << 6);  // cold
                            At<u64>(frame, 0x10) = t257;  // cold
                            u32 v393 = (u32)At<u8>((void*)v1, 0x30);  // cold
                            u64 t258 = (u64)((u64)v393 << 7);  // cold
                            u32 v394 = At<u32>((void*)v1, 0x110);  // cold
                            u32 t259 = (u32)(((s32)v394 < (s32)0x8u) ? v394 : 0x8u);  // cold
                            if (!(t259 == 0)) {  // cold
                                u64 t260 = (u64)(s32)t259;  // cold
                                u64 l24 = 0x0;  // cold
                                u64 l25 = 0x0;  // cold
                                u64 l26 = t260;  // cold
                                for (;;) {  // cold
                                    u64 v395 = At<u64>((void*)v1, 0x118);  // cold
                                    u64 t261 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l24 << 4));  // cold
                                    u64 t262 = (u64)(v395 + l25);  // cold
                                    u32 v396 = At<u32>((void*)t262, 0x0);  // cold
                                    u32 v397 = At<u32>((void*)t262, 0x4);  // cold
                                    u32 v398 = At<u32>((void*)t262, 0x8);  // cold
                                    u32 v399 = At<u32>((void*)t262, 0xC);  // cold
                                    u32 t263 = (u32)(((s32)v396 < (s32)v398) ? v396 : v398);  // cold
                                    u32 t264 = (u32)(((s32)v397 < (s32)v399) ? v397 : v399);  // cold
                                    u32 t265 = (u32)(((s32)v398 > (s32)v396) ? v398 : v396);  // cold
                                    At<u32>((void*)t261, 0x0) = t263;  // cold
                                    At<u32>((void*)t261, 0x4) = t264;  // cold
                                    u32 t266 = (u32)(((s32)v399 > (s32)v397) ? v399 : v397);  // cold
                                    u64 t267 = (u64)(l26 - 0x1ull);  // cold
                                    At<u32>((void*)t261, 0x8) = t265;  // cold
                                    At<u32>((void*)t261, 0xC) = t266;  // cold
                                    u32 v400 = At<u32>(frame, 0x274);  // cold
                                    u32 t268 = (u32)(v400 + 0x1u);  // cold
                                    At<u32>(frame, 0x274) = t268;  // cold
                                    if (l26 != 0x1ull) {  // cold
                                        u64 nl24 = (u64)t268;  // cold
                                        u64 nl25 = (u64)((u64)l25 + 0x10);  // cold
                                        u64 nl26 = t267;  // cold
                                        l24 = nl24;  // cold
                                        l25 = nl25;  // cold
                                        l26 = nl26;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v401 = self->mUnk20;  // cold
                            u64 v402 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r171 = Fn_710049BE64(v401);  // cold
                            new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r171));  // cold
                            u64 v403 = At<u64>((void*)v402, 0x0);  // cold
                            u64 v404 = At<u64>((void*)v403, 0x20);  // cold
                            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v404)(v402, (frame + 0x88)));  // cold
                            Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));  // cold
                            Fn_7100019F00((frame + 0x50));  // cold
                            Fn_71001C0480((frame + 0x80), G_71013A57F2);  // cold
                            u64 v405 = self->mUnk20;  // cold
                            u64 v406 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r177 = Fn_710049BE64(v405);  // cold
                            Floats4f r178 = Fn_710049BF70(self);  // cold
                            u64 v407 = At<u64>(frame, 0x18);  // cold
                            u64 t269 = (u64)(t252 | t256);  // cold
                            At<f32>(frame, 0x50) = r178.f0;  // cold
                            At<f32>(frame, 0x54) = r178.f1;  // cold
                            At<f32>(frame, 0x58) = r178.f2;  // cold
                            At<f32>(frame, 0x5C) = r178.f3;  // cold
                            u64 t270 = (u64)(t269 | v407);  // cold
                            u64 v408 = At<u64>(frame, 0x20);  // cold
                            u64 t271 = (u64)(t270 | v408);  // cold
                            u64 v409 = At<u64>(frame, 0x30);  // cold
                            u64 v410 = At<u64>(frame, 0x38);  // cold
                            u64 t272 = (u64)(v410 | v409);  // cold
                            u64 v411 = At<u64>(frame, 0x28);  // cold
                            u64 t273 = (u64)(t272 | v411);  // cold
                            u64 v412 = At<u64>(frame, 0x10);  // cold
                            u64 t274 = (u64)(t273 | v412);  // cold
                            u64 t275 = (u64)(t271 | t274);  // cold
                            u64 t276 = (u64)(t275 | t258);  // cold
                            u64 t277 = (u64)(t276 | 0x1ull);  // cold
                            Fn_710102C2B4((frame + 0x88), (frame + 0x80), v406, r177, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t277);  // cold
                            Fn_71001C047C((frame + 0x80));  // cold
                            u64 v413 = At<u64>(frame, 0x40);  // cold
                            u64 r181 = Fn_Owner78BAB0_Select(v413, self, 0x0);  // cold
                            new ((frame + 0x50)) Result(Fn_710102C218(self));  // cold
                            u32 v414 = At<u32>(frame, 0x4C);  // cold
                            u32 t278 = (u32)(v414 & 0x1u);  // cold
                            u64 r183 = Fn_Init102C358(r181, (frame + 0x88), (frame + 0x50), (u64)t278);  // cold
                            u64 v415 = self->mUnk80;  // cold
                            u64 m281;  // cold
                            u64 m283;  // cold
                            if (v415 == r183) {  // cold
                                u64 v416 = At<u64>(frame, 0x8);  // cold
                                m281 = r183;  // cold
                                m283 = v416;  // cold
                            } else {
                                u64 v417 = At<u64>(frame, 0x8);  // cold
                                self->mUnk80 = r183;  // cold
                                u64 m279;  // cold
                                if (v415 == 0) {  // cold
                                    m279 = r183;  // cold
                                } else {
                                    Fn_71001F3B80(v415);  // cold
                                    u64 v418 = self->mUnk80;  // cold
                                    m279 = v418;  // cold
                                }
                                m281 = m279;  // cold
                                m283 = v417;  // cold
                            }
                            u32 v419 = (u32)At<u8>((void*)v1, 0x2C);  // cold
                            At<u8>((void*)m281, 0xA1) = (u8)v419;  // cold
                            u64 v420 = At<u64>(G_7101874E00, 0);  // cold
                            u64 r185 = Fn_710049BE64(m283);  // cold
                            u64 r186 = Fn_7100E07CC0(v420, (u8*)v1 + 0x8, r185);  // cold
                            u64 v421 = At<u64>((void*)r186, 0x8);  // cold
                            u64 v422 = At<u64>((void*)r186, 0x10);  // cold
                            u64 v423 = At<u64>((void*)r186, 0x0);  // cold
                            At<u64>(frame, 0x60) = v422;  // cold
                            At<u64>(frame, 0x50) = v423;  // cold
                            At<u64>(frame, 0x58) = v421;  // cold
                            Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));  // cold
                            u64 v424 = At<u64>(frame, 0x50);  // cold
                            u64 v425 = At<u64>(frame, 0x58);  // cold
                            u32 v426 = (u32)self->mUnkC0;  // cold
                            self->mUnkA8 = v424;  // cold
                            self->mUnkB0 = v425;  // cold
                            u64 v427 = At<u64>(frame, 0x60);  // cold
                            self->mUnkB8 = v427;  // cold
                            if (!(v426 != 0)) {  // cold
                                self->mUnkC0 = 0x1;  // cold
                            }
                            Fn_7100019F00((frame + 0xA8));  // cold
                            Fn_71001C047C((frame + 0x88));  // cold
                            Fn_7100019F00((frame + 0x260));  // cold
                        }
                    }
                }
            } else {
                new ((frame + 0x2F8)) Result(Fn_Init11F0390((u8*)v1 + 0x60, (u8*)v1 + 0x34, (u8*)v1 + 0x48));
                u32 v428 = (u32)At<u8>((void*)v1, 0x29);
                u32 v429 = (u32)At<u8>((void*)v1, 0x2A);
                u64 v430 = At<u64>((void*)v1, 0x8);
                u32 m294;
                if (v430 == 0) {
                    u64 v431 = At<u64>((void*)v1, 0x10);  // cold
                    u32 t279 = (u32)((v431 != 0x0ull) ? 1 : 0);  // cold
                    m294 = t279;  // cold
                } else {
                    m294 = 0x1;
                }
                u32 t280 = (u32)(v429 | v428);
                if (!(t280 == 0)) {
                    if (!(m294 == 0)) {
                        u64 t281 = (u64)((u64)v428 << 2);
                        u32 v432 = (u32)At<u8>((void*)v1, 0x28);
                        At<u32>(frame, 0x4C) = (u32)a2;
                        At<u64>(frame, 0x38) = t281;
                        At<u64>(frame, 0x40) = a1;
                        u64 t282 = (u64)((u64)v429 << 3);
                        u32 v433 = (u32)At<u8>((void*)v1, 0x31);
                        u32 v434 = (u32)At<u8>((void*)v1, 0x32);
                        u32 v435 = (u32)At<u8>((void*)v1, 0x2D);
                        At<u64>(frame, 0x30) = t282;
                        At<u64>(frame, 0x8) = v0;
                        u32 v436 = (u32)At<u8>((void*)v1, 0x2F);
                        u64 t283 = (u64)((u64)v432 << 1);
                        u64 t284 = (u64)((u64)v433 << 8);
                        u64 t285 = (u64)((u64)v434 << 9);
                        At<u64>(frame, 0x18) = t284;
                        At<u64>(frame, 0x20) = t285;
                        u64 t286 = (u64)((u64)v436 << 5);
                        u64 t287 = (u64)((u64)v435 << 4);
                        At<u32>(frame, 0x274) = 0x0;
                        At<u64>(frame, 0x28) = t286;
                        u32 v437 = (u32)At<u8>((void*)v1, 0x2E);
                        u64 t288 = (u64)((u64)v437 << 6);
                        At<u64>(frame, 0x10) = t288;
                        u32 v438 = (u32)At<u8>((void*)v1, 0x30);
                        u64 t289 = (u64)((u64)v438 << 7);
                        u32 v439 = At<u32>((void*)v1, 0x110);
                        u32 t290 = (u32)(((s32)v439 < (s32)0x8u) ? v439 : 0x8u);
                        if (!(t290 == 0)) {
                            u64 t291 = (u64)(s32)t290;
                            u64 l27 = 0x0;
                            u64 l28 = 0x0;
                            u64 l29 = t291;
                            for (;;) {
                                u64 v440 = At<u64>((void*)v1, 0x118);
                                u64 t292 = (u64)((u64)(u64)((frame + 0x278)) + ((u64)(s32)(u32)l27 << 4));
                                u64 t293 = (u64)(v440 + l28);
                                u32 v441 = At<u32>((void*)t293, 0x0);
                                u32 v442 = At<u32>((void*)t293, 0x4);
                                u32 v443 = At<u32>((void*)t293, 0x8);
                                u32 v444 = At<u32>((void*)t293, 0xC);
                                u32 t294 = (u32)(((s32)v441 < (s32)v443) ? v441 : v443);
                                u32 t295 = (u32)(((s32)v442 < (s32)v444) ? v442 : v444);
                                u32 t296 = (u32)(((s32)v443 > (s32)v441) ? v443 : v441);
                                At<u32>((void*)t292, 0x0) = t294;
                                At<u32>((void*)t292, 0x4) = t295;
                                u32 t297 = (u32)(((s32)v444 > (s32)v442) ? v444 : v442);
                                u64 t298 = (u64)(l29 - 0x1ull);
                                At<u32>((void*)t292, 0x8) = t296;
                                At<u32>((void*)t292, 0xC) = t297;
                                u32 v445 = At<u32>(frame, 0x274);
                                u32 t299 = (u32)(v445 + 0x1u);
                                At<u32>(frame, 0x274) = t299;
                                if (l29 != 0x1ull) {
                                    u64 nl27 = (u64)t299;
                                    u64 nl28 = (u64)((u64)l28 + 0x10);
                                    u64 nl29 = t298;
                                    l27 = nl27;
                                    l28 = nl28;
                                    l29 = nl29;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v446 = self->mUnk20;
                        u64 v447 = At<u64>(G_7101874E00, 0);
                        u64 r192 = Fn_710049BE64(v446);
                        new ((frame + 0x88)) Result(Fn_710053DBA0((u8*)v1 + 0x8, r192));
                        u64 v448 = At<u64>((void*)v447, 0x0);
                        u64 v449 = At<u64>((void*)v448, 0x20);
                        new ((frame + 0x50)) Result(((Result (*)(u64, void*))v449)(v447, (frame + 0x88)));
                        Fn_AssetRef_C1ERKS_((frame + 0x260), (frame + 0x50));
                        Fn_7100019F00((frame + 0x50));
                        Fn_71001C0480((frame + 0x80), G_71013A57F2);
                        u64 v450 = self->mUnk20;
                        u64 v451 = At<u64>(G_7101874E00, 0);
                        u64 r198 = Fn_710049BE64(v450);
                        Floats4f r199 = Fn_710049BF70(self);
                        u64 v452 = At<u64>(frame, 0x18);
                        u64 t300 = (u64)(t283 | t287);
                        At<f32>(frame, 0x50) = r199.f0;
                        At<f32>(frame, 0x54) = r199.f1;
                        At<f32>(frame, 0x58) = r199.f2;
                        At<f32>(frame, 0x5C) = r199.f3;
                        u64 t301 = (u64)(t300 | v452);
                        u64 v453 = At<u64>(frame, 0x20);
                        u64 t302 = (u64)(t301 | v453);
                        u64 v454 = At<u64>(frame, 0x30);
                        u64 v455 = At<u64>(frame, 0x38);
                        u64 t303 = (u64)(v455 | v454);
                        u64 v456 = At<u64>(frame, 0x28);
                        u64 t304 = (u64)(t303 | v456);
                        u64 v457 = At<u64>(frame, 0x10);
                        u64 t305 = (u64)(t304 | v457);
                        u64 t306 = (u64)(t302 | t305);
                        u64 t307 = (u64)(t306 | t289);
                        u64 t308 = (u64)(t307 | 0x1ull);
                        Fn_710102C2B4((frame + 0x88), (frame + 0x80), v451, r198, (frame + 0x260), (frame + 0x2F8), (frame + 0x50), (frame + 0x274), t308);
                        Fn_71001C047C((frame + 0x80));
                        u64 v458 = At<u64>(frame, 0x40);
                        u64 r202 = Fn_Owner78BAB0_Select(v458, self, 0x0);
                        new ((frame + 0x50)) Result(Fn_710102C218(self));
                        u32 v459 = At<u32>(frame, 0x4C);
                        u32 t309 = (u32)(v459 & 0x1u);
                        u64 r204 = Fn_Init102C358(r202, (frame + 0x88), (frame + 0x50), (u64)t309);
                        u64 v460 = self->mUnk80;
                        u64 m311;
                        u64 m313;
                        if (v460 == r204) {
                            u64 v461 = At<u64>(frame, 0x8);
                            m311 = r204;
                            m313 = v461;
                        } else {
                            u64 v462 = At<u64>(frame, 0x8);
                            self->mUnk80 = r204;
                            u64 m309;
                            if (v460 == 0) {
                                m309 = r204;
                            } else {
                                Fn_71001F3B80(v460);
                                u64 v463 = self->mUnk80;
                                m309 = v463;
                            }
                            m311 = m309;
                            m313 = v462;
                        }
                        u32 v464 = (u32)At<u8>((void*)v1, 0x2C);
                        At<u8>((void*)m311, 0xA1) = (u8)v464;
                        u64 v465 = At<u64>(G_7101874E00, 0);
                        u64 r206 = Fn_710049BE64(m313);
                        u64 r207 = Fn_7100E07CC0(v465, (u8*)v1 + 0x8, r206);
                        u64 v466 = At<u64>((void*)r207, 0x8);
                        u64 v467 = At<u64>((void*)r207, 0x10);
                        u64 v468 = At<u64>((void*)r207, 0x0);
                        At<u64>(frame, 0x60) = v467;
                        At<u64>(frame, 0x50) = v468;
                        At<u64>(frame, 0x58) = v466;
                        Fn_BoxDABC78_Extend((u8*)self + 0x90, (frame + 0x50));
                        u64 v469 = At<u64>(frame, 0x50);
                        u64 v470 = At<u64>(frame, 0x58);
                        u32 v471 = (u32)self->mUnkC0;
                        self->mUnkA8 = v469;
                        self->mUnkB0 = v470;
                        u64 v472 = At<u64>(frame, 0x60);
                        self->mUnkB8 = v472;
                        if (!(v471 != 0)) {
                            self->mUnkC0 = 0x1;
                        }
                        Fn_7100019F00((frame + 0xA8));
                        Fn_71001C047C((frame + 0x88));
                        Fn_7100019F00((frame + 0x260));
                    }
                }
            }
        }
    }
}
