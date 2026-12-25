// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Elem10 {
    u8 mData[0x10];
};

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
Pair2 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
void Fn_71001F43E4(void*) __asm__("Fn_71001F43E4");
void Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
void Fn_710044EBE8(u64, void*) __asm__("Fn_710044EBE8");
Pair2 Fn_710044ECE4(u64, void*, void*, u32) __asm__("Fn_710044ECE4");
void Fn_710044F228(u64, void*, u32) __asm__("Fn_710044F228");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj44E6D0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x20];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
};

void Fn_710044E6D0(Obj44E6D0* self, u8* a1) __asm__("Fn_710044E6D0");

// 0x710044E6D0
void Fn_710044E6D0(Obj44E6D0* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk48;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64, void*, u32))v2)(v0, (u8*)self + 0x40, 0x0);
        u64 y0 = p0.y;
    }
    u32 v3 = self->mUnkA8;
    if (!(v3 == 0)) {
        u32 v4 = self->mUnkE8;
        u64 v5 = (u64)Got_7101822E08;
        if ((u32)(v4 + 0x1u) == 0) {
            u64 v6 = self->mUnkB0;  // cold
            u64 l2 = v6;  // cold
            for (;;) {  // cold
                u64 nl2 = (u64)((u64)l2 + 0x4);
                u32 v7 = At<u32>((void*)l2, 0x0);  // cold
                u32 v8 = At<u32>(G_71019C7180, 0);  // cold
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u32 v9 = At<u32>(G_71019C7168, 0);  // cold
                At<u32>(loc8, 0x0) = 0xFFFFFFFF;  // cold
                At<u32>(loc8, 0x4) = v7;  // cold
                At<u32>(loc8, 0x8) = 0xFFFFFFFF;  // cold
                At<u8>(loc8, 0x3C) = 0x0;  // cold
                At<u32>(loc8, 0x40) = v8;  // cold
                At<u32>(loc8, 0x44) = v9;  // cold
                At<u64>(loc8, 0x48) = 0x0;  // cold
                At<u64>(loc8, 0x50) = v5;  // cold
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u32 m11;  // cold
                u32 t9 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m11 = t9;  // cold
                if ((s32)m11 <= (s32)0x0u) {  // cold
                    u64 v10 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                    ((void (*)(u64))v11)(v5);  // cold
                }
                Pair2 p2 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));  // cold
                u64 y2 = p2.y;  // cold
                u64 v12 = At<u64>(loc8, 0x50);  // cold
                u32 m15;  // cold
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m15 = t13;  // cold
                if ((s32)m15 <= (s32)0x0u) {  // cold
                    u64 v13 = At<u64>(loc8, 0x50);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    Pair2 p3 = ((Pair2 (*)(u64))v15)(v13);  // cold
                    u64 y3 = p3.y;  // cold
                }
                u64 v16 = self->mUnkB0;  // cold
                u64 v17 = (u64)(s32)self->mUnkA8;  // cold
                u64 t16 = (u64)(v16 + (v17 << 2));  // cold
                if ((u64)((u64)l2 + 0x4) != t16) {  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
        } else {
            u64 t17 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
            u64 v18 = At<u64>((void*)t19, 0x0);
            if (v18 == 0) {
                u64 v19 = self->mUnkB0;  // cold
                u64 l5 = v19;  // cold
                for (;;) {  // cold
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u32 v20 = At<u32>((void*)l5, 0x0);  // cold
                    u32 v21 = At<u32>(G_71019C7180, 0);  // cold
                    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u32 v22 = At<u32>(G_71019C7168, 0);  // cold
                    At<u32>(loc8, 0x0) = 0xFFFFFFFF;  // cold
                    At<u32>(loc8, 0x4) = v20;  // cold
                    At<u32>(loc8, 0x8) = 0xFFFFFFFF;  // cold
                    At<u8>(loc8, 0x3C) = 0x0;  // cold
                    At<u32>(loc8, 0x40) = v21;  // cold
                    At<u32>(loc8, 0x44) = v22;  // cold
                    At<u64>(loc8, 0x48) = 0x0;  // cold
                    At<u64>(loc8, 0x50) = v5;  // cold
                    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u32 m35;  // cold
                    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m35 = t29;  // cold
                    if ((s32)m35 <= (s32)0x0u) {  // cold
                        u64 v23 = At<u64>((void*)v5, 0x0);  // cold
                        u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                        ((void (*)(u64))v24)(v5);  // cold
                    }
                    Pair2 p5 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));  // cold
                    u64 y5 = p5.y;  // cold
                    u64 v25 = At<u64>(loc8, 0x50);  // cold
                    u32 m39;  // cold
                    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m39 = t33;  // cold
                    if ((s32)m39 <= (s32)0x0u) {  // cold
                        u64 v26 = At<u64>(loc8, 0x50);
                        u64 v27 = At<u64>((void*)v26, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x8);
                        Pair2 p6 = ((Pair2 (*)(u64))v28)(v26);
                        u64 y6 = p6.y;
                    }
                    u64 v29 = self->mUnkB0;  // cold
                    u64 v30 = (u64)(s32)self->mUnkA8;  // cold
                    u64 t36 = (u64)(v29 + (v30 << 2));  // cold
                    if ((u64)((u64)l5 + 0x4) != t36) {  // cold
                        l5 = nl5;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u32 v31 = At<u32>((void*)v18, 0x18);
                if (v31 != v4) {
                    u64 v32 = self->mUnkB0;  // cold
                    u64 l8 = v32;  // cold
                    for (;;) {  // cold
                        u32 v33 = At<u32>((void*)l8, 0x0);  // cold
                        u32 v34 = At<u32>(G_71019C7180, 0);  // cold
                        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u32 v35 = At<u32>(G_71019C7168, 0);  // cold
                        At<u32>(loc8, 0x0) = 0xFFFFFFFF;  // cold
                        At<u32>(loc8, 0x4) = v33;  // cold
                        At<u32>(loc8, 0x8) = 0xFFFFFFFF;  // cold
                        At<u8>(loc8, 0x3C) = 0x0;  // cold
                        At<u32>(loc8, 0x40) = v34;  // cold
                        At<u32>(loc8, 0x44) = v35;  // cold
                        At<u64>(loc8, 0x48) = 0x0;  // cold
                        At<u64>(loc8, 0x50) = v5;  // cold
                        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u32 m59;  // cold
                        u32 t46 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m59 = t46;  // cold
                        if ((s32)m59 <= (s32)0x0u) {  // cold
                            u64 v36 = At<u64>((void*)v5, 0x0);  // cold
                            u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                            ((void (*)(u64))v37)(v5);  // cold
                        }
                        Pair2 p8 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));  // cold
                        u64 y8 = p8.y;  // cold
                        u64 v38 = At<u64>(loc8, 0x50);  // cold
                        u32 m63;  // cold
                        u32 t50 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m63 = t50;  // cold
                        if ((s32)m63 <= (s32)0x0u) {  // cold
                            u64 v39 = At<u64>(loc8, 0x50);  // cold
                            u64 v40 = At<u64>((void*)v39, 0x0);  // cold
                            u64 v41 = At<u64>((void*)v40, 0x8);  // cold
                            Pair2 p9 = ((Pair2 (*)(u64))v41)(v39);  // cold
                            u64 y9 = p9.y;  // cold
                        }
                        u64 v42 = self->mUnkB0;  // cold
                        u64 v43 = (u64)(s32)self->mUnkA8;  // cold
                        u64 t53 = (u64)(v42 + (v43 << 2));  // cold
                        if ((u64)((u64)l8 + 0x4) != t53) {  // cold
                            u64 nl8 = (u64)((u64)l8 + 0x4);  // cold
                            l8 = nl8;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                } else {
                    u32 v44 = (u32)At<u8>((void*)v18, 0x1C);
                    u32 t54 = (u32)(v44 & 0x6u);
                    if (t54 != 0x2u) {
                        u64 v45 = self->mUnkB0;  // cold
                        u64 l11 = v45;  // cold
                        for (;;) {  // cold
                            u64 nl11 = (u64)((u64)l11 + 0x4);
                            u32 v46 = At<u32>((void*)l11, 0x0);  // cold
                            u32 v47 = At<u32>(G_71019C7180, 0);  // cold
                            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            u32 v48 = At<u32>(G_71019C7168, 0);  // cold
                            At<u32>(loc8, 0x0) = 0xFFFFFFFF;  // cold
                            At<u32>(loc8, 0x4) = v46;  // cold
                            At<u32>(loc8, 0x8) = 0xFFFFFFFF;  // cold
                            At<u8>(loc8, 0x3C) = 0x0;  // cold
                            At<u32>(loc8, 0x40) = v47;  // cold
                            At<u32>(loc8, 0x44) = v48;  // cold
                            At<u64>(loc8, 0x48) = 0x0;  // cold
                            At<u64>(loc8, 0x50) = v5;  // cold
                            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            u32 m83;  // cold
                            u32 t64 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m83 = t64;  // cold
                            if ((s32)m83 <= (s32)0x0u) {  // cold
                                u64 v49 = At<u64>((void*)v5, 0x0);  // cold
                                u64 v50 = At<u64>((void*)v49, 0x8);  // cold
                                ((void (*)(u64))v50)(v5);  // cold
                            }
                            Pair2 p11 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));  // cold
                            u64 y11 = p11.y;  // cold
                            u64 v51 = At<u64>(loc8, 0x50);  // cold
                            u32 m87;  // cold
                            u32 t68 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m87 = t68;  // cold
                            if ((s32)m87 <= (s32)0x0u) {  // cold
                                u64 v52 = At<u64>(loc8, 0x50);  // cold
                                u64 v53 = At<u64>((void*)v52, 0x0);  // cold
                                u64 v54 = At<u64>((void*)v53, 0x8);  // cold
                                Pair2 p12 = ((Pair2 (*)(u64))v54)(v52);  // cold
                                u64 y12 = p12.y;  // cold
                            }
                            u64 v55 = self->mUnkB0;  // cold
                            u64 v56 = (u64)(s32)self->mUnkA8;  // cold
                            u64 t71 = (u64)(v55 + (v56 << 2));  // cold
                            if ((u64)((u64)l11 + 0x4) != t71) {  // cold
                                l11 = nl11;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                    } else {
                        u64 v57 = At<u64>((void*)v18, 0x0);
                        u64 v58 = At<u64>((void*)v57, 0x10);
                        Pair2 p13 = ((Pair2 (*)(u64))v58)(v18);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        if ((u32)r13 != 0xDE522669u) {
                            u32 v59 = self->mUnkA8;  // cold
                            if (!(v59 == 0)) {  // cold
                                u64 v60 = self->mUnkB0;  // cold
                                u64 l13 = v60;  // cold
                                for (;;) {  // cold
                                    u32 v61 = At<u32>((void*)l13, 0x0);  // cold
                                    u32 v62 = At<u32>(G_71019C7180, 0);  // cold
                                    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    u32 v63 = At<u32>(G_71019C7168, 0);  // cold
                                    At<u32>(loc8, 0x0) = 0xFFFFFFFF;  // cold
                                    At<u32>(loc8, 0x4) = v61;  // cold
                                    At<u32>(loc8, 0x8) = 0xFFFFFFFF;  // cold
                                    At<u8>(loc8, 0x3C) = 0x0;  // cold
                                    At<u32>(loc8, 0x40) = v62;  // cold
                                    At<u32>(loc8, 0x44) = v63;  // cold
                                    At<u64>(loc8, 0x48) = 0x0;  // cold
                                    At<u64>(loc8, 0x50) = v5;  // cold
                                    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    u32 m107;  // cold
                                    u32 t81 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    m107 = t81;  // cold
                                    if ((s32)m107 <= (s32)0x0u) {  // cold
                                        u64 v64 = At<u64>((void*)v5, 0x0);  // cold
                                        u64 v65 = At<u64>((void*)v64, 0x8);  // cold
                                        ((void (*)(u64))v65)(v5);  // cold
                                    }
                                    Pair2 p15 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));  // cold
                                    u64 y15 = p15.y;  // cold
                                    u64 v66 = At<u64>(loc8, 0x50);  // cold
                                    u32 m110;  // cold
                                    u32 t85 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    m110 = t85;  // cold
                                    if ((s32)m110 <= (s32)0x0u) {  // cold
                                        u64 v67 = At<u64>(loc8, 0x50);  // cold
                                        u64 v68 = At<u64>((void*)v67, 0x0);  // cold
                                        u64 v69 = At<u64>((void*)v68, 0x8);  // cold
                                        Pair2 p16 = ((Pair2 (*)(u64))v69)(v67);  // cold
                                        u64 y16 = p16.y;  // cold
                                    }
                                    u64 v70 = self->mUnkB0;  // cold
                                    u64 v71 = (u64)(s32)self->mUnkA8;  // cold
                                    u64 t88 = (u64)(v70 + (v71 << 2));  // cold
                                    if ((u64)((u64)l13 + 0x4) != t88) {  // cold
                                        u64 nl13 = (u64)((u64)l13 + 0x4);  // cold
                                        l13 = nl13;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            u32 v72 = self->mUnkB8;
                            if (!(v72 == 0)) {
                                u64 v73 = self->mUnkC0;
                                u64 l15 = v73;
                                u64 l16 = (u64)v72;
                                u64 l17 = v73;
                                for (;;) {
                                    u32 v74 = At<u32>((void*)l15, 0x0);
                                    u64 m158;
                                    u64 m157;
                                    if ((u32)(v74 + 0x1u) == 0) {
                                        m158 = l17;
                                        m157 = l16;
                                    } else {
                                        u64 t89 = (u64)((u64)v74 & 0x1FFFFull);
                                        u64 t91 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t89];
                                        u64 v75 = At<u64>((void*)t91, 0x0);
                                        u64 m155;
                                        u64 m154;
                                        if (v75 == 0) {
                                            m155 = l17;
                                            m154 = l16;
                                        } else {
                                            u32 v76 = At<u32>((void*)v75, 0x18);
                                            u64 m152;
                                            u64 m151;
                                            if (v76 != v74) {
                                                m152 = l17;
                                                m151 = l16;
                                            } else {
                                                u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
                                                u32 t92 = (u32)(v77 & 0x7u);
                                                u64 m149;
                                                u64 m148;
                                                if (t92 == 0x4u) {
                                                    m149 = l17;
                                                    m148 = l16;
                                                } else {
                                                    u64 v78 = At<u64>((void*)v75, 0x20);
                                                    u64 m146;
                                                    u64 m145;
                                                    if (v78 == 0) {
                                                        m146 = l17;
                                                        m145 = l16;
                                                    } else {
                                                        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                                                        At<u32>(loc8, 0x4) = v74;
                                                        At<u32>(loc8, 0x8) = 0xFFFFFFFF;
                                                        At<u8>(loc8, 0x3C) = 0x0;
                                                        At<u64>(loc8, 0x50) = v5;
                                                        At<u64>(loc8, 0x40) = 0x5844454C;
                                                        At<u64>(loc8, 0x48) = 0x0;
                                                        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        ReleaseRefWarm1((void*)v5);
                                                        Pair2 p18 = Fn_710044ECE4(v78, a1, (loc8 + 0x0), 0x0);
                                                        u64 y18 = p18.y;
                                                        u32 v81 = At<u32>((void*)v78, 0x18);
                                                        At<u32>((void*)l15, 0x0) = v81;
                                                        u64 v82 = At<u64>(loc8, 0x50);
                                                        u32 m137;
                                                        u32 t106 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m137 = t106;
                                                        if ((s32)m137 <= (s32)0x0u) {
                                                            u64 v83 = At<u64>(loc8, 0x50);  // cold
                                                            u64 v84 = At<u64>((void*)v83, 0x0);  // cold
                                                            u64 v85 = At<u64>((void*)v84, 0x8);  // cold
                                                            Pair2 p19 = ((Pair2 (*)(u64))v85)(v83);  // cold
                                                            u64 y19 = p19.y;  // cold
                                                        }
                                                        u64 v86 = self->mUnkC0;
                                                        u32 v87 = self->mUnkB8;
                                                        m146 = v86;
                                                        m145 = (u64)v87;
                                                    }
                                                    m149 = m146;
                                                    m148 = m145;
                                                }
                                                m152 = m149;
                                                m151 = m148;
                                            }
                                            m155 = m152;
                                            m154 = m151;
                                        }
                                        m158 = m155;
                                        m157 = m154;
                                    }
                                    u64 t109 = (u64)(m158 + ((u64)(s32)(u32)m157 << 2));
                                    if ((u64)((u64)l15 + 0x4) != t109) {
                                        u64 nl15 = (u64)((u64)l15 + 0x4);
                                        u64 nl16 = m157;
                                        u64 nl17 = m158;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        u64 v88 = self->mUnk20;
        self->mUnkA8 = 0x0;
        u32 v89 = self->mUnk18;
        At<u32>(loc8, 0x0) = v89;
        u64 v90 = At<u64>((void*)v88, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Floats4f r20 = Fn_memcpy((loc8 + 0x4), v90, 0x30);
        At<u64>(loc8, 0x58) = 0x0;
        At<u64>(loc8, 0x60) = v5;
        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v91 = self->mUnk10;
        u64 v92 = (u64)(s32)At<u32>((void*)v91, 0x30);
        if (!((u32)v92 == 0)) {
            u64 v93 = At<u64>((void*)v91, 0x38);
            u64 t114 = (u64)(v92 << 6);
            u64 l23 = v93;
            u64 l24 = t114;
            for (;;) {
                u32 v94 = At<u32>((void*)l23, 0x0);
                if (v94 == 0x3F1FD08Cu) {
                    Pair2 p21 = Fn_FireConnection(self, a1, l23, (loc8 + 0x58), (loc8 + 0x0));
                    u64 y21 = p21.y;
                }
                u64 t115 = (u64)(l24 - 0x40ull);
                if (l24 != 0x40ull) {
                    u64 nl23 = (u64)((u64)l23 + 0x40);
                    u64 nl24 = t115;
                    l23 = nl23;
                    l24 = nl24;
                    continue;
                } else {
                    break;
                }
            }
        }
        ReleaseRefAtWarm1((u8*)loc8 + 0x60);
        u32 v99 = self->mUnkE8;
        if (!((u32)(v99 + 0x1u) == 0)) {
            u64 t120 = (u64)((u64)v99 & 0x1FFFFull);
            u64 t121 = (u64)((u64)(u64)a1 + (t120 << 4));
            u64 t122 = (u64)((u8*)t121) + 0x570160ull;
            u64 v100 = At<u64>((void*)t122, 0x0);
            if (!(v100 == 0)) {
                u32 v101 = At<u32>((void*)v100, 0x18);
                if (!(v101 != v99)) {
                    u32 v102 = (u32)At<u8>((void*)v100, 0x1C);
                    u32 t123 = (u32)(v102 & 0x6u);
                    if (!(t123 != 0x2u)) {
                        u64 v103 = At<u64>((void*)v100, 0x0);
                        u64 v104 = At<u64>((void*)v103, 0x10);
                        u64 r23 = ((u64 (*)(u64))v104)(v100);
                        if (!((u32)r23 != 0xDE522669u)) {
                            u32 v105 = self->mUnk18;
                            At<u32>(loc8, 0x0) = v105;
                            Fn_71001F43E4((u8*)v100 + 0x50);
                            Fn_710026DFF8((u8*)v100 + 0x50, (loc8 + 0x0));
                        }
                    }
                }
            }
        }
        u32 v106 = self->mUnkEC;
        if ((u32)(v106 + 0x1u) == 0) {
            u32 v107 = self->mUnkF0;  // cold
            if (!((u32)(v107 + 0x1u) == 0)) {  // cold
                u64 t124 = (u64)((u64)v107 & 0x1FFFFull);  // cold
                u64 t125 = (u64)((u64)(u64)a1 + (t124 << 4));  // cold
                u64 t126 = (u64)((u8*)t125) + 0x570160ull;  // cold
                u64 v108 = At<u64>((void*)t126, 0x0);  // cold
                if (!(v108 == 0)) {  // cold
                    u32 v109 = At<u32>((void*)v108, 0x18);  // cold
                    if (!(v109 != v107)) {  // cold
                        u32 v110 = (u32)At<u8>((void*)v108, 0x1C);  // cold
                        u32 t127 = (u32)(v110 & 0x6u);  // cold
                        if (!(t127 != 0x2u)) {  // cold
                            u64 v111 = At<u64>((void*)v108, 0x0);  // cold
                            u64 v112 = At<u64>((void*)v111, 0x10);  // cold
                            u64 r26 = ((u64 (*)(u64))v112)(v108);  // cold
                            if (!((u32)r26 != 0xD0A316F5u)) {  // cold
                                Fn_710044F228(v108, a1, 0xFFFFFFFF);  // cold
                            }
                        }
                    }
                }
            }
        } else {
            u64 t128 = (u64)((u64)v106 & 0x1FFFFull);
            u64 t129 = (u64)((u64)(u64)a1 + (t128 << 4));
            u64 t130 = (u64)((u8*)t129) + 0x570160ull;
            u64 v113 = At<u64>((void*)t130, 0x0);
            if (v113 == 0) {
                u32 v114 = self->mUnkF0;  // cold
                if (!((u32)(v114 + 0x1u) == 0)) {  // cold
                    u64 t131 = (u64)((u64)v114 & 0x1FFFFull);  // cold
                    u64 t132 = (u64)((u64)(u64)a1 + (t131 << 4));  // cold
                    u64 t133 = (u64)((u8*)t132) + 0x570160ull;  // cold
                    u64 v115 = At<u64>((void*)t133, 0x0);  // cold
                    if (!(v115 == 0)) {  // cold
                        u32 v116 = At<u32>((void*)v115, 0x18);  // cold
                        if (!(v116 != v114)) {  // cold
                            u32 v117 = (u32)At<u8>((void*)v115, 0x1C);  // cold
                            u32 t134 = (u32)(v117 & 0x6u);  // cold
                            if (!(t134 != 0x2u)) {  // cold
                                u64 v118 = At<u64>((void*)v115, 0x0);  // cold
                                u64 v119 = At<u64>((void*)v118, 0x10);  // cold
                                u64 r28 = ((u64 (*)(u64))v119)(v115);  // cold
                                if (!((u32)r28 != 0xD0A316F5u)) {  // cold
                                    Fn_710044F228(v115, a1, 0xFFFFFFFF);  // cold
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v120 = At<u32>((void*)v113, 0x18);
                if (v120 != v106) {
                    u32 v121 = self->mUnkF0;  // cold
                    if (!((u32)(v121 + 0x1u) == 0)) {  // cold
                        u64 t135 = (u64)((u64)v121 & 0x1FFFFull);  // cold
                        u64 t136 = (u64)((u64)(u64)a1 + (t135 << 4));  // cold
                        u64 t137 = (u64)((u8*)t136) + 0x570160ull;  // cold
                        u64 v122 = At<u64>((void*)t137, 0x0);  // cold
                        if (!(v122 == 0)) {  // cold
                            u32 v123 = At<u32>((void*)v122, 0x18);  // cold
                            if (!(v123 != v121)) {  // cold
                                u32 v124 = (u32)At<u8>((void*)v122, 0x1C);  // cold
                                u32 t138 = (u32)(v124 & 0x6u);  // cold
                                if (!(t138 != 0x2u)) {  // cold
                                    u64 v125 = At<u64>((void*)v122, 0x0);  // cold
                                    u64 v126 = At<u64>((void*)v125, 0x10);  // cold
                                    u64 r30 = ((u64 (*)(u64))v126)(v122);  // cold
                                    if (!((u32)r30 != 0xD0A316F5u)) {  // cold
                                        Fn_710044F228(v122, a1, 0xFFFFFFFF);  // cold
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u32 v127 = (u32)At<u8>((void*)v113, 0x1C);
                    u32 t139 = (u32)(v127 & 0x6u);
                    if (t139 != 0x2u) {
                        u32 v128 = self->mUnkF0;  // cold
                        if (!((u32)(v128 + 0x1u) == 0)) {  // cold
                            u64 t140 = (u64)((u64)v128 & 0x1FFFFull);  // cold
                            u64 t141 = (u64)((u64)(u64)a1 + (t140 << 4));  // cold
                            u64 t142 = (u64)((u8*)t141) + 0x570160ull;  // cold
                            u64 v129 = At<u64>((void*)t142, 0x0);  // cold
                            if (!(v129 == 0)) {  // cold
                                u32 v130 = At<u32>((void*)v129, 0x18);  // cold
                                if (!(v130 != v128)) {  // cold
                                    u32 v131 = (u32)At<u8>((void*)v129, 0x1C);  // cold
                                    u32 t143 = (u32)(v131 & 0x6u);  // cold
                                    if (!(t143 != 0x2u)) {  // cold
                                        u64 v132 = At<u64>((void*)v129, 0x0);  // cold
                                        u64 v133 = At<u64>((void*)v132, 0x10);  // cold
                                        u64 r32 = ((u64 (*)(u64))v133)(v129);  // cold
                                        if (!((u32)r32 != 0xD0A316F5u)) {  // cold
                                            Fn_710044F228(v129, a1, 0xFFFFFFFF);  // cold
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v134 = At<u64>((void*)v113, 0x0);
                        u64 v135 = At<u64>((void*)v134, 0x10);
                        u64 r34 = ((u64 (*)(u64))v135)(v113);
                        if ((u32)r34 != 0x50A9FDE6u) {
                            u32 v136 = self->mUnkF0;  // cold
                            if (!((u32)(v136 + 0x1u) == 0)) {  // cold
                                u64 t144 = (u64)((u64)v136 & 0x1FFFFull);  // cold
                                u64 t145 = (u64)((u64)(u64)a1 + (t144 << 4));  // cold
                                u64 t146 = (u64)((u8*)t145) + 0x570160ull;  // cold
                                u64 v137 = At<u64>((void*)t146, 0x0);  // cold
                                if (!(v137 == 0)) {  // cold
                                    u32 v138 = At<u32>((void*)v137, 0x18);  // cold
                                    if (!(v138 != v136)) {  // cold
                                        u32 v139 = (u32)At<u8>((void*)v137, 0x1C);  // cold
                                        u32 t147 = (u32)(v139 & 0x6u);  // cold
                                        if (!(t147 != 0x2u)) {  // cold
                                            u64 v140 = At<u64>((void*)v137, 0x0);  // cold
                                            u64 v141 = At<u64>((void*)v140, 0x10);  // cold
                                            u64 r35 = ((u64 (*)(u64))v141)(v137);  // cold
                                            if (!((u32)r35 != 0xD0A316F5u)) {  // cold
                                                Fn_710044F228(v137, a1, 0xFFFFFFFF);  // cold
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            Fn_710044EBE8(v113, a1);
                        }
                    }
                }
            }
        }
    }
}
