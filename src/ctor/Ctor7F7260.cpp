// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71008EF480[] __asm__("g_71008EF480");
extern u8 G_7100F455A4[] __asm__("g_7100F455A4");
Result Fn_710066DA68(void*) __asm__("Fn_710066DA68");
void Fn_71006A92A0(void*, void*) __asm__("Fn_71006A92A0");
Floats4f Fn_71007F75A4(void*) __asm__("Fn_71007F75A4");
void Fn_71007F76A0(void*, void*) __asm__("Fn_71007F76A0");
void Fn_71007F76EC(void*, void*, void*) __asm__("Fn_71007F76EC");
void Fn_71007F7800(void*, void*, u64) __asm__("Fn_71007F7800");
void Fn_71007F784C(u64, u64) __asm__("Fn_71007F784C");
void Fn_71007F78F0(u64, u64) __asm__("Fn_71007F78F0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_NextLinkedCandidate06221C(u64, void*, u64, void*) __asm__("_Z25NextLinkedCandidate06221CP15LinkQuery06221CPP15LinkEntry06221CS2_P16LinkCursor06221C");
Result Fn_fn_71008EF640(void*, void*) __asm__("fn_71008EF640");

struct Obj7F7260 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x10C];
    u64 mUnk190;  // 0x190
    u8 mPad198[0x28];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x10C];
    u64 mUnk2D0;  // 0x2D0
    u8 mPad2D8[0xD0];
    u8 mUnk3A8;  // 0x3A8
};

u64 Fn_71007F7260(Obj7F7260* self, u8* a1) __asm__("Fn_71007F7260");

