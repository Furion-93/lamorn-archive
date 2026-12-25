// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71007C7124[] __asm__("g_71007C7124");
extern u8 G_7100A04C64[] __asm__("g_7100A04C64");
extern u8 G_7100CBE7A8[] __asm__("g_7100CBE7A8");
extern u8 G_7100CBE88C[] __asm__("g_7100CBE88C");
extern u8 G_7100CBFA08[] __asm__("g_7100CBFA08");
extern u8 G_7101230614[] __asm__("g_7101230614");
extern u8 G_7101231330[] __asm__("g_7101231330");
extern u8 G_71012313B4[] __asm__("g_71012313B4");
extern u8 G_7101231448[] __asm__("g_7101231448");
extern u8 G_7101231498[] __asm__("g_7101231498");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F3D8[] __asm__("g_710179F3D8");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_71017B7610[] __asm__("g_71017B7610");
extern u8 G_71017C1878[] __asm__("g_71017C1878");
extern u8 G_71017C7030[] __asm__("g_71017C7030");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7728[] __asm__("g_71017F7728");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71019FA128[] __asm__("g_71019FA128") __attribute__((aligned(8)));
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70") NOCAPTURE;
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_710033BB38(void*, u64, u64) __asm__("Fn_710033BB38");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71003B45D0() __asm__("Fn_71003B45D0") NOCAPTURE;
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
Result Fn_710059A08C(void*, void*) __asm__("Fn_710059A08C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
void Fn_71007BF954(void*, u64, void*) __asm__("Fn_71007BF954") NOCAPTURE;
Result Fn_71009BD0C8(void*, void*) __asm__("Fn_71009BD0C8") NOCAPTURE;
void Fn_7100CC38DC(void*, u64) __asm__("Fn_7100CC38DC");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1230618 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x10];
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x3];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x14];
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u8 mPad140[0x24AC];
    u32 mUnk25EC;  // 0x25EC
};

u64 Init1230618(Obj1230618* self, u8* a1);

