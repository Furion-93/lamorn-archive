// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710025E770(void*, void*) __asm__("Fn_710025E770");
u64 Fn_710025EFE0(void*, u64, u64, u64) __asm__("Fn_710025EFE0");
void Fn_710025F540(void*, u64) __asm__("Fn_710025F540");

struct Obj25E770 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x24];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    void* mUnk48;  // 0x48
};

void Init25E770(Obj25E770* self, u8* a1, f32 f0);

// 0x710025E770
void Init25E770(Obj25E770* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if (!((s64)t0 < (s64)0xA0ull)) {
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            u32 v0 = self->mUnk00;
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x50ull);
            u32 v1 = At<u32>((void*)t4, 0x0);
            u32 m16;
            if ((s32)v1 >= (s32)v0) {
                m16 = v1;
            } else {
                Fn_710025F540(self, t4);
                u32 v2 = At<u32>((void*)t4, 0x0);
                m16 = v2;
            }
            u32 v3 = At<u32>(a1, -0x50);
            u32 m435;
            if ((s32)v3 >= (s32)m16) {
                m435 = m16;
            } else {
                At<u32>(frame, 0x10) = v3;
                u32 v4 = At<u32>(a1, -0x48);
                At<u32>(frame, 0x18) = v4;
                u32 v5 = (u32)At<u8>(a1, -0x44);
                At<u8>(frame, 0x1C) = (u8)v5;
                At<u32>(a1, -0x48) = 0x0;
                At<u8>(a1, -0x44) = 0x0;
                u64 v6 = (u64)(s32)At<u32>(a1, -0x40);
                At<u32>(frame, 0x20) = (u32)v6;
                u32 m25;
                if ((s32)(u32)v6 < (s32)0x1u) {
                    m25 = v5;
                } else {
                    u64 l0 = (u64)((u64)a1 - 0x38);
                    u64 l1 = v6;
                    u64 l2 = (u64)(u64)(frame + 0x28);
                    for (;;) {
                        u64 v7 = At<u64>((void*)l0, 0x0);
                        At<u64>((void*)l2, 0x0) = v7;
                        u64 v8 = At<u64>((void*)l0, 0x8);
                        u64 v9 = At<u64>((void*)l0, 0x10);
                        At<u64>((void*)l2, 0x8) = v8;
                        At<u64>((void*)l2, 0x10) = v9;
                        u64 v10 = At<u64>((void*)l0, 0x18);
                        At<u64>((void*)l2, 0x18) = v10;
                        if (v10 != 0) {
                            At<u64>((void*)l2, 0x0) = l2;
                        }
                        u64 t5 = (u64)(l1 - 0x1ull);
                        if (l1 != 0x1ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x20);
                            u64 nl1 = t5;
                            u64 nl2 = (u64)((u64)l2 + 0x20);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v11 = (u32)At<u8>(frame, 0x1C);
                    m25 = v11;
                }
                u32 v12 = At<u32>(a1, -0x18);
                At<u32>(a1, -0x40) = 0x0;
                At<u32>(frame, 0x48) = v12;
                u32 v13 = At<u32>(a1, -0x14);
                At<u32>(frame, 0x4C) = v13;
                u64 v14 = At<u64>(a1, -0x10);
                At<u64>(frame, 0x50) = v14;
                u64 t6 = (u64)((m25 == 0x0u) ? (u64)(u64)((frame + 0x28)) : v14);
                At<u64>(a1, -0x18) = 0x0;
                At<u64>(a1, -0x10) = 0x0;
                At<u64>(frame, 0x58) = t6;
                u32 v15 = At<u32>((void*)t4, 0x0);
                At<u32>(a1, -0x50) = v15;
                if (!((u64)((u64)a1 - 0x50) == t4)) {
                    u64 t7 = (u64)((u64)(u64)self + t3 * 0x50ull);
                    u32 v16 = At<u32>((void*)t7, 0x8);
                    At<u32>(a1, -0x48) = v16;
                    u32 v17 = (u32)At<u8>((void*)t7, 0xC);
                    At<u8>(a1, -0x44) = (u8)v17;
                    At<u32>((void*)t7, 0x8) = 0x0;
                    At<u8>((void*)t7, 0xC) = 0x0;
                    u64 v18 = (u64)(s32)At<u32>((void*)t7, 0x10);
                    At<u32>(a1, -0x40) = (u32)v18;
                    if (!((u32)v18 == 0)) {
                        u64 t8 = (u64)((u64)((u64)t7 + 0x18) + (v18 << 5));
                        u64 l3 = (u64)((u64)a1 - 0x38);
                        u64 l4 = (u64)((u64)t7 + 0x18);
                        for (;;) {
                            At<u64>((void*)l3, 0x10) = 0x0;
                            At<u64>((void*)l3, 0x18) = 0x0;
                            At<u64>((void*)l3, 0x0) = 0x0;
                            At<u64>((void*)l3, 0x8) = 0x0;
                            u64 v19 = At<u64>((void*)l4, 0x0);
                            At<u64>((void*)l3, 0x0) = v19;
                            u64 v20 = At<u64>((void*)l4, 0x8);
                            u64 v21 = At<u64>((void*)l4, 0x10);
                            At<u64>((void*)l3, 0x8) = v20;
                            At<u64>((void*)l3, 0x10) = v21;
                            u64 v22 = At<u64>((void*)l4, 0x18);
                            At<u64>((void*)l3, 0x18) = v22;
                            if (v22 != 0) {
                                At<u64>((void*)l3, 0x0) = l3;
                            }
                            if ((u8*)((u64)l4 + 0x20) != (u8*)t8) {
                                u64 nl3 = (u64)((u64)l3 + 0x20);
                                u64 nl4 = (u64)((u64)l4 + 0x20);
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    At<u32>((void*)t7, 0x10) = 0x0;
                    u64 t9 = (u64)((u64)(u64)self + t3 * 0x50ull);
                    u64 v23 = At<u64>(a1, -0x10);
                    At<u32>(a1, -0x18) = 0x0;
                    u64 t10 = (u64)(t9 + 0x38ull);
                    if (v23 != 0) {
                        HeapFree((void*)v23);
                    }
                    u32 v30 = At<u32>((void*)t10, 0x0);
                    At<u32>(a1, -0x18) = v30;
                    u64 t16 = (u64)((u64)(u64)self + t3 * 0x50ull);
                    u32 v31 = At<u32>((void*)t16, 0x3C);
                    At<u32>(a1, -0x14) = v31;
                    u64 v32 = At<u64>((void*)t16, 0x40);
                    At<u64>(a1, -0x10) = v32;
                    At<u64>((void*)t10, 0x0) = 0x0;
                    At<u64>((void*)t10, 0x8) = 0x0;
                    u32 v33 = (u32)At<u8>(a1, -0x44);
                    u64 m77;
                    if (v33 != 0) {
                        u64 v34 = At<u64>(a1, -0x10);
                        m77 = v34;
                    } else {
                        m77 = (u64)((u64)a1 - 0x38);
                    }
                    At<u64>(a1, -0x8) = m77;
                    u64 t17 = (u64)((u64)(u64)self + t3 * 0x50ull);
                    At<void*>((void*)t17, 0x48) = (u8*)t7 + 0x18;
                    At<u8>((void*)t7, 0xC) = 0x0;
                }
                u32 v35 = At<u32>(frame, 0x10);
                u32 v36 = self->mUnk00;
                u64 m334;
                void* m325;
                u64 m333;
                if ((s32)v35 < (s32)v36) {
                    At<u32>((void*)t4, 0x0) = v36;
                    u64 t18 = (u64)((u64)(u64)self + t3 * 0x50ull);
                    u32 v37 = (u32)self->mUnk0C;
                    u32 v38 = self->mUnk08;
                    At<u8>((void*)t18, 0xC) = (u8)v37;
                    u64 v39 = (u64)(s32)self->mUnk10;
                    self->mUnk0C = 0x0;
                    At<u32>((void*)t18, 0x8) = v38;
                    self->mUnk08 = 0x0;
                    At<u32>((void*)t18, 0x10) = (u32)v39;
                    if (!((u32)v39 == 0)) {
                        u64 t19 = (u64)(t3 + (t3 << 2));
                        u64 t21 = (u64)((u64)((u64)self + 0x18) + (v39 << 5));
                        u64 l5 = (u64)(u64)self;
                        for (;;) {
                            u64 t22 = (u64)&((Elem10*)(l5))[t19];
                            At<u64>((void*)t22, 0x18) = 0x0;
                            At<u64>((void*)t22, 0x28) = 0x0;
                            At<u64>((void*)t22, 0x30) = 0x0;
                            At<u64>((void*)t22, 0x20) = 0x0;
                            u64 v40 = At<u64>((void*)l5, 0x18);
                            At<u64>((void*)t22, 0x18) = v40;
                            u64 v41 = At<u64>((void*)l5, 0x20);
                            u64 v42 = At<u64>((void*)l5, 0x28);
                            At<u64>((void*)t22, 0x20) = v41;
                            At<u64>((void*)t22, 0x28) = v42;
                            u64 v43 = At<u64>((void*)l5, 0x30);
                            At<u64>((void*)t22, 0x30) = v43;
                            if (v43 != 0) {
                                At<void*>((void*)t22, 0x18) = (u8*)t22 + 0x18;
                            }
                            if ((u8*)((u64)l5 + 0x38) != (u8*)t21) {
                                l5 = (u64)((u64)l5 + 0x20);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk10 = 0x0;
                    u64 t23 = (u64)((u64)(u64)self + t3 * 0x50ull);
                    u64 v44 = At<u64>((void*)t23, 0x40);
                    At<u32>((void*)t23, 0x38) = 0x0;
                    u64 m145;
                    if (v44 != 0) {
                        u64 v45 = At<u64>(G_710182C348, 0x10);
                        u64 v46 = At<u64>(G_710182C348, 0);
                        u64 t24 = (u64)(v44 - v46);
                        u64 t25 = (u64)(t24 >> 17);
                        u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
                        u64 t27 = (u64)((u8*)v45) + t26;
                        u64 v47 = At<u64>((void*)t27, 0x0);
                        u64 v48 = At<u64>(G_710182C368, 0);
                        u64 t28 = (u64)((v47 == 0x0ull) ? v48 : v47);
                        u64 m122;
                        if (t28 == 0) {
                            m122 = (u64)((u64)self + 0x38);
                        } else {
                            u64 v49 = At<u64>((void*)t28, 0x0);
                            At<void*>(frame, 0x8) = (u8*)self + 0x38;
                            u64 v50 = At<u64>((void*)v49, 0x30);
                            ((void (*)(u64, u64))v50)(t28, v44);
                            u64 v51 = At<u64>(frame, 0x8);
                            m122 = v51;
                        }
                        m145 = m122;
                    } else {
                        m145 = (u64)((u64)self + 0x38);
                    }
                    u32 v52 = self->mUnk38;
                    u64 t29 = (u64)((u64)(u64)self + t3 * 0x50ull);
                    At<u32>((void*)t23, 0x38) = v52;
                    u32 v53 = self->mUnk3C;
                    At<u32>((void*)t29, 0x3C) = v53;
                    u64 v54 = self->mUnk40;
                    At<u64>((void*)t23, 0x40) = v54;
                    At<u64>((void*)m145, 0x0) = 0x0;
                    At<u64>((void*)m145, 0x8) = 0x0;
                    u32 v55 = (u32)At<u8>((void*)t18, 0xC);
                    u64 m158;
                    if (v55 != 0) {
                        u64 v56 = At<u64>((void*)t23, 0x40);
                        m158 = v56;
                    } else {
                        u64 t30 = (u64)((u64)(u64)self + t3 * 0x50ull);
                        u64 t31 = (u64)(t30 + 0x18ull);
                        m158 = t31;
                    }
                    u64 t32 = (u64)((u64)(u64)self + t3 * 0x50ull);
                    At<u64>((void*)t32, 0x48) = m158;
                    self->mUnk48 = (u8*)self + 0x18;
                    self->mUnk0C = 0x0;
                    u32 v57 = At<u32>(frame, 0x10);
                    self->mUnk00 = v57;
                    if (!((u8*)((frame + 0x10)) == (u8*)self)) {
                        u32 v58 = At<u32>(frame, 0x18);
                        self->mUnk08 = v58;
                        At<u32>(frame, 0x18) = 0x0;
                        u32 v59 = (u32)At<u8>(frame, 0x1C);
                        self->mUnk0C = (u8)v59;
                        At<u8>(frame, 0x1C) = 0x0;
                        u64 v60 = (u64)(s32)At<u32>(frame, 0x20);
                        self->mUnk10 = (u32)v60;
                        if ((u32)v60 != 0) {
                            u64 t33 = (u64)((u64)(u64)((frame + 0x28)) + (v60 << 5));
                            u64 l6 = (u64)((u64)self + 0x18);
                            u64 l7 = (u64)(u64)(frame + 0x28);
                            for (;;) {
                                u64 v61 = At<u64>((void*)l7, 0x0);
                                At<u64>((void*)l6, 0x0) = v61;
                                u64 v62 = At<u64>((void*)l7, 0x8);
                                u64 v63 = At<u64>((void*)l7, 0x10);
                                At<u64>((void*)l6, 0x8) = v62;
                                At<u64>((void*)l6, 0x10) = v63;
                                u64 v64 = At<u64>((void*)l7, 0x18);
                                At<u64>((void*)l6, 0x18) = v64;
                                if (v64 != 0) {
                                    At<u64>((void*)l6, 0x0) = l6;
                                }
                                if ((u8*)((u64)l7 + 0x20) != (u8*)t33) {
                                    u64 nl6 = (u64)((u64)l6 + 0x20);
                                    u64 nl7 = (u64)((u64)l7 + 0x20);
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v65 = self->mUnk40;
                            At<u32>(frame, 0x20) = 0x0;
                            self->mUnk38 = 0x0;
                            if (!(v65 == 0)) {
                                HeapFree((void*)v65);
                            }
                        } else {
                            At<u32>(frame, 0x20) = 0x0;
                        }
                        u32 v72 = At<u32>(frame, 0x48);
                        self->mUnk38 = v72;
                        u32 v73 = At<u32>(frame, 0x4C);
                        self->mUnk3C = v73;
                        u64 v74 = At<u64>(frame, 0x50);
                        self->mUnk40 = v74;
                        m334 = (u64)(u64)self;
                        m325 = (u8*)self + 0xC;
                        m333 = v74;
                        goto tail0;
                    }
                } else {
                    At<u32>((void*)t4, 0x0) = v35;
                    if (!((u8*)((frame + 0x10)) == (u8*)t4)) {
                        u64 t39 = (u64)((u64)(u64)self + t3 * 0x50ull);
                        u32 v75 = At<u32>(frame, 0x18);
                        At<u32>((void*)t39, 0x8) = v75;
                        u32 v76 = (u32)At<u8>(frame, 0x1C);
                        At<u8>((void*)t39, 0xC) = (u8)v76;
                        At<u32>(frame, 0x18) = 0x0;
                        At<u8>(frame, 0x1C) = 0x0;
                        u64 v77 = (u64)(s32)At<u32>(frame, 0x20);
                        At<u32>((void*)t39, 0x10) = (u32)v77;
                        if (!((u32)v77 == 0)) {
                            u64 t40 = (u64)((u64)(u64)((frame + 0x28)) + (v77 << 5));
                            u64 t41 = (u64)((u64)(u64)self + t3 * 0x50ull);
                            u64 t42 = (u64)(t41 + 0x18ull);
                            u64 l8 = (u64)(u64)(frame + 0x28);
                            u64 l9 = t42;
                            for (;;) {
                                u64 v78 = At<u64>((void*)l8, 0x0);
                                At<u64>((void*)l9, 0x0) = v78;
                                u64 v79 = At<u64>((void*)l8, 0x8);
                                u64 v80 = At<u64>((void*)l8, 0x10);
                                At<u64>((void*)l9, 0x8) = v79;
                                At<u64>((void*)l9, 0x10) = v80;
                                u64 v81 = At<u64>((void*)l8, 0x18);
                                At<u64>((void*)l9, 0x18) = v81;
                                if (v81 != 0) {
                                    At<u64>((void*)l9, 0x0) = l9;
                                }
                                if ((u8*)((u64)l8 + 0x20) != (u8*)t40) {
                                    u64 nl8 = (u64)((u64)l8 + 0x20);
                                    u64 nl9 = (u64)((u64)l9 + 0x20);
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<u32>(frame, 0x20) = 0x0;
                        u64 t43 = (u64)((u64)(u64)self + t3 * 0x50ull);
                        u64 v82 = At<u64>((void*)t43, 0x40);
                        At<u32>((void*)t43, 0x38) = 0x0;
                        if (v82 != 0) {
                            HeapFree((void*)v82);
                        }
                        u32 v89 = At<u32>(frame, 0x48);
                        u64 t49 = (u64)((u64)(u64)self + t3 * 0x50ull);
                        At<u32>((void*)t43, 0x38) = v89;
                        u32 v90 = At<u32>(frame, 0x4C);
                        At<u32>((void*)t49, 0x3C) = v90;
                        u64 v91 = At<u64>(frame, 0x50);
                        At<u64>((void*)t43, 0x40) = v91;
                        m334 = t4;
                        m325 = (u8*)t39 + 0xC;
                        m333 = v91;
                        goto tail0;
                    }
                }
                goto tail1;
                tail0:;
                {
                    At<u64>(frame, 0x48) = 0x0;
                    At<u64>(frame, 0x50) = 0x0;
                    u32 v92 = (u32)At<u8>((void*)m325, 0x0);
                    At<u8>(frame, 0x1C) = 0x0;
                    u64 t50 = (u64)((v92 == 0x0u) ? (u64)((u64)m334 + 0x18) : m333);
                    At<u64>((void*)m334, 0x48) = t50;
                    At<void*>(frame, 0x58) = (frame + 0x28);
                }
                tail1:;
                u64 v93 = At<u64>(frame, 0x50);
                if (v93 != 0) {
                    HeapFree((void*)v93);
                }
                u32 v100 = At<u32>((void*)t4, 0x0);
                m435 = v100;
            }
            At<u32>(frame, 0x10) = m435;
            u64 t56 = (u64)((u64)(u64)self + t3 * 0x50ull);
            At<u32>(frame, 0x18) = 0x0;
            At<u8>(frame, 0x1C) = 0x0;
            At<u32>(frame, 0x20) = 0x0;
            At<void*>(frame, 0x58) = (frame + 0x28);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x50) = 0x0;
            u64 v101 = At<u64>((void*)t56, 0x48);
            u64 v102 = (u64)(s32)At<u32>((void*)t56, 0x8);
            u64 t57 = (u64)(v101 + (v102 << 5));
            Fn_710025EFE0((frame + 0x18), (u64)(u64)(frame + 0x28), v101, t57);
            void* m441;
            u64 l10 = (u64)(u64)self;
            u64 l11 = (u64)((u64)a1 - 0xA0);
            for (;;) {
                u32 v103 = At<u32>(frame, 0x10);
                u64 l12 = l10;
                u64 l13 = l10;
                for (;;) {
                    u32 v104 = At<u32>((void*)l12, 0x50);
                    if ((s32)v104 < (s32)v103) {
                        u64 nl12 = (u64)((u64)l12 + 0x50);
                        u64 nl13 = (u64)((u64)l13 + 0x50);
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 l14 = l11;
                for (;;) {
                    u32 v105 = At<u32>((void*)l14, 0x0);
                    if ((s32)v103 < (s32)v105) {
                        l14 = (u64)((u64)l14 - 0x50);
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l12 + 0x50) >= (u64)(u64)((u8*)l14)) {
                    m441 = (u8*)l13 + 0x50;
                    break;
                } else {
                    Fn_710025F540((u8*)l12 + 0x50, (u64)(u64)(u8*)l14);
                    u64 nl10 = (u64)((u64)l12 + 0x50);
                    u64 nl11 = (u64)((u64)l14 - 0x50);
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                }
            }
            Fn_710025E770(self, m441);
            Fn_710025E770(m441, a1);
            u64 v106 = At<u64>(frame, 0x50);
            if (v106 != 0) {
                HeapFree((void*)v106);
            }
        } else {
            if (!((u64)((u64)self + 0x50) >= (u64)(u64)a1)) {
                u64 l17 = (u64)(u64)self;
                u64 l18 = (u64)((u64)self + 0x50);
                for (;;) {
                    u64 v113 = At<u64>((void*)l17, 0x98);
                    u64 v114 = (u64)(s32)At<u32>((void*)l17, 0x58);
                    u64 t63 = (u64)(v113 + (v114 << 5));
                    u32 v115 = At<u32>((void*)l18, 0x0);
                    At<u8>(frame, 0x1C) = 0x0;
                    At<u32>(frame, 0x20) = 0x0;
                    At<u32>(frame, 0x10) = v115;
                    At<u32>(frame, 0x18) = 0x0;
                    At<void*>(frame, 0x58) = (frame + 0x28);
                    At<u64>(frame, 0x48) = 0x0;
                    At<u64>(frame, 0x50) = 0x0;
                    Fn_710025EFE0((frame + 0x18), (u64)(u64)(frame + 0x28), v113, t63);
                    u64 m476;
                    if (l18 <= (u64)(u64)self) {
                        m476 = l18;
                    } else {
                        u64 m467;
                        u64 l19 = l18;
                        for (;;) {
                            u32 v116 = At<u32>(frame, 0x10);
                            u32 v117 = At<u32>((void*)l19, -0x50);
                            if ((s32)v116 >= (s32)v117) {
                                m467 = l19;
                                break;
                            } else {
                                At<u32>((void*)l19, 0x0) = v117;
                                u64 v118 = At<u64>((void*)l19, -0x8);
                                u64 v119 = (u64)(s32)At<u32>((void*)l19, -0x48);
                                At<u32>((void*)l19, 0x10) = 0x0;
                                At<u32>((void*)l19, 0x38) = 0x0;
                                u64 v120 = At<u64>((void*)l19, 0x48);
                                u64 t64 = (u64)(v118 + (v119 << 5));
                                At<u32>((void*)l19, 0x8) = 0x0;
                                Fn_710025EFE0((u8*)l19 + 0x8, v120, v118, t64);
                                if ((u64)((u64)l19 - 0x50) > (u64)(u64)self) {
                                    l19 = (u64)((u64)l19 - 0x50);
                                    continue;
                                } else {
                                    m467 = (u64)((u64)l19 - 0x50);
                                    break;
                                }
                            }
                        }
                        m476 = m467;
                    }
                    u32 v121 = At<u32>(frame, 0x10);
                    At<u32>((void*)m476, 0x0) = v121;
                    if (!(m476 == (u64)(u64)((frame + 0x10)))) {
                        At<u32>((void*)m476, 0x8) = 0x0;
                        At<u32>((void*)m476, 0x10) = 0x0;
                        u64 v122 = (u64)(s32)At<u32>(frame, 0x18);
                        u64 v123 = At<u64>((void*)m476, 0x48);
                        At<u32>((void*)m476, 0x38) = 0x0;
                        u64 v124 = At<u64>(frame, 0x58);
                        u64 t65 = (u64)(v124 + (v122 << 5));
                        Fn_710025EFE0((u8*)m476 + 0x8, v123, v124, t65);
                    }
                    u64 v125 = At<u64>(frame, 0x50);
                    if (v125 != 0) {
                        HeapFree((void*)v125);
                    }
                    if ((u64)((u64)l18 + 0x50) < (u64)(u64)a1) {
                        u64 nl17 = l18;
                        u64 nl18 = (u64)((u64)l18 + 0x50);
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
