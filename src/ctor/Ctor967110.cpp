// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_710139EAF6[] __asm__("g_710139EAF6");  // "Burning"
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71006DB0F0(void*, void*, u64) __asm__("Fn_71006DB0F0");
Floats4f Fn_710070B080(u64, void*, u64, u64, void*) __asm__("Fn_710070B080");
u64 Fn_710085A3F0(void*, void*) __asm__("Fn_710085A3F0");
void Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_fn_71004EA578(u64, u64, void*, u64) __asm__("fn_71004EA578");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj967110 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xC];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8];
    u16 mUnkBC;  // 0xBC
};

void Fn_7100967110(Obj967110* self, u64 a1) __asm__("Fn_7100967110");

// 0x7100967110
void Fn_7100967110(Obj967110* self, u64 a1) {
    alignas(16) u8 frame[0x210];
    u32 v0 = self->mUnk88;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((u64)a1 + (t0 << 4));
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u32 v5 = self->mUnkB0;
    u64 v6 = At<u64>((void*)v4, 0x0);
    At<u32>(frame, 0x200) = v5;
    At<u16>(frame, 0x204) = 0x1;
    u64 v7 = At<u64>((void*)v6, 0x8);
    if (!(((v5 >> 31) & 1) != 0)) {
        u64 v8 = At<u64>((void*)v7, 0x8);
        u32 v9 = (u32)At<u16>((void*)v8, 0x3C);
        if (!(v5 >= v9)) {
            u64 v10 = At<u64>((void*)v8, 0x48);
            u64 t3 = (u64)((u8*)v10) + ((u64)v5 << 3);
            u64 v11 = At<u64>((void*)t3, 0x0);
            if (!(v11 == 0)) {
                u32 v12 = (u32)At<u16>((void*)v7, 0x14);
                u64 t4 = (u64)(v7 + (u64)v12);
                At<u64>(frame, 0x0) = 0xFFFFFFFF00000000;
                u32 v13 = At<u32>((void*)v11, 0x1C);
                u64 m0;
                if ((u32)(v13 + 0x1u) != 0) {
                    u64 r1 = Fn_710085A3F0((frame + 0x0), (u8*)v11 + 0x1C);  // cold
                    m0 = r1;  // cold
                } else {
                    m0 = r0;
                }
                u64 l0 = m0;
                u64 l1 = (u64)v5;
                for (;;) {
                    u64 r2 = Fn_fn_71004EA578(t4, v7, (frame + 0x200), (u64)(u32)l1);
                    u32 v14 = (u32)(s16)At<u16>(frame, 0x2);
                    u32 v15 = (u32)(s16)At<u16>(frame, 0x0);
                    if ((s32)v14 >= (s32)v15) {
                        break;
                    } else {
                        u64 t5 = (u64)(s32)v14;
                        u32 t6 = (u32)((u32)t5 + 0x1u);
                        u64 t7 = (u64)((u64)(u64)((frame + 0x0)) + (t5 << 1));
                        At<u16>(frame, 0x2) = (u16)t6;
                        u32 v16 = (u32)(s16)At<u16>((void*)t7, 0x4);
                        u32 t8 = (u32)(v16 & 0xFFFFu);
                        if (((v16 >> 31) & 1) == 0) {
                            u64 nl0 = r2;
                            u64 nl1 = (u64)t8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
    At<void*>(frame, 0x0) = G_710139EAF6;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x7;
    u64 v17 = At<u64>((void*)v6, 0x8);
    Fn_71006DB0F0((u8*)self + 0xB8, (frame + 0x0), v17);
    u64 v18 = At<u64>(frame, 0x8);
    if (v18 != 0) {
        u32 m23;  // cold
        u32 t9 = __atomic_fetch_sub((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m23 = (u32)(t9 != 0x1u);  // cold
        if (!(m23 != 0)) {  // cold
            u64 v19 = At<u64>(frame, 0x8);  // cold
            if (!(v19 == 0)) {  // cold
                u64 v20 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v21 = At<u64>(G_710182C348, 0);  // cold
                u64 t13 = (u64)(v19 - v21);  // cold
                u64 t14 = (u64)(t13 >> 17);  // cold
                u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t16 = (u64)((u8*)v20) + t15;  // cold
                u64 v22 = At<u64>((void*)t16, 0x0);  // cold
                u64 v23 = At<u64>(G_710182C368, 0);  // cold
                u64 t17 = (u64)((v22 == 0x0ull) ? v23 : v22);  // cold
                if (!(t17 == 0)) {  // cold
                    u64 v24 = At<u64>((void*)t17, 0x0);  // cold
                    u64 v25 = At<u64>((void*)v24, 0x30);  // cold
                    ((void (*)(u64, u64))v25)(t17, v19);  // cold
                }
            }
        }
    }
    u32 v26 = self->mUnk98;
    u32 v27 = self->mUnk18;
    At<u8>(frame, 0x1F8) = 0x0;
    Floats4f r5 = Fn_710070B080(a1, self, (u64)v26, (u64)v27, (frame + 0x0));
    u32 v28 = (u32)At<u8>(frame, 0x1F8);
    u64 m116;
    if (v28 != 0) {
        u64 v29 = At<u64>(frame, 0x1E8);  // cold
        u64 v30 = (u64)(s32)At<u32>(frame, 0x1E0);  // cold
        if ((u32)v30 != 0) {  // cold
            u64 t18 = (u64)(v29 + (v30 << 4));  // cold
            f32 l2 = r5.f0;  // cold
            f32 l3 = r5.f1;  // cold
            f32 l4 = r5.f2;  // cold
            f32 l5 = r5.f3;  // cold
            u64 l6 = 0x0;  // cold
            u64 l7 = v29;  // cold
            for (;;) {  // cold
                u64 v31 = At<u64>((void*)l7, 0x8);  // cold
                u32 m33;  // cold
                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m33 = t20;  // cold
                u64 m38;  // cold
                if ((s32)m33 <= (s32)0x0u) {  // cold
                    u64 v32 = At<u64>((void*)l7, 0x8);  // cold
                    u64 v33 = At<u64>((void*)v32, 0x0);  // cold
                    u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                    Pair2 p6 = ((Pair2 (*)(u64))v34)(v32);  // cold
                    u64 r6 = p6.x;  // cold
                    u64 y6 = p6.y;  // cold
                    m38 = y6;  // cold
                } else {
                    m38 = l6;  // cold
                }
                if ((u64)((u64)l7 + 0x10) == t18) {  // cold
                    break;
                } else {
                    u64 nl6 = m38;  // cold
                    u64 nl7 = (u64)((u64)l7 + 0x10);  // cold
                    l6 = nl6;  // cold
                    l7 = nl7;  // cold
                    continue;
                }
            }
            u64 v35 = At<u64>(frame, 0x1E8);  // cold
            if (!(v35 == 0)) {  // cold
                u64 v36 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v37 = At<u64>(G_710182C348, 0);  // cold
                u64 t23 = (u64)(v35 - v37);  // cold
                u64 t24 = (u64)(t23 >> 17);  // cold
                u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t26 = (u64)((u8*)v36) + t25;  // cold
                u64 v38 = At<u64>((void*)t26, 0x0);  // cold
                u64 v39 = At<u64>(G_710182C368, 0);  // cold
                u64 t27 = (u64)((v38 == 0x0ull) ? v39 : v38);  // cold
                if (!(t27 == 0)) {  // cold
                    u64 v40 = At<u64>((void*)t27, 0x0);  // cold
                    u64 v41 = At<u64>((void*)v40, 0x30);  // cold
                    ((void (*)(u64, u64))v41)(t27, v35);  // cold
                }
            }
        } else {
            if (v29 != 0) {  // cold
                u64 v42 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v43 = At<u64>(G_710182C348, 0);  // cold
                u64 t28 = (u64)(v29 - v43);  // cold
                u64 t29 = (u64)(t28 >> 17);  // cold
                u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t31 = (u64)((u8*)v42) + t30;  // cold
                u64 v44 = At<u64>((void*)t31, 0x0);  // cold
                u64 v45 = At<u64>(G_710182C368, 0);  // cold
                u64 t32 = (u64)((v44 == 0x0ull) ? v45 : v44);  // cold
                if (!(t32 == 0)) {  // cold
                    u64 v46 = At<u64>((void*)t32, 0x0);  // cold
                    u64 v47 = At<u64>((void*)v46, 0x30);  // cold
                    ((void (*)(u64, u64))v47)(t32, v29);  // cold
                }
            }
        }
        u64 v48 = At<u64>(frame, 0x190);  // cold
        u64 v49 = At<u64>(frame, 0x180);  // cold
        if (v49 != v48) {  // cold
            if (v48 != 0) {  // cold
                u64 v50 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v51 = At<u64>(G_710182C348, 0);  // cold
                u64 t33 = (u64)(v48 - v51);  // cold
                u64 t34 = (u64)(t33 >> 17);  // cold
                u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t36 = (u64)((u8*)v50) + t35;  // cold
                u64 v52 = At<u64>((void*)t36, 0x0);  // cold
                u64 v53 = At<u64>(G_710182C368, 0);  // cold
                u64 t37 = (u64)((v52 == 0x0ull) ? v53 : v52);  // cold
                if (!(t37 == 0)) {  // cold
                    u64 v54 = At<u64>((void*)t37, 0x0);  // cold
                    u64 v55 = At<u64>((void*)v54, 0x30);  // cold
                    ((void (*)(u64, u64))v55)(t37, v48);  // cold
                }
            }
        } else {
            At<void*>(frame, 0x180) = (frame + 0x178);  // cold
        }
        u64 v56 = At<u64>(frame, 0x110);  // cold
        if (v56 != 0) {  // cold
            u64 v57 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v58 = At<u64>(G_710182C348, 0);  // cold
            u64 t38 = (u64)(v56 - v58);  // cold
            u64 t39 = (u64)(t38 >> 17);  // cold
            u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t41 = (u64)((u8*)v57) + t40;  // cold
            u64 v59 = At<u64>((void*)t41, 0x0);  // cold
            u64 v60 = At<u64>(G_710182C368, 0);  // cold
            u64 t42 = (u64)((v59 == 0x0ull) ? v60 : v59);  // cold
            if (!(t42 == 0)) {  // cold
                u64 v61 = At<u64>((void*)t42, 0x0);  // cold
                u64 v62 = At<u64>((void*)v61, 0x30);  // cold
                ((void (*)(u64, u64))v62)(t42, v56);  // cold
            }
        }
        u64 v63 = At<u64>(frame, 0xC8);  // cold
        u64 m111;  // cold
        if (v63 == 0) {  // cold
            m111 = v63;  // cold
        } else {
            u64 v64 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v65 = At<u64>(G_710182C348, 0);  // cold
            u64 t43 = (u64)(v63 - v65);  // cold
            u64 t44 = (u64)(t43 >> 17);  // cold
            u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t46 = (u64)((u8*)v64) + t45;  // cold
            u64 v66 = At<u64>((void*)t46, 0x0);  // cold
            u64 v67 = At<u64>(G_710182C368, 0);  // cold
            u64 t47 = (u64)((v66 == 0x0ull) ? v67 : v66);  // cold
            u64 m106;  // cold
            if (t47 == 0) {  // cold
                m106 = v63;  // cold
            } else {
                u64 v68 = At<u64>((void*)t47, 0x0);  // cold
                u64 v69 = At<u64>((void*)v68, 0x30);  // cold
                Pair2 p11 = ((Pair2 (*)(u64, u64))v69)(t47, v63);  // cold
                u64 r11 = p11.x;  // cold
                u64 y11 = p11.y;  // cold
                m106 = y11;  // cold
            }
            m111 = m106;  // cold
        }
        m116 = m111;  // cold
    } else {
        m116 = 0x0;
    }
    u32 v70 = self->mUnkA8;
    if (!((u32)(v70 + 0x1u) == 0)) {
        Fn_FinishAudioSlot((u8*)self + 0xA8);
        self->mUnkA8 = 0xFFFFFFFF;
    }
    u64 v71 = self->mUnk20;
    self->mUnkBC = 0x0;
    self->mUnkA0 = 0x0;
    u32 v72 = self->mUnk18;
    u64 v73 = At<u64>((void*)v71, 0x38);
    At<u32>(frame, 0x0) = v72;
    At<u8>(frame, 0x34) = 0x1;
    Floats4f r13 = Fn_memcpy((frame + 0x4), v73, 0x30);
    At<u64>(frame, 0x200) = 0x0;
    At<void*>(frame, 0x208) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v74 = self->mUnk10;
    u64 v75 = (u64)(s32)At<u32>((void*)v74, 0x30);
    if (!((u32)v75 == 0)) {
        u64 v76 = At<u64>((void*)v74, 0x38);
        u64 t52 = (u64)(v75 << 6);
        f32 l8 = r13.f0;
        f32 l9 = r13.f1;
        f32 l10 = r13.f2;
        f32 l11 = r13.f3;
        u64 l12 = 0x0;
        u64 l13 = v76;
        u64 l14 = t52;
        for (;;) {
            u32 v77 = At<u32>((void*)l13, 0x0);
            u64 m131;
            if (v77 != 0x9FCBA033u) {
                m131 = l12;
            } else {
                Pair2 p14 = Fn_FireConnection(self, a1, l13, (frame + 0x200), (frame + 0x0));
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                m131 = y14;
            }
            u64 t53 = (u64)(l14 - 0x40ull);
            if (l14 != 0x40ull) {
                u64 nl12 = m131;
                u64 nl13 = (u64)((u64)l13 + 0x40);
                u64 nl14 = t53;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                break;
            }
        }
    }
    ReleaseRefAt((u8*)frame + 0x208);
}
