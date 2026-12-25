// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71017C7638[] __asm__("g_71017C7638");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71000876F0(void*, void*, void*, u64, f32) __asm__("Fn_71000876F0");
void Fn_71001FB310(void*, u64) __asm__("Fn_71001FB310");
Pair2 Fn_7100212DC0(void*, void*, u64) __asm__("Fn_7100212DC0");
Result Fn_DecomposeTransform(void*, f32, f32, f32, f32) __asm__("_Z18DecomposeTransformPK8Matrix34");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj526B90 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0xA0];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x2EC];
    u64 mUnk460;  // 0x460
    u8 mPad468[0x8];
    u64 mUnk470;  // 0x470
};

u32 Fn_7100526B90(Obj526B90* self, u8* a1, u8* a2) __asm__("Fn_7100526B90");

// 0x7100526B90
u32 Fn_7100526B90(Obj526B90* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x350];
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = (u8*)self + 0xE0;
    u64 v0 = self->mUnk470;
    At<void*>(frame, 0x0) = G_71017C7638;
    At<u64>(frame, 0x8) = (u64)(u64)a1;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u64 v3 = At<u64>((void*)r0, 0x0);
    u64 v4 = At<u64>((void*)v3, 0xD8);
    u64 r1 = ((u64 (*)(u64))v4)(r0);
    At<u64>(frame, 0x20) = r1;
    u64 v5 = self->mUnk470;
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x20);
    u64 r2 = ((u64 (*)(u64))v7)(v5);
    u64 v8 = At<u64>((void*)r2, 0x0);
    u64 v9 = At<u64>((void*)v8, 0xB8);
    u64 r3 = ((u64 (*)(u64))v9)(r2);
    u32 t0 = (u32)((u32)r3 & 0x1u);
    At<u8>(frame, 0x29) = 0x0;
    At<u8>(frame, 0x28) = (u8)t0;
    u32 v10 = (u32)At<u8>(a2, 0x0);
    if (!(v10 == 0)) {
        u64 v11 = (u64)(s32)self->mUnk170;
        if (!((u32)v11 == 0)) {
            u64 v12 = self->mUnk460;
            u64 t1 = (u64)(v11 + (v11 << 3));
            u64 t2 = (u64)(t1 << 4);
            u64 l0 = t2;
            u64 l1 = (u64)((u64)v12 + 0x48);
            for (;;) {
                u32 v13 = At<u32>((void*)l1, 0x30);
                u64 r4 = Fn_ResolveParamObject062890((u64)v13, a1);
                f64 m0;
                f64 m1;
                f64 m2;
                f64 m3;
                f64 m4;
                if (r4 == 0) {
                    f64 v14 = At<f64>((void*)l1, 0x8);  // cold
                    f64 v15 = At<f64>((void*)l1, 0x10);  // cold
                    f64 v16 = At<f64>((void*)l1, 0x28);  // cold
                    f64 v17 = At<f64>((void*)l1, 0x18);  // cold
                    f64 v18 = At<f64>((void*)l1, 0x20);  // cold
                    m0 = v14;  // cold
                    m1 = v15;  // cold
                    m2 = v17;  // cold
                    m3 = v18;  // cold
                    m4 = v16;  // cold
                } else {
                    u64 v19 = At<u64>((void*)r4, 0x38);
                    f32 v20 = At<f32>((void*)v19, 0x38);
                    f32 v21 = At<f32>((void*)v19, 0x30);
                    f32 v22 = At<f32>((void*)v19, 0x34);
                    f32 v23 = At<f32>((void*)v19, 0x0);
                    f32 v24 = At<f32>((void*)v19, 0x4);
                    f32 t3 = v22 * v24;
                    f32 v25 = At<f32>((void*)v19, 0x10);
                    f32 v26 = At<f32>((void*)v19, 0x14);
                    f32 t4 = v22 * v26;
                    f32 v27 = At<f32>((void*)v19, 0x20);
                    f32 v28 = At<f32>((void*)v19, 0x24);
                    f32 t5 = v22 * v28;
                    f32 v29 = At<f32>((void*)v19, 0x8);
                    f32 v30 = At<f32>((void*)v19, 0xC);
                    f32 t6 = v21 * v23;
                    f32 t7 = v21 * v25;
                    f32 t8 = v21 * v27;
                    f32 t9 = v20 * v29;
                    f32 v31 = At<f32>((void*)v19, 0x18);
                    f32 v32 = At<f32>((void*)v19, 0x1C);
                    At<f32>(frame, 0x50) = t8;
                    At<f32>(frame, 0x54) = t5;
                    f32 v33 = At<f32>((void*)v19, 0x28);
                    f32 v34 = At<f32>((void*)v19, 0x2C);
                    f32 t10 = v20 * v31;
                    At<f32>(frame, 0x30) = t6;
                    At<f32>(frame, 0x34) = t3;
                    At<f32>(frame, 0x38) = t9;
                    At<f32>(frame, 0x3C) = v30;
                    At<f32>(frame, 0x40) = t7;
                    At<f32>(frame, 0x44) = t4;
                    f32 t11 = v20 * v33;
                    At<f32>(frame, 0x48) = t10;
                    At<f32>(frame, 0x4C) = v32;
                    At<f32>(frame, 0x58) = t11;
                    At<f32>(frame, 0x5C) = v34;
                    new ((frame + 0x328)) Result(Fn_DecomposeTransform((frame + 0x30), t11, v34, v20, t6));
                    f64 v35 = At<f64>(frame, 0x328);
                    At<f64>((void*)l1, 0x8) = v35;
                    f64 v36 = At<f64>(frame, 0x330);
                    At<f64>((void*)l1, 0x10) = v36;
                    f64 v37 = At<f64>(frame, 0x338);
                    At<f64>((void*)l1, 0x18) = v37;
                    f64 v38 = At<f64>(frame, 0x340);
                    At<f64>((void*)l1, 0x20) = v38;
                    f64 v39 = At<f64>(frame, 0x348);
                    At<u8>((void*)l1, 0x42) = 0x1;
                    At<u16>((void*)l1, 0x40) = 0x101;
                    At<f64>((void*)l1, 0x28) = v39;
                    m0 = v35;
                    m1 = v36;
                    m2 = v37;
                    m3 = v38;
                    m4 = v39;
                }
                At<f64>((void*)l1, -0x20) = m0;
                At<f64>((void*)l1, -0x18) = m1;
                u64 t12 = (u64)(l0 - 0x90ull);
                At<f64>((void*)l1, -0x10) = m2;
                At<f64>((void*)l1, -0x8) = m3;
                At<f64>((void*)l1, 0x0) = m4;
                if (l0 != 0x90ull) {
                    u64 nl0 = t12;
                    u64 nl1 = (u64)((u64)l1 + 0x90);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v40 = self->mUnk470;
    At<u32>(frame, 0x328) = 0x0;
    At<u16>(frame, 0x32C) = 0x1;
    At<u8>(frame, 0x32E) = 0x0;
    u64 v41 = At<u64>((void*)v40, 0x0);
    u64 v42 = At<u64>((void*)v41, 0x18);
    u64 r6 = ((u64 (*)(u64))v42)(v40);
    u64 v43 = At<u64>((void*)r6, 0x0);
    u64 v44 = At<u64>((void*)v43, 0x50);
    Pair2 p7 = ((Pair2 (*)(u64, void*, void*))v44)(r6, (frame + 0x0), (frame + 0x328));
    u64 r7 = p7.x;
    u64 y7 = p7.y;
    u32 v45 = (u32)self->mUnk1C;
    u32 t13 = (u32)(v45 & 0xF8u);
    u64 m86;
    if (t13 == 0xD8u) {
        u64 r8 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD6B7D86D);
        u64 m44;
        if ((u32)((u32)r8 + 0x1u) != 0) {
            Pair2 p9 = Fn_7100212DC0(self, a1, 0xFFFFFFFF);  // cold
            u64 r9 = p9.x;  // cold
            u64 y9 = p9.y;  // cold
            m44 = y9;  // cold
        } else {
            At<u32>(frame, 0x30) = 0x0;
            At<u8>(frame, 0x34) = 0x0;
            At<u32>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x310) = 0x0;
            At<u64>(frame, 0x318) = 0x0;
            At<void*>(frame, 0x320) = (frame + 0x40);
            Fn_71000876F0(self, a1, (frame + 0x30), 0xFFFFFFFF, 0.0f);
            u64 v46 = self->mUnk48;
            u64 m17;
            if (v46 == 0) {
                m17 = v46;
            } else {
                u32 v47 = (u32)self->mUnk1C;
                u32 t14 = (u32)(v47 & 0xF8u);
                u64 v48 = self->mUnkC8;
                u64 v49 = At<u64>((void*)v46, 0x0);
                u32 t15 = (u32)(((t14 != 0xD8u) ? v48 != 0x0ull : 1) ? 1 : 0);
                u64 v50 = At<u64>((void*)v49, 0x10);
                u64 r11 = ((u64 (*)(u64, void*, u64))v50)(v46, (u8*)self + 0x40, (u64)t15);
                m17 = r11;
            }
            u64 v51 = At<u64>(frame, 0x318);
            u64 v52 = (u64)(s32)At<u32>(frame, 0x310);
            u64 m25;
            u64 m24;
            if ((u32)v52 != 0) {
                u64 t16 = (u64)(v52 + (v52 << 3));  // cold
                u64 t17 = (u64)(t16 << 4);  // cold
                u64 m21;  // cold
                u64 l2 = m17;  // cold
                u64 l3 = v51;  // cold
                u64 l4 = t17;  // cold
                u64 l5 = (u64)((u64)v51 + 0x80);  // cold
                for (;;) {  // cold
                    u64 v53 = At<u64>((void*)l5, 0x0);  // cold
                    u64 m19;  // cold
                    u64 m20;  // cold
                    if (v53 != 0) {  // cold
                        At<u64>((void*)l5, 0x0) = 0x0;  // cold
                        u64 v54 = At<u64>((void*)v53, 0x0);  // cold
                        u64 v55 = At<u64>((void*)v54, 0x8);  // cold
                        Pair2 p12 = ((Pair2 (*)(u64, u64))v55)(v53, l3);  // cold
                        u64 r12 = p12.x;  // cold
                        u64 y12 = p12.y;  // cold
                        m19 = r12;  // cold
                        m20 = y12;  // cold
                    } else {
                        m19 = v53;  // cold
                        m20 = l3;  // cold
                    }
                    u64 t18 = (u64)(l4 - 0x90ull);  // cold
                    if (l4 != 0x90ull) {  // cold
                        u64 nl2 = m19;  // cold
                        u64 nl3 = m20;  // cold
                        u64 nl4 = t18;  // cold
                        u64 nl5 = (u64)((u64)l5 + 0x90);  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        continue;
                    } else {
                        m21 = m19;  // cold
                        break;
                    }
                }
                u64 v56 = At<u64>(frame, 0x318);  // cold
                m25 = v56;  // cold
                m24 = m21;  // cold
            } else {
                m25 = v51;
                m24 = m17;
            }
            u64 m30;
            u64 m31;
            if (m25 != 0) {
                u64 v57 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v58 = At<u64>(G_710182C348, 0);  // cold
                u64 t19 = (u64)(m25 - v58);  // cold
                u64 t20 = (u64)(t19 >> 17);  // cold
                u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t22 = (u64)((u8*)v57) + t21;  // cold
                u64 v59 = At<u64>((void*)t22, 0x0);  // cold
                u64 v60 = At<u64>(G_710182C368, 0);  // cold
                u64 t23 = (u64)((v59 == 0x0ull) ? v60 : v59);  // cold
                u64 m28;  // cold
                u64 m29;  // cold
                if (t23 == 0) {  // cold
                    m28 = t23;  // cold
                    m29 = m25;  // cold
                } else {
                    u64 v61 = At<u64>((void*)t23, 0x0);  // cold
                    u64 v62 = At<u64>((void*)v61, 0x30);  // cold
                    Pair2 p13 = ((Pair2 (*)(u64, u64))v62)(t23, m25);  // cold
                    u64 r13 = p13.x;  // cold
                    u64 y13 = p13.y;  // cold
                    m28 = r13;  // cold
                    m29 = y13;  // cold
                }
                m30 = m28;  // cold
                m31 = m29;  // cold
            } else {
                m30 = m24;
                m31 = m25;
            }
            u32 v63 = At<u32>(frame, 0x38);
            u64 m39;
            if ((s32)v63 >= (s32)0x1u) {
                u64 m36;  // cold
                u64 l6 = m30;  // cold
                u64 l7 = m31;  // cold
                u64 l8 = 0x0;  // cold
                u64 l9 = (u64)(u64)(frame + 0xC0);  // cold
                u64 l10 = (u64)v63;  // cold
                for (;;) {  // cold
                    u64 v64 = At<u64>((void*)l9, 0x0);  // cold
                    u64 m34;  // cold
                    u64 m32;  // cold
                    u64 m33;  // cold
                    if (v64 != 0) {  // cold
                        At<u64>((void*)l9, 0x0) = 0x0;  // cold
                        u64 v65 = At<u64>((void*)v64, 0x0);  // cold
                        u64 v66 = At<u64>((void*)v65, 0x8);  // cold
                        Pair2 p14 = ((Pair2 (*)(u64, u64))v66)(v64, l7);  // cold
                        u64 r14 = p14.x;  // cold
                        u64 y14 = p14.y;  // cold
                        u32 v67 = At<u32>(frame, 0x38);  // cold
                        m34 = (u64)v67;  // cold
                        m32 = r14;  // cold
                        m33 = y14;  // cold
                    } else {
                        m34 = l10;  // cold
                        m32 = v64;  // cold
                        m33 = l7;  // cold
                    }
                    if ((s64)(u64)((u64)l8 + 0x1) >= (s64)(u64)(s32)(u32)m34) {  // cold
                        m36 = m33;  // cold
                        break;
                    } else {
                        u64 nl6 = m32;  // cold
                        u64 nl7 = m33;  // cold
                        u64 nl8 = (u64)((u64)l8 + 0x1);  // cold
                        u64 nl9 = (u64)((u64)l9 + 0x90);  // cold
                        u64 nl10 = m34;  // cold
                        l6 = nl6;  // cold
                        l7 = nl7;  // cold
                        l8 = nl8;  // cold
                        l9 = nl9;  // cold
                        l10 = nl10;  // cold
                        continue;
                    }
                }
                m39 = m36;  // cold
            } else {
                m39 = m31;
            }
            m44 = m39;
        }
        m86 = m44;
    } else {
        u64 v68 = self->mUnkC8;
        u64 m82;
        if (v68 == 0) {
            m82 = y7;
        } else {
            u64 r15 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD6B7D86D);
            u64 m78;
            if ((u32)((u32)r15 + 0x1u) != 0) {
                Pair2 p16 = Fn_7100212DC0(self, a1, 0xFFFFFFFF);  // cold
                u64 r16 = p16.x;  // cold
                u64 y16 = p16.y;  // cold
                m78 = y16;  // cold
            } else {
                At<u32>(frame, 0x30) = 0x0;
                At<u8>(frame, 0x34) = 0x0;
                At<u32>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x310) = 0x0;
                At<u64>(frame, 0x318) = 0x0;
                At<void*>(frame, 0x320) = (frame + 0x40);
                Fn_71000876F0(self, a1, (frame + 0x30), 0xFFFFFFFF, 0.0f);
                u64 v69 = self->mUnk48;
                u64 m51;
                if (v69 == 0) {
                    m51 = v69;
                } else {
                    u32 v70 = (u32)self->mUnk1C;
                    u32 t24 = (u32)(v70 & 0xF8u);
                    u64 v71 = self->mUnkC8;
                    u64 v72 = At<u64>((void*)v69, 0x0);
                    u32 t25 = (u32)(((t24 != 0xD8u) ? v71 != 0x0ull : 1) ? 1 : 0);
                    u64 v73 = At<u64>((void*)v72, 0x10);
                    u64 r18 = ((u64 (*)(u64, void*, u64))v73)(v69, (u8*)self + 0x40, (u64)t25);
                    m51 = r18;
                }
                u64 v74 = At<u64>(frame, 0x318);
                u64 v75 = (u64)(s32)At<u32>(frame, 0x310);
                u64 m59;
                u64 m58;
                if ((u32)v75 != 0) {
                    u64 t26 = (u64)(v75 + (v75 << 3));  // cold
                    u64 t27 = (u64)(t26 << 4);  // cold
                    u64 m55;  // cold
                    u64 l11 = m51;  // cold
                    u64 l12 = v74;  // cold
                    u64 l13 = t27;  // cold
                    u64 l14 = (u64)((u64)v74 + 0x80);  // cold
                    for (;;) {  // cold
                        u64 v76 = At<u64>((void*)l14, 0x0);  // cold
                        u64 m53;  // cold
                        u64 m54;  // cold
                        if (v76 != 0) {  // cold
                            At<u64>((void*)l14, 0x0) = 0x0;  // cold
                            u64 v77 = At<u64>((void*)v76, 0x0);  // cold
                            u64 v78 = At<u64>((void*)v77, 0x8);  // cold
                            Pair2 p19 = ((Pair2 (*)(u64, u64))v78)(v76, l12);  // cold
                            u64 r19 = p19.x;  // cold
                            u64 y19 = p19.y;  // cold
                            m53 = r19;  // cold
                            m54 = y19;  // cold
                        } else {
                            m53 = v76;  // cold
                            m54 = l12;  // cold
                        }
                        u64 t28 = (u64)(l13 - 0x90ull);  // cold
                        if (l13 != 0x90ull) {  // cold
                            u64 nl11 = m53;  // cold
                            u64 nl12 = m54;  // cold
                            u64 nl13 = t28;  // cold
                            u64 nl14 = (u64)((u64)l14 + 0x90);  // cold
                            l11 = nl11;  // cold
                            l12 = nl12;  // cold
                            l13 = nl13;  // cold
                            l14 = nl14;  // cold
                            continue;
                        } else {
                            m55 = m53;  // cold
                            break;
                        }
                    }
                    u64 v79 = At<u64>(frame, 0x318);  // cold
                    m59 = v79;  // cold
                    m58 = m55;  // cold
                } else {
                    m59 = v74;
                    m58 = m51;
                }
                u64 m64;
                u64 m65;
                if (m59 != 0) {
                    u64 v80 = At<u64>(G_710182C348, 0x10);  // cold
                    u64 v81 = At<u64>(G_710182C348, 0);  // cold
                    u64 t29 = (u64)(m59 - v81);  // cold
                    u64 t30 = (u64)(t29 >> 17);  // cold
                    u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);  // cold
                    u64 t32 = (u64)((u8*)v80) + t31;  // cold
                    u64 v82 = At<u64>((void*)t32, 0x0);  // cold
                    u64 v83 = At<u64>(G_710182C368, 0);  // cold
                    u64 t33 = (u64)((v82 == 0x0ull) ? v83 : v82);  // cold
                    u64 m62;  // cold
                    u64 m63;  // cold
                    if (t33 == 0) {  // cold
                        m62 = t33;  // cold
                        m63 = m59;  // cold
                    } else {
                        u64 v84 = At<u64>((void*)t33, 0x0);  // cold
                        u64 v85 = At<u64>((void*)v84, 0x30);  // cold
                        Pair2 p20 = ((Pair2 (*)(u64, u64))v85)(t33, m59);  // cold
                        u64 r20 = p20.x;  // cold
                        u64 y20 = p20.y;  // cold
                        m62 = r20;  // cold
                        m63 = y20;  // cold
                    }
                    m64 = m62;  // cold
                    m65 = m63;  // cold
                } else {
                    m64 = m58;
                    m65 = m59;
                }
                u32 v86 = At<u32>(frame, 0x38);
                u64 m73;
                if ((s32)v86 >= (s32)0x1u) {
                    u64 m70;  // cold
                    u64 l15 = m64;  // cold
                    u64 l16 = m65;  // cold
                    u64 l17 = 0x0;  // cold
                    u64 l18 = (u64)(u64)(frame + 0xC0);  // cold
                    u64 l19 = (u64)v86;  // cold
                    for (;;) {  // cold
                        u64 v87 = At<u64>((void*)l18, 0x0);  // cold
                        u64 m68;  // cold
                        u64 m66;  // cold
                        u64 m67;  // cold
                        if (v87 != 0) {  // cold
                            At<u64>((void*)l18, 0x0) = 0x0;  // cold
                            u64 v88 = At<u64>((void*)v87, 0x0);  // cold
                            u64 v89 = At<u64>((void*)v88, 0x8);  // cold
                            Pair2 p21 = ((Pair2 (*)(u64, u64))v89)(v87, l16);  // cold
                            u64 r21 = p21.x;  // cold
                            u64 y21 = p21.y;  // cold
                            u32 v90 = At<u32>(frame, 0x38);  // cold
                            m68 = (u64)v90;  // cold
                            m66 = r21;  // cold
                            m67 = y21;  // cold
                        } else {
                            m68 = l19;  // cold
                            m66 = v87;  // cold
                            m67 = l16;  // cold
                        }
                        if ((s64)(u64)((u64)l17 + 0x1) >= (s64)(u64)(s32)(u32)m68) {  // cold
                            m70 = m67;  // cold
                            break;
                        } else {
                            u64 nl15 = m66;  // cold
                            u64 nl16 = m67;  // cold
                            u64 nl17 = (u64)((u64)l17 + 0x1);  // cold
                            u64 nl18 = (u64)((u64)l18 + 0x90);  // cold
                            u64 nl19 = m68;  // cold
                            l15 = nl15;  // cold
                            l16 = nl16;  // cold
                            l17 = nl17;  // cold
                            l18 = nl18;  // cold
                            l19 = nl19;  // cold
                            continue;
                        }
                    }
                    m73 = m70;  // cold
                } else {
                    m73 = m65;
                }
                m78 = m73;
            }
            m82 = m78;
        }
        m86 = m82;
    }
    Fn_71001FB310((frame + 0x0), m86);
    u32 t34 = (u32)((u32)r7 & 0x1u);
    return t34;
}