// 0x71007F7260
u64 Fn_71007F7260(Obj7F7260* self, u8* a1) {
    alignas(16) u8 frame[0x140];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk3A8;
    u64 v2 = self->mUnk48;
    u32 t1 = (u32)(((t0 == 0xD8u) ? v1 != 0x0u : 0) ? 1 : 0);
    u64 m4;
    if (v2 == 0) {
        m4 = v2;
    } else {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r0 = ((u64 (*)(u64, void*, u64))v4)(v2, (u8*)self + 0x40, (u64)t1);
        m4 = r0;
    }
    if (t1 != 0) {
        u64 v5 = self->mUnk30;
        u32 v6 = (u32)At<u8>((void*)v5, 0x9);
        if (v6 == 0) {
            u64 v7 = (u64)(s32)self->mUnk80;
            if ((u32)v7 != 0) {
                u64 v8 = self->mUnk190;  // cold
                u64 t2 = (u64)(v7 << 6);  // cold
                u64 l0 = m4;  // cold
                u64 l1 = v8;  // cold
                u64 l2 = t2;  // cold
                for (;;) {  // cold
                    u64 v9 = At<u64>((void*)l1, 0x8);  // cold
                    u64 m6;  // cold
                    if (v9 == 0) {  // cold
                        m6 = v9;  // cold
                    } else {  // cold
                        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                        u64 r1 = ((u64 (*)(u64, u64))v11)(v9, l1);  // cold
                        m6 = r1;  // cold
                    }
                    At<u64>((void*)l1, 0x8) = 0x0;  // cold
                    u64 t3 = (u64)(l2 - 0x40ull);  // cold
                    if (l2 == 0x40ull) {  // cold
                        break;  // cold
                    } else {  // cold
                        u64 nl0 = m6;  // cold
                        u64 nl1 = (u64)((u64)l1 + 0x40);  // cold
                        u64 nl2 = t3;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;  // cold
                    }
                }
            }
            Floats4f r2 = Fn_71007F75A4((u8*)self + 0x80);
            u64 v12 = (u64)(s32)self->mUnk1C0;
            if ((u32)v12 != 0) {
                u64 v13 = self->mUnk2D0;
                u64 t4 = (u64)(v12 << 6);
                f32 l3 = r2.f0;
                f32 l4 = r2.f1;
                f32 l5 = r2.f2;
                f32 l6 = r2.f3;
                u64 l7 = v13;
                u64 l8 = t4;
                for (;;) {
                    u64 v14 = At<u64>((void*)l7, 0x8);
                    if (!(v14 == 0)) {
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x8);
                        ((void (*)(u64, u64))v16)(v14, l7);
                    }
                    At<u64>((void*)l7, 0x8) = 0x0;
                    u64 t5 = (u64)(l8 - 0x40ull);
                    if (l8 == 0x40ull) {
                        break;
                    } else {
                        u64 nl7 = (u64)((u64)l7 + 0x40);
                        u64 nl8 = t5;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
            }
            return ((u64 (*)(void*))Fn_71007F75A4)((u8*)self + 0x1C0);
        } else {
            At<u32>(frame, 0xB0) = 0x0;
            At<u8>(frame, 0xB4) = 0x0;
            At<void*>(frame, 0xD8) = (frame + 0xBC);
            At<u32>(frame, 0xB8) = 0x0;
            At<u64>(frame, 0xC8) = 0x0;
            At<u64>(frame, 0xD0) = 0x0;
            new ((frame + 0x80)) Result(Fn_fn_71008EF640(self, a1));
            new ((frame + 0x18)) Result(Fn_710066DA68((frame + 0x80)));
            u64 v17 = At<u64>(frame, 0x18);
            u64 v18 = At<u64>(frame, 0x20);
            u64 m64;
            if (v17 == v18) {
                m64 = v18;
            } else {
                u64 m62;
                u64 l9 = v18;
                for (;;) {
                    u32 v19 = At<u32>(frame, 0x78);
                    u64 m55;
                    u64 m54;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v19);
                    if (!ent0) {
                        m54 = l9;
                    } else {
                        u64 m53;
                        u64 m52;
                        u64 v20 = (u64)ent0;
                        u64 v23 = At<u64>((void*)v20, 0x20);
                        u64 m51;
                        if (v23 == 0) {
                            m51 = l9;
                        } else {
                            u64 v24 = At<u64>((void*)v23, 0x90);
                            u64 v25 = At<u64>(frame, 0xD8);
                            u32 v26 = At<u32>((void*)v24, 0xC);
                            u64 v27 = (u64)(s32)At<u32>(frame, 0xB0);
                            At<u32>(frame, 0x14) = v26;
                            if ((u32)v27 != 0) {
                                u64 t10 = (u64)(v27 << 2);
                                u64 l10 = v25;
                                u64 l11 = t10;
                                for (;;) {
                                    u32 v28 = At<u32>((void*)l10, 0x0);
                                    if (v28 == v26) {
                                        u64 t11 = (u64)&((f32*)(v25))[v27];
                                        if (l10 != t11) {
                                            break;
                                        } else {
                                            Fn_71007F7800((frame + 0xB0), (u8*)v27 + 0x1, l9);
                                            Fn_71006A92A0((frame + 0xB0), (frame + 0x14));
                                            u64 v29 = (u64)(s32)self->mUnk80;
                                            Fn_71007F76A0((u8*)self + 0x80, (u8*)v29 + 0x1);
                                            u64 v30 = (u64)(s32)self->mUnk1C0;
                                            Fn_71007F76A0((u8*)self + 0x1C0, (u8*)v30 + 0x1);
                                            At<void*>(frame, 0x0) = G_71008EF480;
                                            At<u64>(frame, 0x8) = 0x0;
                                            Fn_71007F76EC((u8*)self + 0x80, self, (frame + 0x0));
                                            u64 v31 = (u64)(s32)self->mUnk80;
                                            u64 v32 = self->mUnk190;
                                            u64 t12 = (u64)(v32 + (v31 << 6));
                                            u64 t13 = (u64)(t12 - 0x40ull);
                                            Fn_71007F78F0(v23, t13);
                                            u64 v33 = (u64)(s32)self->mUnk80;
                                            u64 v34 = self->mUnk190;
                                            u64 t14 = (u64)(v34 + (v33 << 6));
                                            u64 v35 = At<u64>((void*)t14, -0x38);
                                            if (!(v35 == 0)) {
                                                u64 t15 = (u64)(t14 - 0x40ull);
                                                u64 v36 = At<u64>((void*)v35, 0x0);
                                                u64 v37 = At<u64>((void*)v36, 0x10);
                                                ((void (*)(u64, u64, u64))v37)(v35, t15, 0x1);
                                            }
                                            At<void*>(frame, 0x0) = G_7100F455A4;
                                            At<u64>(frame, 0x8) = 0x0;
                                            Fn_71007F76EC((u8*)self + 0x1C0, self, (frame + 0x0));
                                            u64 v38 = (u64)(s32)self->mUnk1C0;
                                            u64 v39 = self->mUnk2D0;
                                            u64 t16 = (u64)(v39 + (v38 << 6));
                                            u64 t17 = (u64)(t16 - 0x40ull);
                                            u64 v40 = At<u64>((void*)v23, 0x20);
                                            u64 v41 = At<u64>((void*)v40, 0x90);
                                            u64 t18 = (u64)(v41 + 0x18C0ull);
                                            Fn_71007F784C(t18, t17);
                                            u64 v42 = (u64)(s32)self->mUnk1C0;
                                            u64 v43 = self->mUnk2D0;
                                            u64 t19 = (u64)(v43 + (v42 << 6));
                                            u64 v44 = At<u64>((void*)t19, -0x38);
                                            if (v44 == 0) {
                                                break;
                                            } else {
                                                u64 t20 = (u64)(t19 - 0x40ull);
                                                u64 v45 = At<u64>((void*)v44, 0x0);
                                                u64 v46 = At<u64>((void*)v45, 0x10);
                                                ((void (*)(u64, u64, u64))v46)(v44, t20, 0x1);
                                                break;
                                            }
                                        }
                                    } else {
                                        u64 t21 = (u64)(l11 - 0x4ull);
                                        if (l11 == 0x4ull) {
                                            Fn_71007F7800((frame + 0xB0), (u8*)v27 + 0x1, l9);
                                            Fn_71006A92A0((frame + 0xB0), (frame + 0x14));
                                            u64 v47 = (u64)(s32)self->mUnk80;
                                            Fn_71007F76A0((u8*)self + 0x80, (u8*)v47 + 0x1);
                                            u64 v48 = (u64)(s32)self->mUnk1C0;
                                            Fn_71007F76A0((u8*)self + 0x1C0, (u8*)v48 + 0x1);
                                            At<void*>(frame, 0x0) = G_71008EF480;
                                            At<u64>(frame, 0x8) = 0x0;
                                            Fn_71007F76EC((u8*)self + 0x80, self, (frame + 0x0));
                                            u64 v49 = (u64)(s32)self->mUnk80;
                                            u64 v50 = self->mUnk190;
                                            u64 t22 = (u64)(v50 + (v49 << 6));
                                            u64 t23 = (u64)(t22 - 0x40ull);
                                            Fn_71007F78F0(v23, t23);
                                            u64 v51 = (u64)(s32)self->mUnk80;
                                            u64 v52 = self->mUnk190;
                                            u64 t24 = (u64)(v52 + (v51 << 6));
                                            u64 v53 = At<u64>((void*)t24, -0x38);
                                            if (!(v53 == 0)) {
                                                u64 t25 = (u64)(t24 - 0x40ull);
                                                u64 v54 = At<u64>((void*)v53, 0x0);
                                                u64 v55 = At<u64>((void*)v54, 0x10);
                                                ((void (*)(u64, u64, u64))v55)(v53, t25, 0x1);
                                            }
                                            At<void*>(frame, 0x0) = G_7100F455A4;
                                            At<u64>(frame, 0x8) = 0x0;
                                            Fn_71007F76EC((u8*)self + 0x1C0, self, (frame + 0x0));
                                            u64 v56 = (u64)(s32)self->mUnk1C0;
                                            u64 v57 = self->mUnk2D0;
                                            u64 t26 = (u64)(v57 + (v56 << 6));
                                            u64 t27 = (u64)(t26 - 0x40ull);
                                            u64 v58 = At<u64>((void*)v23, 0x20);
                                            u64 v59 = At<u64>((void*)v58, 0x90);
                                            u64 t28 = (u64)(v59 + 0x18C0ull);
                                            Fn_71007F784C(t28, t27);
                                            u64 v60 = (u64)(s32)self->mUnk1C0;
                                            u64 v61 = self->mUnk2D0;
                                            u64 t29 = (u64)(v61 + (v60 << 6));
                                            u64 v62 = At<u64>((void*)t29, -0x38);
                                            if (v62 == 0) {
                                                break;
                                            } else {
                                                u64 t30 = (u64)(t29 - 0x40ull);
                                                u64 v63 = At<u64>((void*)v62, 0x0);
                                                u64 v64 = At<u64>((void*)v63, 0x10);
                                                ((void (*)(u64, u64, u64))v64)(v62, t30, 0x1);
                                                break;
                                            }
                                        } else {
                                            u64 nl10 = (u64)((u64)l10 + 0x4);
                                            u64 nl11 = t21;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        }
                                    }
                                }
                            } else {
                                u64 t31 = (u64)&((f32*)(v25))[v27];
                                if (!(v25 != t31)) {
                                    Fn_71007F7800((frame + 0xB0), (u8*)v27 + 0x1, l9);
                                    Fn_71006A92A0((frame + 0xB0), (frame + 0x14));
                                    u64 v65 = (u64)(s32)self->mUnk80;
                                    Fn_71007F76A0((u8*)self + 0x80, (u8*)v65 + 0x1);
                                    u64 v66 = (u64)(s32)self->mUnk1C0;
                                    Fn_71007F76A0((u8*)self + 0x1C0, (u8*)v66 + 0x1);
                                    At<void*>(frame, 0x0) = G_71008EF480;
                                    At<u64>(frame, 0x8) = 0x0;
                                    Fn_71007F76EC((u8*)self + 0x80, self, (frame + 0x0));
                                    u64 v67 = (u64)(s32)self->mUnk80;
                                    u64 v68 = self->mUnk190;
                                    u64 t32 = (u64)(v68 + (v67 << 6));
                                    u64 t33 = (u64)(t32 - 0x40ull);
                                    Fn_71007F78F0(v23, t33);
                                    u64 v69 = (u64)(s32)self->mUnk80;
                                    u64 v70 = self->mUnk190;
                                    u64 t34 = (u64)(v70 + (v69 << 6));
                                    u64 v71 = At<u64>((void*)t34, -0x38);
                                    if (!(v71 == 0)) {
                                        u64 t35 = (u64)(t34 - 0x40ull);
                                        u64 v72 = At<u64>((void*)v71, 0x0);
                                        u64 v73 = At<u64>((void*)v72, 0x10);
                                        ((void (*)(u64, u64, u64))v73)(v71, t35, 0x1);
                                    }
                                    At<void*>(frame, 0x0) = G_7100F455A4;
                                    At<u64>(frame, 0x8) = 0x0;
                                    Fn_71007F76EC((u8*)self + 0x1C0, self, (frame + 0x0));
                                    u64 v74 = (u64)(s32)self->mUnk1C0;
                                    u64 v75 = self->mUnk2D0;
                                    u64 t36 = (u64)(v75 + (v74 << 6));
                                    u64 t37 = (u64)(t36 - 0x40ull);
                                    u64 v76 = At<u64>((void*)v23, 0x20);
                                    u64 v77 = At<u64>((void*)v76, 0x90);
                                    u64 t38 = (u64)(v77 + 0x18C0ull);
                                    Fn_71007F784C(t38, t37);
                                    u64 v78 = (u64)(s32)self->mUnk1C0;
                                    u64 v79 = self->mUnk2D0;
                                    u64 t39 = (u64)(v79 + (v78 << 6));
                                    u64 v80 = At<u64>((void*)t39, -0x38);
                                    if (!(v80 == 0)) {
                                        u64 t40 = (u64)(t39 - 0x40ull);
                                        u64 v81 = At<u64>((void*)v80, 0x0);
                                        u64 v82 = At<u64>((void*)v81, 0x10);
                                        ((void (*)(u64, u64, u64))v82)(v80, t40, 0x1);
                                    }
                                }
                            }
                            u64 v83 = At<u64>(frame, 0x20);
                            m51 = v83;
                        }
                        m52 = m51;
                        m53 = m52;
                        m54 = m53;
                    }
                    m55 = m54;
                    u64 v84 = At<u64>(frame, 0x28);
                    Fn_NextLinkedCandidate06221C(v84, (frame + 0x18), m55, (frame + 0x30));
                    u64 v85 = At<u64>(frame, 0x18);
                    u64 v86 = At<u64>(frame, 0x20);
                    if (v85 != v86) {
                        l9 = v86;
                        continue;
                    } else {
                        m62 = v86;
                        break;
                    }
                }
                m64 = m62;
            }
            u64 v87 = At<u64>(frame, 0xD0);
            u64 r38 = Fn_Free(v87);
            return r38;
        }
    } else {
        u64 v88 = (u64)(s32)self->mUnk80;
        if ((u32)v88 != 0) {
            u64 v89 = self->mUnk190;
            u64 t41 = (u64)(v88 << 6);
            u64 l12 = m4;
            u64 l13 = v89;
            u64 l14 = t41;
            for (;;) {
                u64 v90 = At<u64>((void*)l13, 0x8);
                u64 m67;
                if (v90 == 0) {
                    m67 = v90;
                } else {
                    u64 v91 = At<u64>((void*)v90, 0x0);
                    u64 v92 = At<u64>((void*)v91, 0x8);
                    u64 r39 = ((u64 (*)(u64, u64))v92)(v90, l13);
                    m67 = r39;
                }
                At<u64>((void*)l13, 0x8) = 0x0;
                u64 t42 = (u64)(l14 - 0x40ull);
                if (l14 == 0x40ull) {
                    break;
                } else {
                    u64 nl12 = m67;
                    u64 nl13 = (u64)((u64)l13 + 0x40);
                    u64 nl14 = t42;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                }
            }
        }
        Floats4f r40 = Fn_71007F75A4((u8*)self + 0x80);
        u64 v93 = (u64)(s32)self->mUnk1C0;
        if ((u32)v93 != 0) {
            u64 v94 = self->mUnk2D0;
            u64 t43 = (u64)(v93 << 6);
            f32 l15 = r40.f0;
            f32 l16 = r40.f1;
            f32 l17 = r40.f2;
            f32 l18 = r40.f3;
            u64 l19 = v94;
            u64 l20 = t43;
            for (;;) {
                u64 v95 = At<u64>((void*)l19, 0x8);
                if (!(v95 == 0)) {
                    u64 v96 = At<u64>((void*)v95, 0x0);
                    u64 v97 = At<u64>((void*)v96, 0x8);
                    ((void (*)(u64, u64))v97)(v95, l19);
                }
                At<u64>((void*)l19, 0x8) = 0x0;
                u64 t44 = (u64)(l20 - 0x40ull);
                if (l20 == 0x40ull) {
                    break;
                } else {
                    u64 nl19 = (u64)((u64)l19 + 0x40);
                    u64 nl20 = t44;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                }
            }
        }
        return ((u64 (*)(void*))Fn_71007F75A4)((u8*)self + 0x1C0);
    }
}