// Status M: equiv no difference at 90 % / 85 % (notes only on bytes of a stub sret result of
// Fn_71003B45D0 that the first search does not write).
// 0x7101230618
u64 Init1230618(Obj1230618* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk20;
    u64 v3 = At<u64>((void*)v2, 0x90);
    Fn_71001C2404((u8*)v3 + 0x4C0, (u8*)self + 0x80);
    u64 v4 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x8) = self;
    At<void*>(frame, 0x10) = G_7100CBE7A8;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    new ((frame + 0x70)) Result(Fn_710074EA38((u8*)v4 + 0x48, (frame + 0x8)));
    u64 v5 = At<u64>(frame, 0x70);
    At<u64>(frame, 0x70) = 0x0;
    u64 v6 = self->mUnkF0;
    if (v6 != v5) {
        self->mUnkF0 = v5;
        if (!(v6 == 0)) {
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            ((void (*)(u64))v8)(v6);
            u64 v9 = At<u64>(frame, 0x70);
            if (!(v9 == 0)) {
                At<u64>(frame, 0x70) = 0x0;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                ((void (*)(u64))v11)(v9);
            }
        }
    }
    u64 v12 = self->mUnk20;
    u64 v13 = At<u64>((void*)v12, 0xF0);
    u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
    u64 m19;
    u64 t3 = (u64)(v14 << 2);
    u8* e1 = (u8*)((u64)((u8*)v13 + (t3)));
    if ((u8*)v13 == e1) {
        u64 t0 = (u64)(v13 + (v14 << 2));
        u64 m8;
        if (v13 == t0) {
            m8 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v15 = At<u64>((void*)v12, 0xB0);
            u64 t1 = (u64)(v13 - v13);
            u64 t2 = (u64)(v15 + t1);
            m8 = t2;
        }
        m19 = m8;
    } else {
        u64 m12;
        u8* l0 = (u8*)(v13);
        for (;;) {
            u32 v16 = At<u32>(l0, 0x0);
            if (v16 == 0x7DB10F4Cu) {
                u64 t4 = (u64)(v13 + (v14 << 2));
                if ((u64)l0 == t4) {
                    m12 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v17 = At<u64>((void*)v12, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v13);
                    u64 t6 = (u64)(v17 + t5);
                    m12 = t6;
                    break;
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    m12 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m19 = m12;
    }
    u32 v18 = At<u32>((void*)m19, 0x0);
    if (!((u32)(v18 + 0x1u) == 0)) {
        u64 t8 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)a1 + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v19 = At<u64>((void*)t10, 0x0);
        if (!(v19 == 0)) {
            u32 v20 = At<u32>((void*)v19, 0x18);
            if (!(v20 != v18)) {
                u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                u32 t11 = (u32)(v21 & 0x6u);
                if (!(t11 != 0x2u)) {
                    u64 v22 = At<u64>((void*)v19, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    u64 r5 = ((u64 (*)(u64))v23)(v19);
                    if (!((u32)r5 != 0x7DB10F4Cu)) {
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_7101230614;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        Fn_71003AFF20(v19, (frame + 0x8));
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_71007C7124;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        Fn_CallbackHolder3B00CC_AddCallback(v19, (frame + 0x8));
                    }
                }
            }
        }
    }
    u64 v24 = self->mUnk20;
    u64 v25 = At<u64>((void*)v24, 0xF0);
    u64 v26 = (u64)(s32)At<u32>((void*)v24, 0xE8);
    u64 m44;
    if ((u32)v26 == 0) {
        u64 t12 = (u64)(v25 + (v26 << 2));
        u64 m33;
        if (v25 == t12) {
            m33 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v27 = At<u64>((void*)v24, 0xB0);
            u64 t13 = (u64)(v25 - v25);
            u64 t14 = (u64)(v27 + t13);
            m33 = t14;
        }
        m44 = m33;
    } else {
        u64 t15 = (u64)(v26 << 2);
        u64 m37;
        u64 l2 = v25;
        u64 l3 = t15;
        for (;;) {
            u32 v28 = At<u32>((void*)l2, 0x0);
            if (v28 == 0xE7D5ED8Bu) {
                u64 t16 = (u64)&((f32*)(v25))[v26];
                if (l2 == t16) {
                    m37 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v29 = At<u64>((void*)v24, 0xB0);
                    u64 t17 = (u64)(l2 - v25);
                    u64 t18 = (u64)(v29 + t17);
                    m37 = t18;
                    break;
                }
            } else {
                u64 t19 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t19;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m37 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m44 = m37;
    }
    u32 v30 = At<u32>((void*)m44, 0x0);
    if (!((u32)(v30 + 0x1u) == 0)) {
        u64 t20 = (u64)((u64)v30 & 0x1FFFFull);
        u64 t21 = (u64)((u64)(u64)a1 + (t20 << 4));
        u64 t22 = (u64)((u8*)t21) + 0x570160ull;
        u64 v31 = At<u64>((void*)t22, 0x0);
        if (!(v31 == 0)) {
            u32 v32 = At<u32>((void*)v31, 0x18);
            if (!(v32 != v30)) {
                u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                u32 t23 = (u32)(v33 & 0x6u);
                if (!(t23 != 0x2u)) {
                    u64 v34 = At<u64>((void*)v31, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x10);
                    u64 r8 = ((u64 (*)(u64))v35)(v31);
                    if (!((u32)r8 != 0xE7D5ED8Bu)) {
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_7100CBE88C;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        new ((frame + 0x70)) Result(Fn_710059A08C((u8*)v31 + 0x2C0, (frame + 0x8)));
                        u64 v36 = At<u64>(frame, 0x70);
                        At<u64>(frame, 0x70) = 0x0;
                        u64 v37 = self->mUnkD0;
                        if (v37 != v36) {
                            self->mUnkD0 = v36;
                            if (!(v37 == 0)) {
                                u64 v38 = At<u64>((void*)v37, 0x0);
                                u64 v39 = At<u64>((void*)v38, 0x8);
                                ((void (*)(u64))v39)(v37);
                                u64 v40 = At<u64>(frame, 0x70);
                                if (!(v40 == 0)) {
                                    At<u64>(frame, 0x70) = 0x0;
                                    u64 v41 = At<u64>((void*)v40, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x8);
                                    ((void (*)(u64))v42)(v40);
                                }
                            }
                        }
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_7101231330;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        Fn_71007BF954((u8*)v31 + 0x2A8, 0x796E822E, (frame + 0x8));
                        u64 v43 = At<u64>((void*)v31, 0x1A0);
                        u64 v44 = At<u64>((void*)v43, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x110);
                        u64 r13 = ((u64 (*)(u64))v45)(v43);
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_71012313B4;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        new ((frame + 0x70)) Result(Fn_710040DFB0(r13, (frame + 0x8)));
                        u64 v46 = At<u64>(frame, 0x70);
                        At<u64>(frame, 0x70) = 0x0;
                        u64 v47 = self->mUnkE0;
                        if (v47 != v46) {
                            self->mUnkE0 = v46;
                            if (!(v47 == 0)) {
                                u64 v48 = At<u64>((void*)v47, 0x0);
                                u64 v49 = At<u64>((void*)v48, 0x8);
                                ((void (*)(u64))v49)(v47);
                                u64 v50 = At<u64>(frame, 0x70);
                                if (!(v50 == 0)) {
                                    At<u64>(frame, 0x70) = 0x0;
                                    u64 v51 = At<u64>((void*)v50, 0x0);
                                    u64 v52 = At<u64>((void*)v51, 0x8);
                                    ((void (*)(u64))v52)(v50);
                                }
                            }
                        }
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_7100CBFA08;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        new ((frame + 0x70)) Result(Fn_71009BD0C8((u8*)v31 + 0x438, (frame + 0x8)));
                        u64 v53 = At<u64>(frame, 0x70);
                        At<u64>(frame, 0x70) = 0x0;
                        u64 v54 = self->mUnkE8;
                        if (v54 != v53) {
                            self->mUnkE8 = v53;
                            if (!(v54 == 0)) {
                                u64 v55 = At<u64>((void*)v54, 0x0);
                                u64 v56 = At<u64>((void*)v55, 0x8);
                                ((void (*)(u64))v56)(v54);
                                u64 v57 = At<u64>(frame, 0x70);
                                if (!(v57 == 0)) {
                                    At<u64>(frame, 0x70) = 0x0;
                                    u64 v58 = At<u64>((void*)v57, 0x0);
                                    u64 v59 = At<u64>((void*)v58, 0x8);
                                    ((void (*)(u64))v59)(v57);
                                }
                            }
                        }
                        u64 v60 = At<u64>((void*)v31, 0x208);
                        u64 v61 = At<u64>((void*)v60, 0x0);
                        u64 v62 = At<u64>((void*)v61, 0x8);
                        u64 v63 = At<u64>((void*)v62, 0x8);
                        u64 v64 = At<u64>((void*)v63, 0x18);
                        u64 v65 = At<u64>((void*)v64, 0x18);
                        u64 v66 = At<u64>((void*)v65, 0x8);
                        u32 v67 = (u32)At<u16>((void*)v66, 0x0);
                        u32 m100;
                        if ((u64)v67 == 0) {
                            u64 v68 = At<u64>((void*)v63, 0x28);
                            u32 m83;
                            if (v68 != 0) {
                                u64 v69 = At<u64>((void*)v68, 0x8);
                                u64 v70 = At<u64>((void*)v69, 0x8);
                                u32 v71 = (u32)At<u16>((void*)v70, 0x0);
                                u32 m79;
                                if ((u64)v71 == 0) {
                                    m79 = 0xFFFFFFFF;
                                } else {
                                    u32 m75;
                                    u8* l4 = (u8*)v70 + 0x8;
                                    u64 l6 = (u64)((u64)v69 + 0x10);
                                    u8* e5 = (u8*)((u64)(l4 + ((u64)v71) * 0x4));
                                    for (;;) {
                                        u32 v72 = At<u32>(l4, 0x0);
                                        if (v72 == 0xDF1765B9u) {
                                            u32 v73 = At<u32>((void*)l6, 0x0);
                                            m75 = v73;
                                            break;
                                        } else {
                                            u8* nl4 = l4 + 0x4;
                                            if (nl4 != e5) {
                                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                                l4 = nl4;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                m75 = 0xFFFFFFFF;
                                                break;
                                            }
                                        }
                                    }
                                    m79 = m75;
                                }
                                m83 = m79;
                            } else {
                                m83 = 0xFFFFFFFF;
                            }
                            m100 = m83;
                        } else {
                            u32 m96;
                            u64 l7 = (u64)v67;
                            u64 l8 = (u64)((u64)v65 + 0x10);
                            u64 l9 = (u64)((u64)v66 + 0x8);
                            for (;;) {
                                u32 v74 = At<u32>((void*)l9, 0x0);
                                if (v74 == 0xDF1765B9u) {
                                    u32 v75 = At<u32>((void*)l8, 0x0);
                                    if ((u32)(v75 + 0x1u) == 0) {
                                        u64 v76 = At<u64>((void*)v63, 0x28);
                                        if (v76 != 0) {
                                            u64 v77 = At<u64>((void*)v76, 0x8);
                                            u64 v78 = At<u64>((void*)v77, 0x8);
                                            u32 v79 = (u32)At<u16>((void*)v78, 0x0);
                                            if ((u64)v79 == 0) {
                                                m96 = 0xFFFFFFFF;
                                                break;
                                            } else {
                                                u32 m87;
                                                u64 l10 = (u64)((u64)v78 + 0x8);
                                                u64 l11 = (u64)v79;
                                                u64 l12 = (u64)((u64)v77 + 0x10);
                                                for (;;) {
                                                    u32 v80 = At<u32>((void*)l10, 0x0);
                                                    if (v80 == 0xDF1765B9u) {
                                                        u32 v81 = At<u32>((void*)l12, 0x0);
                                                        m87 = v81;
                                                        break;
                                                    } else {
                                                        u64 t25 = (u64)(l11 - 0x1ull);
                                                        if (l11 != 0x1ull) {
                                                            u64 nl10 = (u64)((u64)l10 + 0x4);
                                                            u64 nl11 = t25;
                                                            u64 nl12 = (u64)((u64)l12 + 0x4);
                                                            l10 = nl10;
                                                            l11 = nl11;
                                                            l12 = nl12;
                                                            continue;
                                                        } else {
                                                            m87 = 0xFFFFFFFF;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m96 = m87;
                                                break;
                                            }
                                        } else {
                                            m96 = 0xFFFFFFFF;
                                            break;
                                        }
                                    } else {
                                        m96 = v75;
                                        break;
                                    }
                                } else {
                                    u64 t26 = (u64)(l7 - 0x1ull);
                                    if (l7 != 0x1ull) {
                                        u64 nl7 = t26;
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = (u64)((u64)l9 + 0x4);
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        u64 v82 = At<u64>((void*)v63, 0x28);
                                        if (v82 != 0) {
                                            u64 v83 = At<u64>((void*)v82, 0x8);
                                            u64 v84 = At<u64>((void*)v83, 0x8);
                                            u32 v85 = (u32)At<u16>((void*)v84, 0x0);
                                            if ((u64)v85 == 0) {
                                                m96 = 0xFFFFFFFF;
                                                break;
                                            } else {
                                                u32 m91;
                                                u64 l13 = (u64)((u64)v84 + 0x8);
                                                u64 l14 = (u64)v85;
                                                u64 l15 = (u64)((u64)v83 + 0x10);
                                                for (;;) {
                                                    u32 v86 = At<u32>((void*)l13, 0x0);
                                                    if (v86 == 0xDF1765B9u) {
                                                        u32 v87 = At<u32>((void*)l15, 0x0);
                                                        m91 = v87;
                                                        break;
                                                    } else {
                                                        u64 t27 = (u64)(l14 - 0x1ull);
                                                        if (l14 != 0x1ull) {
                                                            u64 nl13 = (u64)((u64)l13 + 0x4);
                                                            u64 nl14 = t27;
                                                            u64 nl15 = (u64)((u64)l15 + 0x4);
                                                            l13 = nl13;
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            continue;
                                                        } else {
                                                            m91 = 0xFFFFFFFF;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m96 = m91;
                                                break;
                                            }
                                        } else {
                                            m96 = 0xFFFFFFFF;
                                            break;
                                        }
                                    }
                                }
                            }
                            m100 = m96;
                        }
                        self->mUnk25EC = m100;
                    }
                }
            }
        }
    }
    u64 v88 = self->mUnk10;
    At<u32>(frame, 0xA0) = 0x327E6E8A;
    At<void*>(frame, 0x18) = (frame + 0x70);
    At<u64>(frame, 0x98) = 0x0;
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    u64 v89 = At<u64>((void*)v88, 0x58);
    u64 v90 = (u64)(s32)At<u32>((void*)v88, 0x50);
    At<u64>(frame, 0xA8) = 0x0;
    At<u8>(frame, 0x38) = 0x0;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x78) = (u8*)v88 + 0x40;
    u32 v91 = At<u32>(G_71019FA128, 0);
    u64 t28 = (u64)(v89 + (u64)(s64)(s32)(u32)v90 * (u64)(s64)(s32)0x30u);
    At<u32>(frame, 0x90) = v91;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x8) = v89;
    At<u64>(frame, 0x10) = t28;
    if (!((u32)v90 == 0)) {
        Fn_7100085A70((frame + 0x70), (frame + 0x8), t28, (frame + 0x20));
        u64 v92 = At<u64>(frame, 0x8);
        u64 v93 = At<u64>(frame, 0x10);
        if (!(v92 == v93)) {
            u32 v94 = At<u32>(frame, 0x68);
            if (!((u32)(v94 + 0x1u) == 0)) {
                u64 t29 = (u64)((u64)v94 & 0x1FFFFull);
                u64 t30 = (u64)((u64)(u64)a1 + (t29 << 4));
                u64 t31 = (u64)((u8*)t30) + 0x570160ull;
                u64 v95 = At<u64>((void*)t31, 0x0);
                if (!(v95 == 0)) {
                    u32 v96 = At<u32>((void*)v95, 0x18);
                    if (!(v96 != v94)) {
                        u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
                        u32 t32 = (u32)(v97 & 0x6u);
                        if (!(t32 != 0x2u)) {
                            u64 v98 = At<u64>((void*)v95, 0x0);
                            u64 v99 = At<u64>((void*)v98, 0x10);
                            u64 r21 = ((u64 (*)(u64))v99)(v95);
                            if (!((u32)r21 != 0xC7DA72Du)) {
                                At<void*>(frame, 0x8) = self;
                                At<void*>(frame, 0x10) = G_7101231448;
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = 0x0;
                                new ((frame + 0x70)) Result(Fn_710059A08C((u8*)v95 + 0x58, (frame + 0x8)));
                                u64 v100 = At<u64>(frame, 0x70);
                                At<u64>(frame, 0x70) = 0x0;
                                u64 v101 = self->mUnkD8;
                                if (v101 != v100) {
                                    self->mUnkD8 = v100;
                                    if (!(v101 == 0)) {
                                        u64 v102 = At<u64>((void*)v101, 0x0);
                                        u64 v103 = At<u64>((void*)v102, 0x8);
                                        ((void (*)(u64))v103)(v101);
                                        u64 v104 = At<u64>(frame, 0x70);
                                        if (!(v104 == 0)) {
                                            At<u64>(frame, 0x70) = 0x0;
                                            u64 v105 = At<u64>((void*)v104, 0x0);
                                            u64 v106 = At<u64>((void*)v105, 0x8);
                                            ((void (*)(u64))v106)(v104);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v107 = self->mUnk20;
    u64 v108 = At<u64>((void*)v107, 0xF0);
    u64 v109 = (u64)(s32)At<u32>((void*)v107, 0xE8);
    u64 m132;
    if ((u32)v109 == 0) {
        u64 t33 = (u64)(v108 + (v109 << 2));
        u64 m121;
        if (v108 == t33) {
            m121 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v110 = At<u64>((void*)v107, 0xB0);
            u64 t34 = (u64)(v108 - v108);
            u64 t35 = (u64)(v110 + t34);
            m121 = t35;
        }
        m132 = m121;
    } else {
        u64 t36 = (u64)(v109 << 2);
        u64 m125;
        u64 l16 = v108;
        u64 l17 = t36;
        for (;;) {
            u32 v111 = At<u32>((void*)l16, 0x0);
            if (v111 == 0x21C57D2Bu) {
                u64 t37 = (u64)(v108 + (v109 << 2));
                if (l16 == t37) {
                    m125 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v112 = At<u64>((void*)v107, 0xB0);
                    u64 t38 = (u64)(l16 - v108);
                    u64 t39 = (u64)(v112 + t38);
                    m125 = t39;
                    break;
                }
            } else {
                u64 t40 = (u64)(l17 - 0x4ull);
                if (l17 != 0x4ull) {
                    u64 nl16 = (u64)((u64)l16 + 0x4);
                    u64 nl17 = t40;
                    l16 = nl16;
                    l17 = nl17;
                    continue;
                } else {
                    m125 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m132 = m125;
    }
    u32 v113 = At<u32>((void*)m132, 0x0);
    if (!((u32)(v113 + 0x1u) == 0)) {
        u64 t41 = (u64)((u64)v113 & 0x1FFFFull);
        u64 t42 = (u64)((u64)(u64)a1 + (t41 << 4));
        u64 t43 = (u64)((u8*)t42) + 0x570160ull;
        u64 v114 = At<u64>((void*)t43, 0x0);
        if (!(v114 == 0)) {
            u32 v115 = At<u32>((void*)v114, 0x18);
            if (!(v115 != v113)) {
                u32 v116 = (u32)At<u8>((void*)v114, 0x1C);
                u32 t44 = (u32)(v116 & 0x6u);
                if (!(t44 != 0x2u)) {
                    u64 v117 = At<u64>((void*)v114, 0x0);
                    u64 v118 = At<u64>((void*)v117, 0x10);
                    u64 r25 = ((u64 (*)(u64, u64, u64))v118)(v114, 0x0, 0x0);
                    if (!((u32)r25 != 0x21C57D2Bu)) {
                        u64 r26 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        u64 v119 = self->mUnk20;
                        u64 v120 = At<u64>(a1, 0x6F02B8);
                        if (v120 == 0) {
                            new ((frame + 0x8)) Result(Fn_71003B45D0());
                        } else {
                            u32 v121 = At<u32>((void*)v114, 0x140);
                            if ((u32)(v121 + 0x1u) == 0) {
                                new ((frame + 0x8)) Result(Fn_71003B45D0());
                            } else {
                                u64 t45 = (u64)((u64)v121 & 0x7FFull);
                                u64 t46 = (u64)(v120 + (t45 << 3));
                                u64 v122 = At<u64>((void*)t46, 0x10);
                                if (v122 == 0) {
                                    new ((frame + 0x8)) Result(Fn_71003B45D0());
                                } else {
                                    u32 v123 = At<u32>((void*)v122, 0x0);
                                    if (v123 != v121) {
                                        new ((frame + 0x8)) Result(Fn_71003B45D0());
                                    } else {
                                        u64 v124 = At<u64>((void*)v122, 0x150);
                                        u64 v125 = At<u64>((void*)v122, 0x158);
                                        At<u64>(frame, 0x8) = v124;
                                        At<u64>(frame, 0x10) = v125;
                                        u32 v126 = At<u32>((void*)v122, 0x160);
                                        At<u32>(frame, 0x18) = v126;
                                    }
                                }
                            }
                        }
                        u64 v127 = self->mUnk30;
                        f32 v128 = At<f32>((void*)v127, 0xDA8);
                        At<void*>((void*)r26, 0x0) = G_710179F3D8;
                        At<u32>((void*)r26, 0x8) = 0xFFFFFFFF;
                        u32 v129 = At<u32>((void*)v119, 0x18);
                        At<u32>((void*)r26, 0x2C) = 0x0;
                        At<u32>((void*)r26, 0x34) = 0x0;
                        At<u8>((void*)r26, 0x38) = 0x0;
                        At<u32>((void*)r26, 0xC) = v129;
                        At<f32>((void*)r26, 0x28) = v128;
                        At<f32>((void*)r26, 0x30) = v128;
                        u32 v130 = At<u32>(frame, 0x18);
                        u64 v131 = At<u64>(frame, 0x8);
                        u64 v132 = At<u64>(frame, 0x10);
                        At<void*>((void*)r26, 0x0) = G_710179FBD0;
                        At<u64>((void*)r26, 0x10) = v131;
                        At<u64>((void*)r26, 0x18) = v132;
                        At<u32>((void*)r26, 0x20) = v130;
                        At<u32>((void*)r26, 0x24) = 0x0;
                        Fn_7100CC38DC((u8*)self + 0x2F8, r26);
                        u64 r32 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        u64 v133 = self->mUnk20;
                        u64 v134 = At<u64>(a1, 0x6F02B8);
                        if (v134 == 0) {
                            new ((frame + 0x8)) Result(Fn_71003B45D0());
                        } else {
                            u32 v135 = At<u32>((void*)v114, 0x140);
                            if ((u32)(v135 + 0x1u) == 0) {
                                new ((frame + 0x8)) Result(Fn_71003B45D0());
                            } else {
                                u64 t47 = (u64)((u64)v135 & 0x7FFull);
                                u64 t48 = (u64)(v134 + (t47 << 3));
                                u64 v136 = At<u64>((void*)t48, 0x10);
                                if (v136 == 0) {
                                    new ((frame + 0x8)) Result(Fn_71003B45D0());
                                } else {
                                    u32 v137 = At<u32>((void*)v136, 0x0);
                                    if (v137 != v135) {
                                        new ((frame + 0x8)) Result(Fn_71003B45D0());
                                    } else {
                                        u64 v138 = At<u64>((void*)v136, 0x150);
                                        u64 v139 = At<u64>((void*)v136, 0x158);
                                        At<u64>(frame, 0x8) = v138;
                                        At<u64>(frame, 0x10) = v139;
                                        u32 v140 = At<u32>((void*)v136, 0x160);
                                        At<u32>(frame, 0x18) = v140;
                                    }
                                }
                            }
                        }
                        u64 v141 = self->mUnk30;
                        f32 v142 = At<f32>((void*)v141, 0xDA8);
                        At<void*>((void*)r32, 0x0) = G_710179F3D8;
                        At<u32>((void*)r32, 0x8) = 0xFFFFFFFF;
                        u32 v143 = At<u32>((void*)v133, 0x18);
                        At<u32>((void*)r32, 0x2C) = 0x0;
                        At<u32>((void*)r32, 0x34) = 0x0;
                        At<u8>((void*)r32, 0x38) = 0x0;
                        At<u32>((void*)r32, 0xC) = v143;
                        f32 t49 = v142 + 0.25f;
                        u32 v144 = At<u32>(frame, 0x18);
                        At<u32>((void*)r32, 0x20) = v144;
                        At<u32>((void*)r32, 0x24) = 0x0;
                        u64 v145 = At<u64>(frame, 0x8);
                        u64 v146 = At<u64>(frame, 0x10);
                        At<void*>((void*)r32, 0x0) = G_710179FBD0;
                        At<u64>((void*)r32, 0x10) = v145;
                        At<u64>((void*)r32, 0x18) = v146;
                        At<f32>((void*)r32, 0x28) = t49;
                        At<f32>((void*)r32, 0x30) = t49;
                        Fn_7100CC38DC((u8*)self + 0x308, r32);
                    }
                }
            }
        }
    }
    u64 v147 = self->mUnk20;
    u64 v148 = At<u64>((void*)v147, 0xF0);
    u64 v149 = (u64)(s32)At<u32>((void*)v147, 0xE8);
    u64 m162;
    if ((u32)v149 == 0) {
        u64 t50 = (u64)(v148 + (v149 << 2));
        u64 m151;
        if (v148 == t50) {
            m151 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v150 = At<u64>((void*)v147, 0xB0);
            u64 t51 = (u64)(v148 - v148);
            u64 t52 = (u64)(v150 + t51);
            m151 = t52;
        }
        m162 = m151;
    } else {
        u64 t53 = (u64)(v149 << 2);
        u64 m155;
        u64 l18 = v148;
        u64 l19 = t53;
        for (;;) {
            u32 v151 = At<u32>((void*)l18, 0x0);
            if (v151 == 0xE860F513u) {
                u64 t54 = (u64)(v148 + (v149 << 2));
                if (l18 == t54) {
                    m155 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v152 = At<u64>((void*)v147, 0xB0);
                    u64 t55 = (u64)(l18 - v148);
                    u64 t56 = (u64)(v152 + t55);
                    m155 = t56;
                    break;
                }
            } else {
                u64 t57 = (u64)(l19 - 0x4ull);
                if (l19 != 0x4ull) {
                    u64 nl18 = (u64)((u64)l18 + 0x4);
                    u64 nl19 = t57;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    m155 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m162 = m155;
    }
    u32 v153 = At<u32>((void*)m162, 0x0);
    if (!((u32)(v153 + 0x1u) == 0)) {
        u64 t58 = (u64)((u64)v153 & 0x1FFFFull);
        u64 t59 = (u64)((u64)(u64)a1 + (t58 << 4));
        u64 t60 = (u64)((u8*)t59) + 0x570160ull;
        u64 v154 = At<u64>((void*)t60, 0x0);
        if (!(v154 == 0)) {
            u32 v155 = At<u32>((void*)v154, 0x18);
            if (!(v155 != v153)) {
                u32 v156 = (u32)At<u8>((void*)v154, 0x1C);
                u32 t61 = (u32)(v156 & 0x6u);
                if (!(t61 != 0x2u)) {
                    u64 v157 = At<u64>((void*)v154, 0x0);
                    u64 v158 = At<u64>((void*)v157, 0x10);
                    u64 r38 = ((u64 (*)(u64, u64, u64))v158)(v154, 0x0, 0x0);
                    if (!((u32)r38 != 0xE860F513u)) {
                        u64 r39 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r39, 0x0) = G_71017C1878;
                        At<u64>((void*)r39, 0x8) = 0x0;
                        At<u64>((void*)r39, 0x10) = 0x0;
                        At<void*>((void*)r39, 0x18) = self;
                        At<void*>((void*)r39, 0x20) = G_7100A04C64;
                        At<u64>((void*)r39, 0x28) = 0x0;
                        At<u64>((void*)r39, 0x30) = 0x0;
                        At<void*>((void*)r39, 0x38) = (u8*)v154 + 0x8B0;
                        u64 v159 = At<u64>((void*)v154, 0x8B8);
                        At<u64>((void*)r39, 0x8) = v159;
                        At<u64>((void*)r39, 0x10) = 0x0;
                        if (!(v159 == 0)) {
                            At<u64>((void*)v159, 0x10) = r39;
                        }
                        u64 v160 = At<u64>((void*)v154, 0x8C0);
                        At<void*>((void*)v154, 0x8C0) = (u8*)v160 + 0x1;
                        u64 v161 = At<u64>((void*)v154, 0x8B0);
                        if (!(v161 != 0)) {
                            At<u64>((void*)v154, 0x8B0) = r39;
                        }
                        u64 v162 = At<u64>((void*)v154, 0x8B8);
                        if (!(v162 != v159)) {
                            At<u64>((void*)v154, 0x8B8) = r39;
                        }
                        u64 v163 = self->mUnkC0;
                        if (v163 != r39) {
                            self->mUnkC0 = r39;
                            if (!(v163 == 0)) {
                                u64 v164 = At<u64>((void*)v163, 0x0);
                                u64 v165 = At<u64>((void*)v164, 0x8);
                                ((void (*)(u64))v165)(v163);
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v166 = self->mUnk20;
    u64 v167 = At<u64>((void*)v166, 0xF0);
    u64 v168 = (u64)(s32)At<u32>((void*)v166, 0xE8);
    u64 m192;
    if ((u32)v168 == 0) {
        u64 t62 = (u64)(v167 + (v168 << 2));
        u64 m181;
        if (v167 == t62) {
            m181 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v169 = At<u64>((void*)v166, 0xB0);
            u64 t63 = (u64)(v167 - v167);
            u64 t64 = (u64)(v169 + t63);
            m181 = t64;
        }
        m192 = m181;
    } else {
        u64 t65 = (u64)(v168 << 2);
        u64 m185;
        u64 l20 = v167;
        u64 l21 = t65;
        for (;;) {
            u32 v170 = At<u32>((void*)l20, 0x0);
            if (v170 == 0x97EE0FEAu) {
                u64 t66 = (u64)(v167 + (v168 << 2));
                if (l20 == t66) {
                    m185 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v171 = At<u64>((void*)v166, 0xB0);
                    u64 t67 = (u64)(l20 - v167);
                    u64 t68 = (u64)(v171 + t67);
                    m185 = t68;
                    break;
                }
            } else {
                u64 t69 = (u64)(l21 - 0x4ull);
                if (l21 != 0x4ull) {
                    u64 nl20 = (u64)((u64)l20 + 0x4);
                    u64 nl21 = t69;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    m185 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m192 = m185;
    }
    u32 v172 = At<u32>((void*)m192, 0x0);
    if (!((u32)(v172 + 0x1u) == 0)) {
        u64 t70 = (u64)((u64)v172 & 0x1FFFFull);
        u64 t71 = (u64)((u64)(u64)a1 + (t70 << 4));
        u64 t72 = (u64)((u8*)t71) + 0x570160ull;
        u64 v173 = At<u64>((void*)t72, 0x0);
        if (!(v173 == 0)) {
            u32 v174 = At<u32>((void*)v173, 0x18);
            if (!(v174 != v172)) {
                u32 v175 = (u32)At<u8>((void*)v173, 0x1C);
                u32 t73 = (u32)(v175 & 0x6u);
                if (!(t73 != 0x2u)) {
                    u64 v176 = At<u64>((void*)v173, 0x0);
                    u64 v177 = At<u64>((void*)v176, 0x10);
                    u64 r41 = ((u64 (*)(u64, u64, u64))v177)(v173, 0x0, 0x0);
                    if (!((u32)r41 != 0x97EE0FEAu)) {
                        u64 r42 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r42, 0x0) = G_71017B7610;
                        At<u64>((void*)r42, 0x8) = 0x0;
                        At<u64>((void*)r42, 0x10) = 0x0;
                        At<void*>((void*)r42, 0x18) = self;
                        At<void*>((void*)r42, 0x20) = G_7101231498;
                        At<u64>((void*)r42, 0x28) = 0x0;
                        At<u64>((void*)r42, 0x30) = 0x0;
                        At<void*>((void*)r42, 0x38) = (u8*)v173 + 0x440;
                        u64 v178 = At<u64>((void*)v173, 0x448);
                        At<u64>((void*)r42, 0x8) = v178;
                        At<u64>((void*)r42, 0x10) = 0x0;
                        if (!(v178 == 0)) {
                            At<u64>((void*)v178, 0x10) = r42;
                        }
                        u64 v179 = At<u64>((void*)v173, 0x450);
                        At<void*>((void*)v173, 0x450) = (u8*)v179 + 0x1;
                        u64 v180 = At<u64>((void*)v173, 0x440);
                        if (!(v180 != 0)) {
                            At<u64>((void*)v173, 0x440) = r42;
                        }
                        u64 v181 = At<u64>((void*)v173, 0x448);
                        if (!(v181 != v178)) {
                            At<u64>((void*)v173, 0x448) = r42;
                        }
                        u64 v182 = self->mUnkC8;
                        if (v182 != r42) {
                            self->mUnkC8 = r42;  // warm 1
                            if (!(v182 == 0)) {  // warm 1
                                u64 v183 = At<u64>((void*)v182, 0x0);  // warm 1
                                u64 v184 = At<u64>((void*)v183, 0x8);  // warm 1
                                ((void (*)(u64))v184)(v182);  // warm 1
                            }
                        }
                    }
                }
            }
        }
    }
    Fn_710033BB38((u8*)self + 0x108, 0x1, 0x0);
    u64 v185 = self->mUnk30;
    At<u64>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    f32 v186 = At<f32>((void*)v185, 0xDA8);
    u64 r45 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<u32>((void*)r45, 0x8) = 0x1;
    At<void*>((void*)r45, 0x0) = G_71017C7030;
    u64 v187 = At<u64>(G_7101822E08, 0);
    __atomic_add_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r45, 0x20) = v187;
    At<void*>((void*)r45, 0x10) = G_71017E3790;
    At<u64>((void*)r45, 0x18) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r45, 0x10) = G_71017F77B8;
    u32 m217;
    u32 t83 = __atomic_sub_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m217 = t83;
    if ((s32)m217 <= (s32)0x0u) {
        u64 v188 = At<u64>((void*)v187, 0x0);  // warm 1
        u64 v189 = At<u64>((void*)v188, 0x8);  // warm 1
        ((void (*)(u64))v189)(v187);  // warm 1
    }
    u64 v190 = At<u64>(frame, 0x8);
    At<void*>((void*)r45, 0x10) = G_71017F7728;
    u32 v191 = At<u32>(frame, 0x10);
    At<f32>((void*)r45, 0x34) = v186;
    At<u64>((void*)r45, 0x28) = v190;
    At<u32>((void*)r45, 0x30) = v191;
    __atomic_add_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v192 = (u64)(s32)self->mUnk108;
    u64 r47 = Fn_710011B5A4((u8*)self + 0x108, (u8*)v192 + 0x1);
    u32 v193 = (u32)self->mUnk10C;
    u64 m237;
    if (v193 != 0) {
        u32 v194 = self->mUnk128;  // warm 1
        u32 v195 = self->mUnk12C;  // warm 1
        u32 m228;  // warm 1
        u64 m226;  // warm 1
        if ((s32)v194 >= (s32)v195) {  // warm 1
            u32 t90 = (u32)(v195 << 1);  // warm 1
            u32 t91 = (u32)((v195 == 0x0u) ? 0x4u : t90);  // warm 1
            u64 t92 = (u64)(s32)t91;  // warm 1
            u64 r48 = Fn_ReserveHeapShared37A6D8((u8*)self + 0x128, t92);  // warm 1
            u32 v196 = self->mUnk128;  // warm 1
            m228 = v196;  // warm 1
            m226 = r48;  // warm 1
        } else {
            m228 = v194;  // warm 1
            m226 = r47;  // warm 1
        }
        u64 v197 = self->mUnk130;  // warm 1
        u32 t93 = (u32)(m228 + 0x1u);  // warm 1
        self->mUnk128 = t93;  // warm 1
        u64 t94 = (u64)(v197 + ((u64)(s32)m228 << 4));  // warm 1
        At<void*>((void*)t94, 0x0) = (u8*)r45 + 0x10;  // warm 1
        At<u64>((void*)t94, 0x8) = r45;  // warm 1
        __atomic_add_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        u64 v198 = self->mUnk130;  // warm 1
        self->mUnk138 = v198;  // warm 1
        m237 = m226;  // warm 1
    } else {
        u64 v199 = (u64)(s32)self->mUnk110;
        u64 t99 = (u64)((u64)((u64)self + 0x110) + (v199 << 4));
        At<void*>((void*)t99, 0x8) = (u8*)r45 + 0x10;
        At<u64>((void*)t99, 0x10) = r45;
        __atomic_add_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v200 = self->mUnk110;
        u32 t104 = (u32)(v200 + 0x1u);
        self->mUnk110 = t104;
        m237 = r47;
    }
    u32 v201 = self->mUnk108;
    u32 t105 = (u32)(v201 + 0x1u);
    self->mUnk108 = t105;
    u32 m243;
    u32 t107 = __atomic_sub_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m243 = t107;
    u64 m248;
    if ((s32)m243 <= (s32)0x0u) {
        u64 v202 = At<u64>((void*)v187, 0x0);  // warm 1
        u64 v203 = At<u64>((void*)v202, 0x8);  // warm 1
        u64 r49 = ((u64 (*)(u64))v203)(v187);  // warm 1
        m248 = r49;  // warm 1
    } else {
        m248 = m237;
    }
    u32 m251;
    u32 t111 = __atomic_sub_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m251 = t111;
    u64 m256;
    if ((s32)m251 <= (s32)0x0u) {
        u64 v204 = At<u64>((void*)v187, 0x0);  // warm 1
        u64 v205 = At<u64>((void*)v204, 0x8);  // warm 1
        u64 r50 = ((u64 (*)(u64))v205)(v187);  // warm 1
        m256 = r50;  // warm 1
    } else {
        m256 = m248;
    }
    return m256;
}
