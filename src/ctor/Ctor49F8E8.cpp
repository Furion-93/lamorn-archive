// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor49F8E8.py REAL-EQUAL at 78 % / 72 % (original / compiled), 16 of the 17
// executed mutants caught. Not caught: +0x1354 is the size of the local list when the count + 1 overflows. The
// earlier DIFFERENT came from leftover arguments of the grow stubs. Not run: the copy and the second release of each
// vector (it was just emptied) and the local vector being the object's own.
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71004A1980=2:0,0x71004A1A60=2:0,0x7100BCB160=2:0 tools/equiv.py
//   0x710049F8E8 --real --no-step-in --max-insns 100000 --max-calls 800
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_71004A1980(u64, u64, u64, u32, u32) __asm__("Fn_71004A1980");
void Fn_71004A1A60(u64, u64, u64, u32, u32) __asm__("Fn_71004A1A60");
void Fn_7100BCB160(u64, u64, u64, u32, u32) __asm__("Fn_7100BCB160");
void Fn_Init22FD30(u64, u64) __asm__("_Z10Init22FD30P9Obj22FD30Phf");
void Fn_Init29FC90(u64, u64) __asm__("_Z10Init29FC90P9Obj29FC90Phf");
u64 Fn_Init4A10E0(u64, u64, u64, u64, u64) __asm__("_Z10Init4A10E0P9Obj4A10E0Phf");
u64 Fn_Init4A1298(void*, u32) __asm__("_Z10Init4A1298P9Obj4A1298m");
void Fn_Init4A13E8(void*, u32) __asm__("_Z10Init4A13E8P9Obj4A13E8m");
void Fn_Init4A14F8(void*, u32) __asm__("_Z10Init4A14F8P9Obj4A14F8m");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj49F8E8 {
    u8 mPad0[0x160];
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u64 mUnk168;  // 0x168
    u8 mPad170[0x10];
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
    u64 mUnk188;  // 0x188
    u8 mPad190[0x10];
    u32 mUnk1A0;  // 0x1A0
    u32 mUnk1A4;  // 0x1A4
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x10];
    u32 mUnk1C0;  // 0x1C0
    u32 mUnk1C4;  // 0x1C4
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x10];
    u32 mUnk1E0;  // 0x1E0
    u32 mUnk1E4;  // 0x1E4
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x10];
    u32 mUnk200;  // 0x200
    u32 mUnk204;  // 0x204
    u64 mUnk208;  // 0x208
    u8 mPad210[0x10];
    u32 mUnk220;  // 0x220
    u32 mUnk224;  // 0x224
    u64 mUnk228;  // 0x228
    u8 mPad230[0x10];
    u32 mUnk240;  // 0x240
    u32 mUnk244;  // 0x244
    u64 mUnk248;  // 0x248
    u8 mUnk250;  // 0x250
};

u64 Fn_710049F8E8(Obj49F8E8* self, u8* a1) __asm__("Fn_710049F8E8");

// 0x710049F8E8
u64 Fn_710049F8E8(Obj49F8E8* self, u8* a1) {
    // frame: entry sp - 0xE0
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)self->mUnk250;
    if (v0 == 0x1u) {
        u32 v1 = At<u32>(a1, 0x20);
        Fn_Init4A1298((u8*)self + 0x258, (u64)v1);
        u32 v2 = At<u32>(a1, 0x20);
        u32 t0 = (u32)((v2 < 0x40u) ? v2 : 0x40u);
        Fn_Init4A1298((u8*)self + 0x288, (u64)t0);
        u32 v3 = At<u32>(a1, 0x2C);
        Fn_Init4A13E8((u8*)self + 0x2B8, (u64)v3);
        u32 v4 = At<u32>(a1, 0x2C);
        u32 t1 = (u32)((v4 < 0x8u) ? v4 : 0x8u);
        Fn_Init4A13E8((u8*)self + 0x2E8, (u64)t1);
        u32 v5 = At<u32>(a1, 0x28);
        Fn_Init4A14F8((u8*)self + 0x318, (u64)v5);
        u32 v6 = At<u32>(a1, 0x28);
        u32 t2 = (u32)((v6 < 0x8u) ? v6 : 0x8u);
        Fn_Init4A14F8((u8*)self + 0x348, (u64)t2);
        u32 v7 = At<u32>(a1, 0x24);
        return Fn_Init4A1298((u8*)self + 0x378, (u64)v7);
    } else {
        At<void*>(frame, 0x60) = a1;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        u32 m55;
        if ((u64)((u64)self + 0x150) == (u64)(u64)((frame + 0x60))) {
            u32 v8 = self->mUnk164;
            m55 = v8;
        } else {
            u64 v9 = self->mUnk168;
            self->mUnk160 = 0x0;
            u64 v10 = At<u64>(self, 0x158);
            if (v10 == v9) {
                goto tail0;
            }
            {
                if (!(v9 != 0)) {
                    goto tail0;
                }
                {
                    u64 v11 = At<u64>(G_710182C348, 0x10);
                    u64 v12 = At<u64>(G_710182C348, 0);
                    u64 t3 = (u64)(v9 - v12);
                    u64 t4 = (u64)(t3 >> 17);
                    u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
                    u64 t6 = (u64)((u8*)v11) + t5;
                    u64 v13 = At<u64>((void*)t6, 0x0);
                    u64 v14 = At<u64>(G_710182C348, 0x20);
                    u64 t7 = (u64)((v13 == 0x0ull) ? v14 : v13);
                    if (t7 == 0) {
                        goto tail0;
                    }
                    u64 v15 = At<u64>((void*)t7, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x30);
                    ((void (*)(u64, u64))v16)(t7, v9);
                    u64 v17 = At<u64>(frame, 0x60);
                    u64 v18 = At<u64>(frame, 0x68);
                    At<u64>(self, 0x150) = v17;
                    At<u64>(self, 0x158) = 0x0;
                    if (v18 == 0) {
                        goto tail1;
                    }
                    if (v18 == (u64)(u64)((frame + 0x60))) {
                        At<void*>(self, 0x158) = (u8*)self + 0x150;
                    } else {
                        At<void*>(frame, 0x68) = (frame + 0x60);
                        At<u64>(self, 0x158) = v18;
                    }
                    goto tail3;
                }
                tail1:;
                {
                    At<void*>(frame, 0x68) = (frame + 0x60);
                }
                tail3:;
                goto tail4;
            }
            tail0:;
            {
                At<void*>(self, 0x150) = a1;
                At<u64>(self, 0x158) = 0x0;
                At<void*>(frame, 0x68) = (frame + 0x60);
            }
            tail4:;
            u32 v19 = At<u32>(frame, 0x70);
            u32 v20 = At<u32>(frame, 0x74);
            self->mUnk160 = v19;
            u64 v21 = At<u64>(frame, 0x78);
            self->mUnk164 = v20;
            self->mUnk168 = v21;
            m55 = v20;
        }
        u32 v22 = At<u32>(a1, 0x20);
        u64 t8 = (u64)(s32)m55;
        if (!(t8 >= (u64)v22)) {
            u64 v23 = At<u64>(self, 0x158);
            u64 t9 = (u64)((u64)v22 << 4);
            u64 m73;
            if (v23 != 0) {
                goto tail5;
            }
            {
                u64 v24 = At<u64>(self, 0x150);
                if (v24 == 0) {
                    goto tail5;
                }
                u64 v25 = At<u64>((void*)v24, 0x10);
                u64 v26 = At<u64>((void*)v24, 0x18);
                u64 t10 = (u64)(v25 - v26);
                if (t10 < t9) {
                    goto tail5;
                }
                u64 v27 = At<u64>((void*)v24, 0x8);
                u64 t11 = (u64)(v27 + v26);
                u64 t12 = (u64)(t11 + 0x7ull);
                u64 t13 = (u64)(v26 - t11);
                u64 t14 = (u64)(t12 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t15 = (u64)(t13 + t9);
                u64 t16 = (u64)(t15 + t14);
                At<u64>((void*)v24, 0x18) = t16;
                At<u64>(self, 0x158) = t14;
                m73 = t14;
                goto tail7;
            }
            tail5:;
            {
                u64 r8 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
                m73 = r8;
            }
            tail7:;
            u64 v28 = self->mUnk168;
            u64 v29 = (u64)(s32)self->mUnk160;
            u64 m84;
            u64 t17 = (u64)(v29 << 4);
            u8* e1 = (u8*)((u64)((u8*)m73 + (t17)));
            if ((u8*)m73 != e1) {
                u64 l0 = v28;
                u8* l2 = (u8*)(m73);
                for (;;) {
                    u64 v30 = At<u64>((void*)l0, 0x0);
                    u64 v31 = At<u64>((void*)l0, 0x8);
                    At<u64>(l2, 0x0) = v30;
                    At<u64>(l2, 0x8) = v31;
                    u8* nl2 = l2 + 0x10;
                    if (nl2 != e1) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        l0 = nl0;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v32 = self->mUnk168;
                m84 = v32;
            } else {
                m84 = v28;
            }
            u64 v33 = At<u64>(self, 0x158);
            if (v33 != m84) {
                if (!(m84 == 0)) {
                    u64 v34 = At<u64>(G_710182C348, 0x10);
                    u64 v35 = At<u64>(G_710182C348, 0);
                    u64 t19 = (u64)(m84 - v35);
                    u64 t20 = (u64)(t19 >> 17);
                    u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
                    u64 t22 = (u64)((u8*)v34) + t21;
                    u64 v36 = At<u64>((void*)t22, 0x0);
                    u64 v37 = At<u64>(G_710182C348, 0x20);
                    u64 t23 = (u64)((v36 == 0x0ull) ? v37 : v36);
                    if (!(t23 == 0)) {
                        u64 v38 = At<u64>((void*)t23, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x30);
                        ((void (*)(u64, u64))v39)(t23, m84);
                    }
                }
            } else {
                At<void*>(self, 0x158) = (u8*)self + 0x150;
            }
            self->mUnk168 = m73;
            self->mUnk164 = v22;
        }
        At<void*>(frame, 0x60) = a1;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        u32 m233;
        if ((u64)((u64)self + 0x170) == (u64)(u64)((frame + 0x60))) {
            u32 v40 = self->mUnk184;
            m233 = v40;
        } else {
            u64 v41 = self->mUnk188;
            self->mUnk180 = 0x0;
            u64 v42 = At<u64>(self, 0x178);
            if (v42 == v41) {
                goto tail8;
            }
            {
                if (!(v41 != 0)) {
                    goto tail8;
                }
                {
                    u64 v43 = At<u64>(G_710182C348, 0x10);
                    u64 v44 = At<u64>(G_710182C348, 0);
                    u64 t24 = (u64)(v41 - v44);
                    u64 t25 = (u64)(t24 >> 17);
                    u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
                    u64 t27 = (u64)((u8*)v43) + t26;
                    u64 v45 = At<u64>((void*)t27, 0x0);
                    u64 v46 = At<u64>(G_710182C348, 0x20);
                    u64 t28 = (u64)((v45 == 0x0ull) ? v46 : v45);
                    if (t28 == 0) {
                        goto tail8;
                    }
                    u64 v47 = At<u64>((void*)t28, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x30);
                    ((void (*)(u64, u64))v48)(t28, v41);
                    u64 v49 = At<u64>(frame, 0x60);
                    u64 v50 = At<u64>(frame, 0x68);
                    At<u64>(self, 0x170) = v49;
                    At<u64>(self, 0x178) = 0x0;
                    if (v50 == 0) {
                        goto tail9;
                    }
                    if (v50 == (u64)(u64)((frame + 0x60))) {
                        At<void*>(self, 0x178) = (u8*)self + 0x170;
                    } else {
                        At<void*>(frame, 0x68) = (frame + 0x60);
                        At<u64>(self, 0x178) = v50;
                    }
                    goto tail11;
                }
                tail9:;
                {
                    At<void*>(frame, 0x68) = (frame + 0x60);
                }
                tail11:;
                goto tail12;
            }
            tail8:;
            {
                At<void*>(self, 0x170) = a1;
                At<u64>(self, 0x178) = 0x0;
                At<void*>(frame, 0x68) = (frame + 0x60);
            }
            tail12:;
            u32 v51 = At<u32>(frame, 0x70);
            u32 v52 = At<u32>(frame, 0x74);
            self->mUnk180 = v51;
            u64 v53 = At<u64>(frame, 0x78);
            self->mUnk184 = v52;
            self->mUnk188 = v53;
            m233 = v52;
        }
        u32 v54 = At<u32>(a1, 0x20);
        u64 t29 = (u64)(s32)m233;
        At<void*>(frame, 0x58) = (u8*)self + 0x170;
        if (!(t29 >= (u64)v54)) {
            u64 v55 = At<u64>(self, 0x178);
            u64 t30 = (u64)((u64)v54 << 4);
            u64 m252;
            u64 m251;
            if (v55 != 0) {
                goto tail13;
            }
            {
                u64 v56 = At<u64>(self, 0x170);
                if (v56 == 0) {
                    goto tail13;
                }
                u64 v57 = At<u64>((void*)v56, 0x10);
                u64 v58 = At<u64>((void*)v56, 0x18);
                u64 t31 = (u64)(v57 - v58);
                if (t31 < t30) {
                    goto tail13;
                }
                u64 v59 = At<u64>((void*)v56, 0x8);
                u64 t32 = (u64)(v59 + v58);
                u64 t33 = (u64)(t32 + 0x7ull);
                u64 t34 = (u64)(v58 - t32);
                u64 t35 = (u64)(t33 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t36 = (u64)(t34 + t30);
                u64 t37 = (u64)(t36 + t35);
                At<u64>((void*)v56, 0x18) = t37;
                At<u64>(self, 0x178) = t35;
                m252 = t35;
                m251 = (u64)((u64)self + 0x170);
                goto tail15;
            }
            tail13:;
            {
                u64 r11 = Fn__ZnamPKcPv(t30, G_71013B3A56, 0x0);
                u64 v60 = At<u64>(frame, 0x58);
                m252 = r11;
                m251 = v60;
            }
            tail15:;
            u64 v61 = self->mUnk188;
            u64 v62 = (u64)(s32)self->mUnk180;
            u64 m263;
            u64 m266;
            u64 t38 = (u64)(v62 << 4);
            u8* e4 = (u8*)((u64)((u8*)m252 + (t38)));
            if ((u8*)m252 != e4) {
                u64 l3 = v61;
                u8* l5 = (u8*)(m252);
                for (;;) {
                    u64 v63 = At<u64>((void*)l3, 0x0);
                    u64 v64 = At<u64>((void*)l3, 0x8);
                    At<u64>(l5, 0x0) = v63;
                    At<u64>(l5, 0x8) = v64;
                    u8* nl5 = l5 + 0x10;
                    if (nl5 != e4) {
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        l3 = nl3;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v65 = self->mUnk188;
                u64 v66 = At<u64>(frame, 0x58);
                m263 = v65;
                m266 = v66;
            } else {
                m263 = v61;
                m266 = m251;
            }
            u64 v67 = At<u64>(self, 0x178);
            if (v67 != m263) {
                if (!(m263 == 0)) {
                    u64 v68 = At<u64>(G_710182C348, 0x10);
                    u64 v69 = At<u64>(G_710182C348, 0);
                    u64 t40 = (u64)(m263 - v69);
                    u64 t41 = (u64)(t40 >> 17);
                    u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
                    u64 t43 = (u64)((u8*)v68) + t42;
                    u64 v70 = At<u64>((void*)t43, 0x0);
                    u64 v71 = At<u64>(G_710182C348, 0x20);
                    u64 t44 = (u64)((v70 == 0x0ull) ? v71 : v70);
                    if (!(t44 == 0)) {
                        u64 v72 = At<u64>((void*)t44, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x30);
                        ((void (*)(u64, u64))v73)(t44, m263);
                    }
                }
            } else {
                At<u64>(self, 0x178) = m266;
            }
            self->mUnk188 = m252;
            self->mUnk184 = v54;
        }
        At<void*>(frame, 0x60) = a1;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        u32 m413;
        if ((u64)((u64)self + 0x190) == (u64)(u64)((frame + 0x60))) {
            u32 v74 = self->mUnk1A4;
            m413 = v74;
        } else {
            u64 v75 = self->mUnk1A8;
            self->mUnk1A0 = 0x0;
            u64 v76 = At<u64>(self, 0x198);
            if (v76 == v75) {
                goto tail16;
            }
            {
                if (!(v75 != 0)) {
                    goto tail16;
                }
                {
                    u64 v77 = At<u64>(G_710182C348, 0x10);
                    u64 v78 = At<u64>(G_710182C348, 0);
                    u64 t45 = (u64)(v75 - v78);
                    u64 t46 = (u64)(t45 >> 17);
                    u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
                    u64 t48 = (u64)((u8*)v77) + t47;
                    u64 v79 = At<u64>((void*)t48, 0x0);
                    u64 v80 = At<u64>(G_710182C348, 0x20);
                    u64 t49 = (u64)((v79 == 0x0ull) ? v80 : v79);
                    if (t49 == 0) {
                        goto tail16;
                    }
                    u64 v81 = At<u64>((void*)t49, 0x0);
                    u64 v82 = At<u64>((void*)v81, 0x30);
                    ((void (*)(u64, u64))v82)(t49, v75);
                    u64 v83 = At<u64>(frame, 0x60);
                    u64 v84 = At<u64>(frame, 0x68);
                    At<u64>(self, 0x190) = v83;
                    At<u64>(self, 0x198) = 0x0;
                    if (v84 == 0) {
                        goto tail17;
                    }
                    if (v84 == (u64)(u64)((frame + 0x60))) {
                        At<void*>(self, 0x198) = (u8*)self + 0x190;
                    } else {
                        At<void*>(frame, 0x68) = (frame + 0x60);
                        At<u64>(self, 0x198) = v84;
                    }
                    goto tail19;
                }
                tail17:;
                {
                    At<void*>(frame, 0x68) = (frame + 0x60);
                }
                tail19:;
                goto tail20;
            }
            tail16:;
            {
                At<void*>(self, 0x190) = a1;
                At<u64>(self, 0x198) = 0x0;
                At<void*>(frame, 0x68) = (frame + 0x60);
            }
            tail20:;
            u32 v85 = At<u32>(frame, 0x70);
            u32 v86 = At<u32>(frame, 0x74);
            self->mUnk1A0 = v85;
            u64 v87 = At<u64>(frame, 0x78);
            self->mUnk1A4 = v86;
            self->mUnk1A8 = v87;
            m413 = v86;
        }
        u32 v88 = At<u32>(a1, 0x2C);
        u64 t50 = (u64)(s32)m413;
        At<void*>(frame, 0x50) = (u8*)self + 0x190;
        if (!(t50 >= (u64)v88)) {
            u64 v89 = At<u64>(self, 0x198);
            u64 t51 = (u64)((u64)v88 << 4);
            u64 m432;
            if (v89 != 0) {
                goto tail21;
            }
            {
                u64 v90 = At<u64>(self, 0x190);
                if (v90 == 0) {
                    goto tail21;
                }
                u64 v91 = At<u64>((void*)v90, 0x10);
                u64 v92 = At<u64>((void*)v90, 0x18);
                u64 t52 = (u64)(v91 - v92);
                if (t52 < t51) {
                    goto tail21;
                }
                u64 v93 = At<u64>((void*)v90, 0x8);
                u64 t53 = (u64)(v93 + v92);
                u64 t54 = (u64)(t53 + 0x7ull);
                u64 t55 = (u64)(v92 - t53);
                u64 t56 = (u64)(t54 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t57 = (u64)(t55 + t51);
                u64 t58 = (u64)(t57 + t56);
                At<u64>((void*)v90, 0x18) = t58;
                At<u64>(self, 0x198) = t56;
                m432 = t56;
                goto tail23;
            }
            tail21:;
            {
                u64 r14 = Fn__ZnamPKcPv(t51, G_71013B3A56, 0x0);
                m432 = r14;
            }
            tail23:;
            u64 v94 = self->mUnk1A8;
            u64 v95 = (u64)(s32)self->mUnk1A0;
            u64 m443;
            u64 m446;
            if ((u32)v95 != 0) {
                u64 t59 = (u64)(v95 << 4);
                u64 l6 = v94;
                u64 l7 = t59;
                u64 l8 = m432;
                for (;;) {
                    u64 v96 = At<u64>((void*)l6, 0x0);
                    u64 v97 = At<u64>((void*)l6, 0x8);
                    u64 t60 = (u64)(l7 - 0x10ull);
                    At<u64>((void*)l8, 0x0) = v96;
                    At<u64>((void*)l8, 0x8) = v97;
                    if (l7 != 0x10ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x10);
                        u64 nl7 = t60;
                        u64 nl8 = (u64)((u64)l8 + 0x10);
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v98 = self->mUnk1A8;
                u64 v99 = At<u64>(frame, 0x50);
                m443 = v98;
                m446 = v99;
            } else {
                m443 = v94;
                m446 = (u64)((u64)self + 0x190);
            }
            u64 v100 = At<u64>(self, 0x198);
            if (v100 != m443) {
                if (!(m443 == 0)) {
                    u64 v101 = At<u64>(G_710182C348, 0x10);
                    u64 v102 = At<u64>(G_710182C348, 0);
                    u64 t61 = (u64)(m443 - v102);
                    u64 t62 = (u64)(t61 >> 17);
                    u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);
                    u64 t64 = (u64)((u8*)v101) + t63;
                    u64 v103 = At<u64>((void*)t64, 0x0);
                    u64 v104 = At<u64>(G_710182C348, 0x20);
                    u64 t65 = (u64)((v103 == 0x0ull) ? v104 : v103);
                    if (!(t65 == 0)) {
                        u64 v105 = At<u64>((void*)t65, 0x0);
                        u64 v106 = At<u64>((void*)v105, 0x30);
                        ((void (*)(u64, u64))v106)(t65, m443);
                    }
                }
            } else {
                At<u64>(self, 0x198) = m446;
            }
            self->mUnk1A8 = m432;
            self->mUnk1A4 = v88;
        }
        At<void*>(frame, 0x60) = a1;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        u32 m594;
        if ((u64)((u64)self + 0x1B0) == (u64)(u64)((frame + 0x60))) {
            u32 v107 = self->mUnk1C4;
            m594 = v107;
        } else {
            u64 v108 = self->mUnk1C8;
            self->mUnk1C0 = 0x0;
            u64 v109 = At<u64>(self, 0x1B8);
            if (v109 == v108) {
                goto tail24;
            }
            {
                if (!(v108 != 0)) {
                    goto tail24;
                }
                {
                    u64 v110 = At<u64>(G_710182C348, 0x10);
                    u64 v111 = At<u64>(G_710182C348, 0);
                    u64 t66 = (u64)(v108 - v111);
                    u64 t67 = (u64)(t66 >> 17);
                    u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);
                    u64 t69 = (u64)((u8*)v110) + t68;
                    u64 v112 = At<u64>((void*)t69, 0x0);
                    u64 v113 = At<u64>(G_710182C348, 0x20);
                    u64 t70 = (u64)((v112 == 0x0ull) ? v113 : v112);
                    if (t70 == 0) {
                        goto tail24;
                    }
                    u64 v114 = At<u64>((void*)t70, 0x0);
                    u64 v115 = At<u64>((void*)v114, 0x30);
                    ((void (*)(u64, u64))v115)(t70, v108);
                    u64 v116 = At<u64>(frame, 0x60);
                    u64 v117 = At<u64>(frame, 0x68);
                    At<u64>(self, 0x1B0) = v116;
                    At<u64>(self, 0x1B8) = 0x0;
                    if (v117 == 0) {
                        goto tail25;
                    }
                    if (v117 == (u64)(u64)((frame + 0x60))) {
                        At<void*>(self, 0x1B8) = (u8*)self + 0x1B0;
                    } else {
                        At<void*>(frame, 0x68) = (frame + 0x60);
                        At<u64>(self, 0x1B8) = v117;
                    }
                    goto tail27;
                }
                tail25:;
                {
                    At<void*>(frame, 0x68) = (frame + 0x60);
                }
                tail27:;
                goto tail28;
            }
            tail24:;
            {
                At<void*>(self, 0x1B0) = a1;
                At<u64>(self, 0x1B8) = 0x0;
                At<void*>(frame, 0x68) = (frame + 0x60);
            }
            tail28:;
            u32 v118 = At<u32>(frame, 0x70);
            u32 v119 = At<u32>(frame, 0x74);
            self->mUnk1C0 = v118;
            u64 v120 = At<u64>(frame, 0x78);
            self->mUnk1C4 = v119;
            self->mUnk1C8 = v120;
            m594 = v119;
        }
        u32 v121 = At<u32>(a1, 0x2C);
        u64 t71 = (u64)(s32)m594;
        At<void*>(frame, 0x48) = (u8*)self + 0x1B0;
        if (!(t71 >= (u64)v121)) {
            u64 v122 = At<u64>(self, 0x1B8);
            u64 t72 = (u64)((u64)v121 << 4);
            u64 m613;
            if (v122 != 0) {
                goto tail29;
            }
            {
                u64 v123 = At<u64>(self, 0x1B0);
                if (v123 == 0) {
                    goto tail29;
                }
                u64 v124 = At<u64>((void*)v123, 0x10);
                u64 v125 = At<u64>((void*)v123, 0x18);
                u64 t73 = (u64)(v124 - v125);
                if (t73 < t72) {
                    goto tail29;
                }
                u64 v126 = At<u64>((void*)v123, 0x8);
                u64 t74 = (u64)(v126 + v125);
                u64 t75 = (u64)(t74 + 0x7ull);
                u64 t76 = (u64)(v125 - t74);
                u64 t77 = (u64)(t75 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t78 = (u64)(t76 + t72);
                u64 t79 = (u64)(t78 + t77);
                At<u64>((void*)v123, 0x18) = t79;
                At<u64>(self, 0x1B8) = t77;
                m613 = t77;
                goto tail31;
            }
            tail29:;
            {
                u64 r17 = Fn__ZnamPKcPv(t72, G_71013B3A56, 0x0);
                m613 = r17;
            }
            tail31:;
            u64 v127 = self->mUnk1C8;
            u64 v128 = (u64)(s32)self->mUnk1C0;
            u64 m624;
            u64 m627;
            if ((u32)v128 != 0) {
                u64 t80 = (u64)(v128 << 4);
                u64 l9 = v127;
                u64 l10 = t80;
                u64 l11 = m613;
                for (;;) {
                    u64 v129 = At<u64>((void*)l9, 0x0);
                    u64 v130 = At<u64>((void*)l9, 0x8);
                    u64 t81 = (u64)(l10 - 0x10ull);
                    At<u64>((void*)l11, 0x0) = v129;
                    At<u64>((void*)l11, 0x8) = v130;
                    if (l10 != 0x10ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x10);
                        u64 nl10 = t81;
                        u64 nl11 = (u64)((u64)l11 + 0x10);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v131 = self->mUnk1C8;
                u64 v132 = At<u64>(frame, 0x48);
                m624 = v131;
                m627 = v132;
            } else {
                m624 = v127;
                m627 = (u64)((u64)self + 0x1B0);
            }
            u64 v133 = At<u64>(self, 0x1B8);
            if (v133 != m624) {
                if (!(m624 == 0)) {
                    u64 v134 = At<u64>(G_710182C348, 0x10);
                    u64 v135 = At<u64>(G_710182C348, 0);
                    u64 t82 = (u64)(m624 - v135);
                    u64 t83 = (u64)(t82 >> 17);
                    u64 t84 = (u64)(t83 & 0x7FFFFFFFFFF8ull);
                    u64 t85 = (u64)((u8*)v134) + t84;
                    u64 v136 = At<u64>((void*)t85, 0x0);
                    u64 v137 = At<u64>(G_710182C348, 0x20);
                    u64 t86 = (u64)((v136 == 0x0ull) ? v137 : v136);
                    if (!(t86 == 0)) {
                        u64 v138 = At<u64>((void*)t86, 0x0);
                        u64 v139 = At<u64>((void*)v138, 0x30);
                        ((void (*)(u64, u64))v139)(t86, m624);
                    }
                }
            } else {
                At<u64>(self, 0x1B8) = m627;
            }
            self->mUnk1C8 = m613;
            self->mUnk1C4 = v121;
        }
        At<void*>(frame, 0x60) = a1;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        u32 m777;
        if ((u64)((u64)self + 0x1D0) == (u64)(u64)((frame + 0x60))) {
            u32 v140 = self->mUnk1E4;
            m777 = v140;
        } else {
            u64 v141 = self->mUnk1E8;
            self->mUnk1E0 = 0x0;
            u64 v142 = At<u64>(self, 0x1D8);
            if (v142 == v141) {
                goto tail32;
            }
            {
                if (!(v141 != 0)) {
                    goto tail32;
                }
                {
                    u64 v143 = At<u64>(G_710182C348, 0x10);
                    u64 v144 = At<u64>(G_710182C348, 0);
                    u64 t87 = (u64)(v141 - v144);
                    u64 t88 = (u64)(t87 >> 17);
                    u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);
                    u64 t90 = (u64)((u8*)v143) + t89;
                    u64 v145 = At<u64>((void*)t90, 0x0);
                    u64 v146 = At<u64>(G_710182C348, 0x20);
                    u64 t91 = (u64)((v145 == 0x0ull) ? v146 : v145);
                    if (t91 == 0) {
                        goto tail32;
                    }
                    u64 v147 = At<u64>((void*)t91, 0x0);
                    u64 v148 = At<u64>((void*)v147, 0x30);
                    ((void (*)(u64, u64))v148)(t91, v141);
                    u64 v149 = At<u64>(frame, 0x60);
                    u64 v150 = At<u64>(frame, 0x68);
                    At<u64>(self, 0x1D0) = v149;
                    At<u64>(self, 0x1D8) = 0x0;
                    if (v150 == 0) {
                        goto tail33;
                    }
                    if (v150 == (u64)(u64)((frame + 0x60))) {
                        At<void*>(self, 0x1D8) = (u8*)self + 0x1D0;
                    } else {
                        At<void*>(frame, 0x68) = (frame + 0x60);
                        At<u64>(self, 0x1D8) = v150;
                    }
                    goto tail35;
                }
                tail33:;
                {
                    At<void*>(frame, 0x68) = (frame + 0x60);
                }
                tail35:;
                goto tail36;
            }
            tail32:;
            {
                At<void*>(self, 0x1D0) = a1;
                At<u64>(self, 0x1D8) = 0x0;
                At<void*>(frame, 0x68) = (frame + 0x60);
            }
            tail36:;
            u32 v151 = At<u32>(frame, 0x70);
            u32 v152 = At<u32>(frame, 0x74);
            self->mUnk1E0 = v151;
            u64 v153 = At<u64>(frame, 0x78);
            self->mUnk1E4 = v152;
            self->mUnk1E8 = v153;
            m777 = v152;
        }
        u32 v154 = At<u32>(a1, 0x28);
        u64 t92 = (u64)(s32)m777;
        if (!(t92 >= (u64)v154)) {
            u64 v155 = At<u64>(self, 0x1D8);
            u64 t93 = (u64)((u64)v154 << 4);
            u64 m797;
            if (v155 != 0) {
                goto tail37;
            }
            {
                u64 v156 = At<u64>(self, 0x1D0);
                if (v156 == 0) {
                    goto tail37;
                }
                u64 v157 = At<u64>((void*)v156, 0x10);
                u64 v158 = At<u64>((void*)v156, 0x18);
                u64 t94 = (u64)(v157 - v158);
                if (t94 < t93) {
                    goto tail37;
                }
                u64 v159 = At<u64>((void*)v156, 0x8);
                u64 t95 = (u64)(v159 + v158);
                u64 t96 = (u64)(t95 + 0x7ull);
                u64 t97 = (u64)(v158 - t95);
                u64 t98 = (u64)(t96 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t99 = (u64)(t97 + t93);
                u64 t100 = (u64)(t99 + t98);
                At<u64>((void*)v156, 0x18) = t100;
                At<u64>(self, 0x1D8) = t98;
                m797 = t98;
                goto tail39;
            }
            tail37:;
            {
                u64 r20 = Fn__ZnamPKcPv(t93, G_71013B3A56, 0x0);
                m797 = r20;
            }
            tail39:;
            u64 v160 = self->mUnk1E8;
            u64 v161 = (u64)(s32)self->mUnk1E0;
            u64 m808;
            if ((u32)v161 != 0) {
                u64 t101 = (u64)(v161 << 4);
                u64 l12 = v160;
                u64 l13 = t101;
                u64 l14 = m797;
                for (;;) {
                    u64 v162 = At<u64>((void*)l12, 0x0);
                    u64 v163 = At<u64>((void*)l12, 0x8);
                    u64 t102 = (u64)(l13 - 0x10ull);
                    At<u64>((void*)l14, 0x0) = v162;
                    At<u64>((void*)l14, 0x8) = v163;
                    if (l13 != 0x10ull) {
                        u64 nl12 = (u64)((u64)l12 + 0x10);
                        u64 nl13 = t102;
                        u64 nl14 = (u64)((u64)l14 + 0x10);
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v164 = self->mUnk1E8;
                m808 = v164;
            } else {
                m808 = v160;
            }
            u64 v165 = At<u64>(self, 0x1D8);
            if (v165 != m808) {
                if (!(m808 == 0)) {
                    u64 v166 = At<u64>(G_710182C348, 0x10);
                    u64 v167 = At<u64>(G_710182C348, 0);
                    u64 t103 = (u64)(m808 - v167);
                    u64 t104 = (u64)(t103 >> 17);
                    u64 t105 = (u64)(t104 & 0x7FFFFFFFFFF8ull);
                    u64 t106 = (u64)((u8*)v166) + t105;
                    u64 v168 = At<u64>((void*)t106, 0x0);
                    u64 v169 = At<u64>(G_710182C348, 0x20);
                    u64 t107 = (u64)((v168 == 0x0ull) ? v169 : v168);
                    if (!(t107 == 0)) {
                        u64 v170 = At<u64>((void*)t107, 0x0);
                        u64 v171 = At<u64>((void*)v170, 0x30);
                        ((void (*)(u64, u64))v171)(t107, m808);
                    }
                }
            } else {
                At<void*>(self, 0x1D8) = (u8*)self + 0x1D0;
            }
            self->mUnk1E8 = m797;
            self->mUnk1E4 = v154;
        }
        At<void*>(frame, 0x60) = a1;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        u32 m965;
        if ((u64)((u64)self + 0x1F0) == (u64)(u64)((frame + 0x60))) {
            u32 v172 = self->mUnk204;
            m965 = v172;
        } else {
            u64 v173 = self->mUnk208;
            self->mUnk200 = 0x0;
            u64 v174 = At<u64>(self, 0x1F8);
            if (v174 == v173) {
                goto tail40;
            }
            {
                if (!(v173 != 0)) {
                    goto tail40;
                }
                {
                    u64 v175 = At<u64>(G_710182C348, 0x10);
                    u64 v176 = At<u64>(G_710182C348, 0);
                    u64 t108 = (u64)(v173 - v176);
                    u64 t109 = (u64)(t108 >> 17);
                    u64 t110 = (u64)(t109 & 0x7FFFFFFFFFF8ull);
                    u64 t111 = (u64)((u8*)v175) + t110;
                    u64 v177 = At<u64>((void*)t111, 0x0);
                    u64 v178 = At<u64>(G_710182C348, 0x20);
                    u64 t112 = (u64)((v177 == 0x0ull) ? v178 : v177);
                    if (t112 == 0) {
                        goto tail40;
                    }
                    u64 v179 = At<u64>((void*)t112, 0x0);
                    u64 v180 = At<u64>((void*)v179, 0x30);
                    ((void (*)(u64, u64))v180)(t112, v173);
                    u64 v181 = At<u64>(frame, 0x60);
                    u64 v182 = At<u64>(frame, 0x68);
                    At<u64>(self, 0x1F0) = v181;
                    At<u64>(self, 0x1F8) = 0x0;
                    if (v182 == 0) {
                        goto tail41;
                    }
                    if (v182 == (u64)(u64)((frame + 0x60))) {
                        At<void*>(self, 0x1F8) = (u8*)self + 0x1F0;
                    } else {
                        At<void*>(frame, 0x68) = (frame + 0x60);
                        At<u64>(self, 0x1F8) = v182;
                    }
                    goto tail43;
                }
                tail41:;
                {
                    At<void*>(frame, 0x68) = (frame + 0x60);
                }
                tail43:;
                goto tail44;
            }
            tail40:;
            {
                At<void*>(self, 0x1F0) = a1;
                At<u64>(self, 0x1F8) = 0x0;
                At<void*>(frame, 0x68) = (frame + 0x60);
            }
            tail44:;
            u32 v183 = At<u32>(frame, 0x70);
            u32 v184 = At<u32>(frame, 0x74);
            self->mUnk200 = v183;
            u64 v185 = At<u64>(frame, 0x78);
            self->mUnk204 = v184;
            self->mUnk208 = v185;
            m965 = v184;
        }
        u32 v186 = At<u32>(a1, 0x28);
        u64 t113 = (u64)(s32)m965;
        if (!(t113 >= (u64)v186)) {
            u64 v187 = At<u64>(self, 0x1F8);
            u64 t114 = (u64)((u64)v186 << 4);
            u64 m986;
            if (v187 != 0) {
                goto tail45;
            }
            {
                u64 v188 = At<u64>(self, 0x1F0);
                if (v188 == 0) {
                    goto tail45;
                }
                u64 v189 = At<u64>((void*)v188, 0x10);
                u64 v190 = At<u64>((void*)v188, 0x18);
                u64 t115 = (u64)(v189 - v190);
                if (t115 < t114) {
                    goto tail45;
                }
                u64 v191 = At<u64>((void*)v188, 0x8);
                u64 t116 = (u64)(v191 + v190);
                u64 t117 = (u64)(t116 + 0x7ull);
                u64 t118 = (u64)(v190 - t116);
                u64 t119 = (u64)(t117 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t120 = (u64)(t118 + t114);
                u64 t121 = (u64)(t120 + t119);
                At<u64>((void*)v188, 0x18) = t121;
                At<u64>(self, 0x1F8) = t119;
                m986 = t119;
                goto tail47;
            }
            tail45:;
            {
                u64 r23 = Fn__ZnamPKcPv(t114, G_71013B3A56, 0x0);
                m986 = r23;
            }
            tail47:;
            u64 v192 = self->mUnk208;
            u64 v193 = (u64)(s32)self->mUnk200;
            u64 m997;
            if ((u32)v193 != 0) {
                u64 t122 = (u64)(v193 << 4);
                u64 l15 = v192;
                u64 l16 = t122;
                u64 l17 = m986;
                for (;;) {
                    u64 v194 = At<u64>((void*)l15, 0x0);
                    u64 v195 = At<u64>((void*)l15, 0x8);
                    u64 t123 = (u64)(l16 - 0x10ull);
                    At<u64>((void*)l17, 0x0) = v194;
                    At<u64>((void*)l17, 0x8) = v195;
                    if (l16 != 0x10ull) {
                        u64 nl15 = (u64)((u64)l15 + 0x10);
                        u64 nl16 = t123;
                        u64 nl17 = (u64)((u64)l17 + 0x10);
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v196 = self->mUnk208;
                m997 = v196;
            } else {
                m997 = v192;
            }
            u64 v197 = At<u64>(self, 0x1F8);
            if (v197 != m997) {
                if (!(m997 == 0)) {
                    u64 v198 = At<u64>(G_710182C348, 0x10);
                    u64 v199 = At<u64>(G_710182C348, 0);
                    u64 t124 = (u64)(m997 - v199);
                    u64 t125 = (u64)(t124 >> 17);
                    u64 t126 = (u64)(t125 & 0x7FFFFFFFFFF8ull);
                    u64 t127 = (u64)((u8*)v198) + t126;
                    u64 v200 = At<u64>((void*)t127, 0x0);
                    u64 v201 = At<u64>(G_710182C348, 0x20);
                    u64 t128 = (u64)((v200 == 0x0ull) ? v201 : v200);
                    if (!(t128 == 0)) {
                        u64 v202 = At<u64>((void*)t128, 0x0);
                        u64 v203 = At<u64>((void*)v202, 0x30);
                        ((void (*)(u64, u64))v203)(t128, m997);
                    }
                }
            } else {
                At<void*>(self, 0x1F8) = (u8*)self + 0x1F0;
            }
            self->mUnk208 = m986;
            self->mUnk204 = v186;
        }
        At<void*>(frame, 0x60) = a1;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        u32 m1160;
        if ((u64)((u64)self + 0x210) == (u64)(u64)((frame + 0x60))) {
            u32 v204 = self->mUnk224;
            m1160 = v204;
        } else {
            u64 v205 = self->mUnk228;
            self->mUnk220 = 0x0;
            u64 v206 = At<u64>(self, 0x218);
            if (v206 == v205) {
                goto tail48;
            }
            {
                if (!(v205 != 0)) {
                    goto tail48;
                }
                u64 v207 = At<u64>(G_710182C348, 0x10);
                u64 v208 = At<u64>(G_710182C348, 0);
                u64 t129 = (u64)(v205 - v208);
                u64 t130 = (u64)(t129 >> 17);
                u64 t131 = (u64)(t130 & 0x7FFFFFFFFFF8ull);
                u64 t132 = (u64)((u8*)v207) + t131;
                u64 v209 = At<u64>((void*)t132, 0x0);
                u64 v210 = At<u64>(G_710182C348, 0x20);
                u64 t133 = (u64)((v209 == 0x0ull) ? v210 : v209);
                if (t133 == 0) {
                    goto tail48;
                }
                {
                    u64 v211 = At<u64>((void*)t133, 0x0);
                    u64 v212 = At<u64>((void*)v211, 0x30);
                    ((void (*)(u64, u64))v212)(t133, v205);
                    u64 v213 = At<u64>(frame, 0x60);
                    u64 v214 = At<u64>(frame, 0x68);
                    At<u64>(self, 0x218) = 0x0;
                    At<u64>(self, 0x210) = v213;
                    if (v214 == 0) {
                        goto tail50;
                    }
                    if (v214 == (u64)(u64)((frame + 0x60))) {
                        At<void*>(self, 0x218) = (u8*)self + 0x210;
                    } else {
                        At<void*>(frame, 0x68) = (frame + 0x60);
                        At<u64>(self, 0x218) = v214;
                    }
                    goto tail51;
                }
                tail50:;
                {
                    At<void*>(frame, 0x68) = (frame + 0x60);
                }
                tail51:;
                goto tail52;
            }
            tail48:;
            {
                At<void*>(self, 0x210) = a1;
                At<u64>(self, 0x218) = 0x0;
                At<void*>(frame, 0x68) = (frame + 0x60);
            }
            tail52:;
            u32 v215 = At<u32>(frame, 0x70);
            u32 v216 = At<u32>(frame, 0x74);
            self->mUnk220 = v215;
            u64 v217 = At<u64>(frame, 0x78);
            self->mUnk224 = v216;
            self->mUnk228 = v217;
            m1160 = v216;
        }
        u32 v218 = At<u32>(a1, 0x24);
        u64 t134 = (u64)(s32)m1160;
        if (!(t134 >= (u64)v218)) {
            u64 v219 = At<u64>(self, 0x218);
            u64 t135 = (u64)((u64)v218 << 4);
            u64 m1182;
            if (v219 != 0) {
                goto tail53;
            }
            {
                u64 v220 = At<u64>(self, 0x210);
                if (v220 == 0) {
                    goto tail53;
                }
                u64 v221 = At<u64>((void*)v220, 0x10);
                u64 v222 = At<u64>((void*)v220, 0x18);
                u64 t136 = (u64)(v221 - v222);
                if (t136 < t135) {
                    goto tail53;
                }
                u64 v223 = At<u64>((void*)v220, 0x8);
                u64 t137 = (u64)(v223 + v222);
                u64 t138 = (u64)(t137 + 0x7ull);
                u64 t139 = (u64)(v222 - t137);
                u64 t140 = (u64)(t138 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t141 = (u64)(t139 + t135);
                u64 t142 = (u64)(t141 + t140);
                At<u64>((void*)v220, 0x18) = t142;
                At<u64>(self, 0x218) = t140;
                m1182 = t140;
                goto tail55;
            }
            tail53:;
            {
                u64 r26 = Fn__ZnamPKcPv(t135, G_71013B3A56, 0x0);
                m1182 = r26;
            }
            tail55:;
            u64 v224 = self->mUnk228;
            u64 v225 = (u64)(s32)self->mUnk220;
            u64 m1193;
            if ((u32)v225 != 0) {
                u64 t143 = (u64)(v225 << 4);
                u64 l18 = v224;
                u64 l19 = t143;
                u64 l20 = m1182;
                for (;;) {
                    u64 v226 = At<u64>((void*)l18, 0x0);
                    u64 v227 = At<u64>((void*)l18, 0x8);
                    u64 t144 = (u64)(l19 - 0x10ull);
                    At<u64>((void*)l20, 0x0) = v226;
                    At<u64>((void*)l20, 0x8) = v227;
                    if (l19 != 0x10ull) {
                        u64 nl18 = (u64)((u64)l18 + 0x10);
                        u64 nl19 = t144;
                        u64 nl20 = (u64)((u64)l20 + 0x10);
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v228 = self->mUnk228;
                m1193 = v228;
            } else {
                m1193 = v224;
            }
            u64 v229 = At<u64>(self, 0x218);
            if (v229 != m1193) {
                if (!(m1193 == 0)) {
                    u64 v230 = At<u64>(G_710182C348, 0x10);
                    u64 v231 = At<u64>(G_710182C348, 0);
                    u64 t145 = (u64)(m1193 - v231);
                    u64 t146 = (u64)(t145 >> 17);
                    u64 t147 = (u64)(t146 & 0x7FFFFFFFFFF8ull);
                    u64 t148 = (u64)((u8*)v230) + t147;
                    u64 v232 = At<u64>((void*)t148, 0x0);
                    u64 v233 = At<u64>(G_710182C348, 0x20);
                    u64 t149 = (u64)((v232 == 0x0ull) ? v233 : v232);
                    if (!(t149 == 0)) {
                        u64 v234 = At<u64>((void*)t149, 0x0);
                        u64 v235 = At<u64>((void*)v234, 0x30);
                        ((void (*)(u64, u64))v235)(t149, m1193);
                    }
                }
            } else {
                At<void*>(self, 0x218) = (u8*)self + 0x210;
            }
            self->mUnk228 = m1182;
            self->mUnk224 = v218;
        }
        At<void*>(frame, 0x60) = a1;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        u32 m1362;
        if ((u64)((u64)self + 0x230) == (u64)(u64)((frame + 0x60))) {
            u32 v236 = self->mUnk244;
            m1362 = v236;
        } else {
            u64 v237 = self->mUnk248;
            self->mUnk240 = 0x0;
            u64 v238 = At<u64>(self, 0x238);
            if (v238 == v237) {
                goto tail56;
            }
            {
                if (!(v237 != 0)) {
                    goto tail56;
                }
                u64 v239 = At<u64>(G_710182C348, 0x10);
                u64 v240 = At<u64>(G_710182C348, 0);
                u64 t150 = (u64)(v237 - v240);
                u64 t151 = (u64)(t150 >> 17);
                u64 t152 = (u64)(t151 & 0x7FFFFFFFFFF8ull);
                u64 t153 = (u64)((u8*)v239) + t152;
                u64 v241 = At<u64>((void*)t153, 0x0);
                u64 v242 = At<u64>(G_710182C348, 0x20);
                u64 t154 = (u64)((v241 == 0x0ull) ? v242 : v241);
                if (t154 == 0) {
                    goto tail56;
                }
                {
                    u64 v243 = At<u64>((void*)t154, 0x0);
                    u64 v244 = At<u64>((void*)v243, 0x30);
                    ((void (*)(u64, u64))v244)(t154, v237);
                    u64 v245 = At<u64>(frame, 0x60);
                    u64 v246 = At<u64>(frame, 0x68);
                    At<u64>(self, 0x238) = 0x0;
                    At<u64>(self, 0x230) = v245;
                    if (v246 == 0) {
                        goto tail58;
                    }
                    if (v246 == (u64)(u64)((frame + 0x60))) {
                        At<void*>(self, 0x238) = (u8*)self + 0x230;
                    } else {
                        At<void*>(frame, 0x68) = (frame + 0x60);
                        At<u64>(self, 0x238) = v246;
                    }
                    goto tail59;
                }
                tail58:;
                {
                    At<void*>(frame, 0x68) = (frame + 0x60);
                }
                tail59:;
                goto tail60;
            }
            tail56:;
            {
                At<void*>(self, 0x230) = a1;
                At<u64>(self, 0x238) = 0x0;
                At<void*>(frame, 0x68) = (frame + 0x60);
            }
            tail60:;
            u32 v247 = At<u32>(frame, 0x70);
            u32 v248 = At<u32>(frame, 0x74);
            self->mUnk240 = v247;
            u64 v249 = At<u64>(frame, 0x78);
            self->mUnk244 = v248;
            self->mUnk248 = v249;
            m1362 = v248;
        }
        u32 v250 = At<u32>(a1, 0x24);
        u64 t155 = (u64)(s32)m1362;
        u32 m1489;
        if (t155 >= (u64)v250) {
            m1489 = v250;
        } else {
            u64 v251 = At<u64>(self, 0x238);
            u64 t156 = (u64)((u64)v250 << 4);
            u64 m1380;
            if (v251 != 0) {
                goto tail61;
            }
            {
                u64 v252 = At<u64>(self, 0x230);
                if (v252 == 0) {
                    goto tail61;
                }
                u64 v253 = At<u64>((void*)v252, 0x10);
                u64 v254 = At<u64>((void*)v252, 0x18);
                u64 t157 = (u64)(v253 - v254);
                if (t157 < t156) {
                    goto tail61;
                }
                u64 v255 = At<u64>((void*)v252, 0x8);
                u64 t158 = (u64)(v255 + v254);
                u64 t159 = (u64)(t158 + 0x7ull);
                u64 t160 = (u64)(v254 - t158);
                u64 t161 = (u64)(t159 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t162 = (u64)(t160 + t156);
                u64 t163 = (u64)(t162 + t161);
                At<u64>((void*)v252, 0x18) = t163;
                At<u64>(self, 0x238) = t161;
                m1380 = t161;
                goto tail63;
            }
            tail61:;
            {
                u64 r29 = Fn__ZnamPKcPv(t156, G_71013B3A56, 0x0);
                m1380 = r29;
            }
            tail63:;
            u64 v256 = self->mUnk248;
            u64 v257 = (u64)(s32)self->mUnk240;
            u64 m1395;
            if ((u32)v257 != 0) {
                u64 t164 = (u64)(v257 << 4);
                u64 l21 = v256;
                u64 l22 = t164;
                u64 l23 = m1380;
                for (;;) {
                    u64 v258 = At<u64>((void*)l21, 0x0);
                    u64 v259 = At<u64>((void*)l21, 0x8);
                    u64 t165 = (u64)(l22 - 0x10ull);
                    At<u64>((void*)l23, 0x0) = v258;
                    At<u64>((void*)l23, 0x8) = v259;
                    if (l22 != 0x10ull) {
                        u64 nl21 = (u64)((u64)l21 + 0x10);
                        u64 nl22 = t165;
                        u64 nl23 = (u64)((u64)l23 + 0x10);
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v260 = self->mUnk248;
                m1395 = v260;
            } else {
                m1395 = v256;
            }
            u64 v261 = At<u64>(self, 0x238);
            if (v261 != m1395) {
                if (!(m1395 == 0)) {
                    u64 v262 = At<u64>(G_710182C348, 0x10);
                    u64 v263 = At<u64>(G_710182C348, 0);
                    u64 t166 = (u64)(m1395 - v263);
                    u64 t167 = (u64)(t166 >> 17);
                    u64 t168 = (u64)(t167 & 0x7FFFFFFFFFF8ull);
                    u64 t169 = (u64)((u8*)v262) + t168;
                    u64 v264 = At<u64>((void*)t169, 0x0);
                    u64 v265 = At<u64>(G_710182C348, 0x20);
                    u64 t170 = (u64)((v264 == 0x0ull) ? v265 : v264);
                    if (!(t170 == 0)) {
                        u64 v266 = At<u64>((void*)t170, 0x0);
                        u64 v267 = At<u64>((void*)v266, 0x30);
                        ((void (*)(u64, u64))v267)(t170, m1395);
                    }
                }
            } else {
                At<void*>(self, 0x238) = (u8*)self + 0x230;
            }
            self->mUnk248 = m1380;
            self->mUnk244 = v250;
            u32 v268 = At<u32>(a1, 0x24);
            m1489 = v268;
        }
        u32 t171 = (u32)(m1489 + 0x1u);
        u64 t172 = (u64)(((u64)t171 & 0xFFFFFFFF) << 3);
        u64 t173 = (u64)(t172 + 0xFull);
        u64 t174 = (u64)((((u32)(m1489 + 0x1u) < m1489)) ? 0x20ull : t172);
        u64 t175 = (u64)(t173 & 0xFFFFFFFF0ull);
        u32 t176 = (u32)((((u32)(m1489 + 0x1u) < m1489)) ? 0x4u : t171);
        u8* vla0 = (u8*)__builtin_alloca(t175);
        At<void*>((void*)vla0, 0x0) = self;
        u64 m2009;
        u64 m2019;
        u64 m2020;
        u64 l24 = (u64)(u64)vla0;
        u64 l25 = t174;
        u64 l26 = t175;
        u64 l27 = 0x0;
        u64 l28 = (u64)((u64)self + 0x150);
        u64 l29 = (u64)((u64)self + 0x1D0);
        u64 l30 = (u64)((u64)self + 0x1F0);
        u64 l31 = (u64)((u64)self + 0x210);
        u64 l32 = (u64)((u64)self + 0x230);
        u64 l33 = (u64)t176;
        u64 l34 = (u64)(u64)vla0;
        u64 l35 = 0x1;
        for (;;) {
            u32 t177 = (u32)((u32)l35 - 0x1u);
            u64 t178 = (u64)((u8*)l34) + ((u64)(s32)t177 << 3);
            u64 v269 = At<u64>((void*)t178, 0x0);
            u64 v270 = (u64)(s32)At<u32>((void*)v269, 0xC8);
            u64 m1521;
            u64 m1522;
            u64 m1526;
            u64 m1527;
            u64 m1528;
            u64 m1529;
            u64 m1530;
            u64 m1531;
            u64 m1532;
            u32 m1534;
            u64 m1523;
            u64 m1533;
            u64 m1535;
            u64 m1536;
            if ((u32)v270 != 0) {
                u64 t179 = (u64)(s32)t177;
                u64 v271 = At<u64>((void*)v269, 0xD0);
                u64 t180 = (u64)((u64)((s64)(u64)(l35 << 32) >> 32) << 3);
                u64 t181 = (u64)(t180 - 0x8ull);
                u64 t182 = (u64)(v271 + (v270 << 5));
                u64 m1515;
                u64 m1517;
                u64 m1518;
                u64 m1519;
                u64 m1520;
                u64 l36 = l24;
                u64 l37 = l25;
                u64 l38 = t181;
                u64 l39 = t179;
                u64 l40 = l28;
                u64 l41 = l29;
                u64 l42 = l30;
                u64 l43 = l31;
                u64 l44 = l32;
                u64 l45 = l33;
                u64 l46 = l34;
                u64 l47 = v271;
                for (;;) {
                    u64 v272 = At<u64>((void*)l47, 0x8);
                    u64 v273 = At<u64>((void*)l47, 0x10);
                    u64 t183 = (u64)((v273 == 0x0ull) ? v272 : v273);
                    u64 m1512;
                    u64 m1509;
                    u64 m1511;
                    u64 m1513;
                    u64 m1514;
                    if ((s64)l39 >= (s64)(u64)(s32)(u32)l45) {
                        u64 m1508;
                        u64 m1507;
                        u32 m1506;
                        if ((s32)(u32)l45 < (s32)0x1u) {
                            m1508 = l37;
                            m1507 = l46;
                            m1506 = (u32)l45;
                        } else {
                            u32 t184 = (u32)((u32)l45 << 1);
                            u64 t185 = (u64)(l36 + l37);
                            u64 t186 = (u64)(t185 + 0x7ull);
                            u64 t187 = (u64)(t186 & 0xFFFFFFFFFFFFFFF8ull);
                            u64 t188 = (u64)(t187 + ((u64)(s32)t184 << 3));
                            u64 t189 = (u64)(t188 - l36);
                            if (l39 != 0) {
                                u64 l48 = 0x0;
                                for (;;) {
                                    u64 t190 = (u64)((u8*)l46) + l48;
                                    u64 v274 = At<u64>((void*)t190, 0x0);
                                    u64 t191 = (u64)((u8*)t187) + l48;
                                    At<u64>((void*)t191, 0x0) = v274;
                                    if (l38 == (u64)((u64)l48 + 0x8)) {
                                        break;
                                    } else {
                                        l48 = (u64)((u64)l48 + 0x8);
                                        continue;
                                    }
                                }
                            }
                            m1508 = t189;
                            m1507 = t187;
                            m1506 = t184;
                        }
                        m1512 = m1507;
                        m1509 = m1508;
                        m1511 = (u64)m1506;
                        m1513 = l36;
                        m1514 = m1508;
                    } else {
                        m1512 = l46;
                        m1509 = l37;
                        m1511 = l45;
                        m1513 = 0x0;
                        m1514 = 0x0;
                    }
                    u64 t192 = (u64)((u8*)m1512) + (l39 << 3);
                    At<u64>((void*)t192, 0x0) = t183;
                    if ((u64)((u64)l47 + 0x20) != t182) {
                        u64 nl37 = m1509;
                        u64 nl38 = (u64)((u64)l38 + 0x8);
                        u64 nl39 = (u64)((u64)l39 + 0x1);
                        u64 nl45 = m1511;
                        u64 nl46 = m1512;
                        u64 nl47 = (u64)((u64)l47 + 0x20);
                        l37 = nl37;
                        l38 = nl38;
                        l39 = nl39;
                        l45 = nl45;
                        l46 = nl46;
                        l47 = nl47;
                        continue;
                    } else {
                        m1515 = m1509;
                        m1517 = m1511;
                        m1518 = m1512;
                        m1519 = m1513;
                        m1520 = m1514;
                        break;
                    }
                }
                m1521 = l36;
                m1522 = m1515;
                m1526 = (u64)((u64)l39 + 0x1);
                m1527 = l40;
                m1528 = l41;
                m1529 = l42;
                m1530 = l43;
                m1531 = l44;
                m1532 = m1517;
                m1534 = (u32)(u64)((u64)l39 + 0x1);
                m1523 = (u64)((u64)l38 + 0x8);
                m1533 = m1518;
                m1535 = m1519;
                m1536 = m1520;
            } else {
                m1521 = l24;
                m1522 = l25;
                m1526 = l27;
                m1527 = l28;
                m1528 = l29;
                m1529 = l30;
                m1530 = l31;
                m1531 = l32;
                m1532 = l33;
                m1534 = t177;
                m1523 = l26;
                m1533 = l34;
                m1535 = 0x0;
                m1536 = 0x0;
            }
            u64 v275 = At<u64>((void*)v269, 0x30);
            u32 v276 = At<u32>((void*)v275, 0x50);
            u64 m1645;
            u64 m1631;
            u64 m1632;
            u64 m1636;
            u64 m1637;
            u64 m1638;
            u64 m1639;
            u64 m1640;
            u64 m1641;
            u64 m1642;
            u64 m1633;
            u64 m1649;
            u64 m1650;
            if ((s32)v276 < (s32)0x1u) {
                m1645 = v275;
                m1631 = m1521;
                m1632 = m1522;
                m1636 = m1526;
                m1637 = m1527;
                m1638 = m1528;
                m1639 = m1529;
                m1640 = m1530;
                m1641 = m1531;
                m1642 = m1532;
                m1633 = m1523;
                m1649 = m1535;
                m1650 = m1536;
            } else {
                u64 m1612;
                u64 m1613;
                u64 m1616;
                u64 m1617;
                u64 m1618;
                u64 m1619;
                u64 m1620;
                u64 m1621;
                u64 m1622;
                u64 m1614;
                u64 l49 = m1521;
                u64 l50 = m1522;
                u64 l51 = m1526;
                u64 l52 = m1527;
                u64 l53 = m1528;
                u64 l54 = m1529;
                u64 l55 = m1530;
                u64 l56 = m1531;
                u64 l57 = m1532;
                u64 l58 = 0x0;
                u64 l59 = 0x0;
                u64 l60 = 0x0;
                for (;;) {
                    u64 v277 = At<u64>((void*)v275, 0x58);
                    u64 t193 = (u64)(v277 + l58);
                    u32 v278 = self->mUnk164;
                    u64 v279 = At<u64>((void*)v269, 0x50);
                    u32 v280 = At<u32>((void*)t193, 0x20);
                    u32 v281 = self->mUnk160;
                    u32 m1552;
                    u64 m1544;
                    u64 m1543;
                    u64 m1550;
                    u64 m1548;
                    u64 m1546;
                    u64 m1551;
                    u64 m1549;
                    u64 m1547;
                    u64 m1545;
                    if ((s32)v281 >= (s32)v278) {
                        u32 t194 = (u32)(v278 << 1);
                        At<u64>(frame, 0x30) = l56;
                        u32 t195 = (u32)((v278 == 0x0u) ? 0x4u : t194);
                        At<u32>(frame, 0x2C) = (u32)l57;
                        At<u64>(frame, 0x18) = l50;
                        At<u64>(frame, 0x20) = l49;
                        u64 t196 = (u64)(s32)t195;
                        At<u64>(frame, 0x38) = l54;
                        At<u64>(frame, 0x40) = l52;
                        At<u64>(frame, 0x8) = l55;
                        At<u64>(frame, 0x10) = l53;
                        Fn_7100BCB160(l52, t196, l57, 0x0, 0x0);
                        u64 v282 = At<u64>(frame, 0x18);
                        u64 v283 = At<u64>(frame, 0x20);
                        u32 v284 = At<u32>(frame, 0x2C);
                        u64 v285 = At<u64>(frame, 0x30);
                        u64 v286 = At<u64>(frame, 0x38);
                        u64 v287 = At<u64>(frame, 0x40);
                        u64 v288 = At<u64>(frame, 0x8);
                        u64 v289 = At<u64>(frame, 0x10);
                        u32 v290 = self->mUnk160;
                        m1552 = v290;
                        m1544 = v282;
                        m1543 = v283;
                        m1550 = v285;
                        m1548 = v286;
                        m1546 = v287;
                        m1551 = (u64)v284;
                        m1549 = v288;
                        m1547 = v289;
                        m1545 = 0x0;
                    } else {
                        m1552 = v281;
                        m1544 = l50;
                        m1543 = l49;
                        m1550 = l56;
                        m1548 = l54;
                        m1546 = l52;
                        m1551 = l57;
                        m1549 = l55;
                        m1547 = l53;
                        m1545 = l51;
                    }
                    u64 v291 = self->mUnk168;
                    u32 t197 = (u32)(m1552 + 0x1u);
                    u64 t198 = (u64)(v279 + l59);
                    self->mUnk160 = t197;
                    u64 t199 = (u64)(v291 + ((u64)(s32)m1552 << 4));
                    At<u32>((void*)t199, 0x0) = v280;
                    At<u64>((void*)t199, 0x8) = t198;
                    u64 v292 = At<u64>((void*)v275, 0x58);
                    u64 t200 = (u64)(v292 + l58);
                    u64 v293 = At<u64>((void*)t200, 0x50);
                    u64 m1593;
                    u64 m1594;
                    u64 m1597;
                    u64 m1598;
                    u64 m1599;
                    u64 m1600;
                    u64 m1601;
                    u64 m1602;
                    u64 m1603;
                    u64 m1595;
                    if (v293 == 0) {
                        m1593 = m1543;
                        m1594 = m1544;
                        m1597 = m1545;
                        m1598 = m1546;
                        m1599 = m1547;
                        m1600 = m1548;
                        m1601 = m1549;
                        m1602 = m1550;
                        m1603 = m1551;
                        m1595 = v291;
                    } else {
                        u32 v294 = At<u32>((void*)v293, 0x8);
                        u64 m1575;
                        u64 m1576;
                        u64 m1579;
                        u64 m1580;
                        u64 m1581;
                        u64 m1582;
                        u64 m1583;
                        u64 m1584;
                        u64 m1585;
                        u64 m1577;
                        if ((u32)(v294 + 0x1u) == 0) {
                            m1575 = m1543;
                            m1576 = m1544;
                            m1579 = m1545;
                            m1580 = m1546;
                            m1581 = m1547;
                            m1582 = m1548;
                            m1583 = m1549;
                            m1584 = m1550;
                            m1585 = m1551;
                            m1577 = v291;
                        } else {
                            u32 v295 = self->mUnk180;
                            u32 v296 = self->mUnk184;
                            u64 v297 = At<u64>((void*)v269, 0x50);
                            u32 m1569;
                            u64 m1558;
                            u64 m1559;
                            u64 m1562;
                            u64 m1563;
                            u64 m1564;
                            u64 m1565;
                            u64 m1566;
                            u64 m1567;
                            u64 m1568;
                            if ((s32)v295 >= (s32)v296) {
                                At<u64>(frame, 0x18) = m1544;
                                At<u64>(frame, 0x20) = m1543;
                                u64 v298 = At<u64>(frame, 0x58);
                                u32 t201 = (u32)(v296 << 1);
                                u32 t202 = (u32)((v296 == 0x0u) ? 0x4u : t201);
                                u64 t203 = (u64)(s32)t202;
                                At<u64>(frame, 0x30) = m1550;
                                At<u64>(frame, 0x38) = m1548;
                                At<u64>(frame, 0x40) = m1546;
                                At<u32>(frame, 0x2C) = (u32)m1551;
                                At<u64>(frame, 0x8) = m1549;
                                At<u64>(frame, 0x10) = m1547;
                                Fn_7100BCB160(v298, t203, m1551, 0x0, 0x0);
                                u64 v299 = At<u64>(frame, 0x18);
                                u64 v300 = At<u64>(frame, 0x20);
                                u32 v301 = At<u32>(frame, 0x2C);
                                u64 v302 = At<u64>(frame, 0x30);
                                u64 v303 = At<u64>(frame, 0x38);
                                u64 v304 = At<u64>(frame, 0x40);
                                u64 v305 = At<u64>(frame, 0x8);
                                u64 v306 = At<u64>(frame, 0x10);
                                u32 v307 = self->mUnk180;
                                m1569 = v307;
                                m1558 = v300;
                                m1559 = v299;
                                m1562 = 0x0;
                                m1563 = v304;
                                m1564 = v306;
                                m1565 = v303;
                                m1566 = v305;
                                m1567 = v302;
                                m1568 = (u64)v301;
                            } else {
                                m1569 = v295;
                                m1558 = m1543;
                                m1559 = m1544;
                                m1562 = m1545;
                                m1563 = m1546;
                                m1564 = m1547;
                                m1565 = m1548;
                                m1566 = m1549;
                                m1567 = m1550;
                                m1568 = m1551;
                            }
                            u64 v308 = self->mUnk188;
                            u32 t204 = (u32)(m1569 + 0x1u);
                            self->mUnk180 = t204;
                            u64 t205 = (u64)(v308 + ((u64)(s32)m1569 << 4));
                            u64 t206 = (u64)(v297 + l59);
                            At<u32>((void*)t205, 0x0) = v294;
                            At<u64>((void*)t205, 0x8) = t206;
                            m1575 = m1558;
                            m1576 = m1559;
                            m1579 = m1562;
                            m1580 = m1563;
                            m1581 = m1564;
                            m1582 = m1565;
                            m1583 = m1566;
                            m1584 = m1567;
                            m1585 = m1568;
                            m1577 = (u64)t204;
                        }
                        m1593 = m1575;
                        m1594 = m1576;
                        m1597 = m1579;
                        m1598 = m1580;
                        m1599 = m1581;
                        m1600 = m1582;
                        m1601 = m1583;
                        m1602 = m1584;
                        m1603 = m1585;
                        m1595 = m1577;
                    }
                    u64 v309 = (u64)(s32)At<u32>((void*)v275, 0x50);
                    if ((s64)(u64)((u64)l60 + 0x1) < (s64)v309) {
                        u64 nl49 = m1593;
                        u64 nl50 = m1594;
                        u64 nl51 = m1597;
                        u64 nl52 = m1598;
                        u64 nl53 = m1599;
                        u64 nl54 = m1600;
                        u64 nl55 = m1601;
                        u64 nl56 = m1602;
                        u64 nl57 = m1603;
                        u64 nl58 = (u64)((u64)l58 + 0x68);
                        u64 nl59 = (u64)((u64)l59 + 0x20);
                        u64 nl60 = (u64)((u64)l60 + 0x1);
                        l49 = nl49;
                        l50 = nl50;
                        l51 = nl51;
                        l52 = nl52;
                        l53 = nl53;
                        l54 = nl54;
                        l55 = nl55;
                        l56 = nl56;
                        l57 = nl57;
                        l58 = nl58;
                        l59 = nl59;
                        l60 = nl60;
                        continue;
                    } else {
                        m1612 = m1593;
                        m1613 = m1594;
                        m1616 = m1597;
                        m1617 = m1598;
                        m1618 = m1599;
                        m1619 = m1600;
                        m1620 = m1601;
                        m1621 = m1602;
                        m1622 = m1603;
                        m1614 = m1595;
                        break;
                    }
                }
                u64 v310 = At<u64>((void*)v269, 0x30);
                m1645 = v310;
                m1631 = m1612;
                m1632 = m1613;
                m1636 = m1616;
                m1637 = m1617;
                m1638 = m1618;
                m1639 = m1619;
                m1640 = m1620;
                m1641 = m1621;
                m1642 = m1622;
                m1633 = m1614;
                m1649 = 0x0;
                m1650 = 0x0;
            }
            u32 v311 = At<u32>((void*)m1645, 0x70);
            u64 m1759;
            u64 m1745;
            u64 m1746;
            u64 m1750;
            u64 m1751;
            u64 m1752;
            u64 m1753;
            u64 m1754;
            u64 m1755;
            u64 m1756;
            u64 m1747;
            u64 m1763;
            u64 m1764;
            if ((s32)v311 < (s32)0x1u) {
                m1759 = m1645;
                m1745 = m1631;
                m1746 = m1632;
                m1750 = m1636;
                m1751 = m1637;
                m1752 = m1638;
                m1753 = m1639;
                m1754 = m1640;
                m1755 = m1641;
                m1756 = m1642;
                m1747 = m1633;
                m1763 = m1649;
                m1764 = m1650;
            } else {
                u64 m1726;
                u64 m1727;
                u64 m1730;
                u64 m1731;
                u64 m1732;
                u64 m1733;
                u64 m1734;
                u64 m1735;
                u64 m1736;
                u64 m1728;
                u64 l61 = m1631;
                u64 l62 = m1632;
                u64 l63 = m1636;
                u64 l64 = m1637;
                u64 l65 = m1638;
                u64 l66 = m1639;
                u64 l67 = m1640;
                u64 l68 = m1641;
                u64 l69 = m1642;
                u64 l70 = 0x0;
                u64 l71 = 0x0;
                u64 l72 = 0x0;
                for (;;) {
                    u64 v312 = At<u64>((void*)m1645, 0x78);
                    u64 t207 = (u64)(v312 + l70);
                    u32 v313 = self->mUnk1A4;
                    u64 v314 = At<u64>((void*)v269, 0xB0);
                    u32 v315 = At<u32>((void*)t207, 0x20);
                    u32 v316 = self->mUnk1A0;
                    u32 m1666;
                    u64 m1658;
                    u64 m1657;
                    u64 m1664;
                    u64 m1662;
                    u64 m1660;
                    u64 m1665;
                    u64 m1663;
                    u64 m1661;
                    u64 m1659;
                    if ((s32)v316 >= (s32)v313) {
                        At<u64>(frame, 0x18) = l62;
                        At<u64>(frame, 0x20) = l61;
                        u64 v317 = At<u64>(frame, 0x50);
                        u32 t208 = (u32)(v313 << 1);
                        u32 t209 = (u32)((v313 == 0x0u) ? 0x4u : t208);
                        u64 t210 = (u64)(s32)t209;
                        At<u64>(frame, 0x30) = l68;
                        At<u64>(frame, 0x38) = l66;
                        At<u64>(frame, 0x40) = l64;
                        At<u32>(frame, 0x2C) = (u32)l69;
                        At<u64>(frame, 0x8) = l67;
                        At<u64>(frame, 0x10) = l65;
                        Fn_71004A1980(v317, t210, l69, 0x0, 0x0);
                        u64 v318 = At<u64>(frame, 0x18);
                        u64 v319 = At<u64>(frame, 0x20);
                        u32 v320 = At<u32>(frame, 0x2C);
                        u64 v321 = At<u64>(frame, 0x30);
                        u64 v322 = At<u64>(frame, 0x38);
                        u64 v323 = At<u64>(frame, 0x40);
                        u64 v324 = At<u64>(frame, 0x8);
                        u64 v325 = At<u64>(frame, 0x10);
                        u32 v326 = self->mUnk1A0;
                        m1666 = v326;
                        m1658 = v318;
                        m1657 = v319;
                        m1664 = v321;
                        m1662 = v322;
                        m1660 = v323;
                        m1665 = (u64)v320;
                        m1663 = v324;
                        m1661 = v325;
                        m1659 = 0x0;
                    } else {
                        m1666 = v316;
                        m1658 = l62;
                        m1657 = l61;
                        m1664 = l68;
                        m1662 = l66;
                        m1660 = l64;
                        m1665 = l69;
                        m1663 = l67;
                        m1661 = l65;
                        m1659 = l63;
                    }
                    u64 v327 = self->mUnk1A8;
                    u32 t211 = (u32)(m1666 + 0x1u);
                    u64 t212 = (u64)(v314 + l71);
                    self->mUnk1A0 = t211;
                    u64 t213 = (u64)(v327 + ((u64)(s32)m1666 << 4));
                    At<u32>((void*)t213, 0x0) = v315;
                    At<u64>((void*)t213, 0x8) = t212;
                    u64 v328 = At<u64>((void*)m1645, 0x78);
                    u64 t214 = (u64)(v328 + l70);
                    u64 v329 = At<u64>((void*)t214, 0x50);
                    u64 m1707;
                    u64 m1708;
                    u64 m1711;
                    u64 m1712;
                    u64 m1713;
                    u64 m1714;
                    u64 m1715;
                    u64 m1716;
                    u64 m1717;
                    u64 m1709;
                    if (v329 == 0) {
                        m1707 = m1657;
                        m1708 = m1658;
                        m1711 = m1659;
                        m1712 = m1660;
                        m1713 = m1661;
                        m1714 = m1662;
                        m1715 = m1663;
                        m1716 = m1664;
                        m1717 = m1665;
                        m1709 = v327;
                    } else {
                        u32 v330 = At<u32>((void*)v329, 0x8);
                        u64 m1689;
                        u64 m1690;
                        u64 m1693;
                        u64 m1694;
                        u64 m1695;
                        u64 m1696;
                        u64 m1697;
                        u64 m1698;
                        u64 m1699;
                        u64 m1691;
                        if ((u32)(v330 + 0x1u) != 0) {
                            u32 v331 = self->mUnk1C0;
                            u32 v332 = self->mUnk1C4;
                            u64 v333 = At<u64>((void*)v269, 0xB0);
                            u32 m1683;
                            u64 m1672;
                            u64 m1673;
                            u64 m1676;
                            u64 m1677;
                            u64 m1678;
                            u64 m1679;
                            u64 m1680;
                            u64 m1681;
                            u64 m1682;
                            if ((s32)v331 >= (s32)v332) {
                                At<u64>(frame, 0x18) = m1658;
                                At<u64>(frame, 0x20) = m1657;
                                u64 v334 = At<u64>(frame, 0x48);
                                u32 t215 = (u32)(v332 << 1);
                                u32 t216 = (u32)((v332 == 0x0u) ? 0x4u : t215);
                                u64 t217 = (u64)(s32)t216;
                                At<u64>(frame, 0x30) = m1664;
                                At<u64>(frame, 0x38) = m1662;
                                At<u64>(frame, 0x40) = m1660;
                                At<u32>(frame, 0x2C) = (u32)m1665;
                                At<u64>(frame, 0x8) = m1663;
                                At<u64>(frame, 0x10) = m1661;
                                Fn_71004A1980(v334, t217, m1665, 0x0, 0x0);
                                u64 v335 = At<u64>(frame, 0x18);
                                u64 v336 = At<u64>(frame, 0x20);
                                u32 v337 = At<u32>(frame, 0x2C);
                                u64 v338 = At<u64>(frame, 0x30);
                                u64 v339 = At<u64>(frame, 0x38);
                                u64 v340 = At<u64>(frame, 0x40);
                                u64 v341 = At<u64>(frame, 0x8);
                                u64 v342 = At<u64>(frame, 0x10);
                                u32 v343 = self->mUnk1C0;
                                m1683 = v343;
                                m1672 = v336;
                                m1673 = v335;
                                m1676 = 0x0;
                                m1677 = v340;
                                m1678 = v342;
                                m1679 = v339;
                                m1680 = v341;
                                m1681 = v338;
                                m1682 = (u64)v337;
                            } else {
                                m1683 = v331;
                                m1672 = m1657;
                                m1673 = m1658;
                                m1676 = m1659;
                                m1677 = m1660;
                                m1678 = m1661;
                                m1679 = m1662;
                                m1680 = m1663;
                                m1681 = m1664;
                                m1682 = m1665;
                            }
                            u64 v344 = self->mUnk1C8;
                            u32 t218 = (u32)(m1683 + 0x1u);
                            self->mUnk1C0 = t218;
                            u64 t219 = (u64)(v344 + ((u64)(s32)m1683 << 4));
                            u64 t220 = (u64)(v333 + l71);
                            At<u32>((void*)t219, 0x0) = v330;
                            At<u64>((void*)t219, 0x8) = t220;
                            m1689 = m1672;
                            m1690 = m1673;
                            m1693 = m1676;
                            m1694 = m1677;
                            m1695 = m1678;
                            m1696 = m1679;
                            m1697 = m1680;
                            m1698 = m1681;
                            m1699 = m1682;
                            m1691 = (u64)t218;
                        } else {
                            m1689 = m1657;
                            m1690 = m1658;
                            m1693 = m1659;
                            m1694 = m1660;
                            m1695 = m1661;
                            m1696 = m1662;
                            m1697 = m1663;
                            m1698 = m1664;
                            m1699 = m1665;
                            m1691 = v327;
                        }
                        m1707 = m1689;
                        m1708 = m1690;
                        m1711 = m1693;
                        m1712 = m1694;
                        m1713 = m1695;
                        m1714 = m1696;
                        m1715 = m1697;
                        m1716 = m1698;
                        m1717 = m1699;
                        m1709 = m1691;
                    }
                    u64 v345 = (u64)(s32)At<u32>((void*)m1645, 0x70);
                    if ((s64)(u64)((u64)l72 + 0x1) < (s64)v345) {
                        u64 nl61 = m1707;
                        u64 nl62 = m1708;
                        u64 nl63 = m1711;
                        u64 nl64 = m1712;
                        u64 nl65 = m1713;
                        u64 nl66 = m1714;
                        u64 nl67 = m1715;
                        u64 nl68 = m1716;
                        u64 nl69 = m1717;
                        u64 nl70 = (u64)((u64)l70 + 0x70);
                        u64 nl71 = (u64)((u64)l71 + 0x20);
                        u64 nl72 = (u64)((u64)l72 + 0x1);
                        l61 = nl61;
                        l62 = nl62;
                        l63 = nl63;
                        l64 = nl64;
                        l65 = nl65;
                        l66 = nl66;
                        l67 = nl67;
                        l68 = nl68;
                        l69 = nl69;
                        l70 = nl70;
                        l71 = nl71;
                        l72 = nl72;
                        continue;
                    } else {
                        m1726 = m1707;
                        m1727 = m1708;
                        m1730 = m1711;
                        m1731 = m1712;
                        m1732 = m1713;
                        m1733 = m1714;
                        m1734 = m1715;
                        m1735 = m1716;
                        m1736 = m1717;
                        m1728 = m1709;
                        break;
                    }
                }
                u64 v346 = At<u64>((void*)v269, 0x30);
                m1759 = v346;
                m1745 = m1726;
                m1746 = m1727;
                m1750 = m1730;
                m1751 = m1731;
                m1752 = m1732;
                m1753 = m1733;
                m1754 = m1734;
                m1755 = m1735;
                m1756 = m1736;
                m1747 = m1728;
                m1763 = 0x0;
                m1764 = 0x0;
            }
            u32 v347 = At<u32>((void*)m1759, 0x90);
            u64 m1873;
            u64 m1859;
            u64 m1860;
            u64 m1864;
            u64 m1865;
            u64 m1866;
            u64 m1867;
            u64 m1868;
            u64 m1869;
            u64 m1870;
            u64 m1861;
            u64 m1877;
            u64 m1878;
            if ((s32)v347 < (s32)0x1u) {
                m1873 = m1759;
                m1859 = m1745;
                m1860 = m1746;
                m1864 = m1750;
                m1865 = m1751;
                m1866 = m1752;
                m1867 = m1753;
                m1868 = m1754;
                m1869 = m1755;
                m1870 = m1756;
                m1861 = m1747;
                m1877 = m1763;
                m1878 = m1764;
            } else {
                u64 m1840;
                u64 m1841;
                u64 m1844;
                u64 m1845;
                u64 m1846;
                u64 m1847;
                u64 m1848;
                u64 m1849;
                u64 m1850;
                u64 m1842;
                u64 l73 = m1745;
                u64 l74 = m1746;
                u64 l75 = m1750;
                u64 l76 = m1751;
                u64 l77 = m1752;
                u64 l78 = m1753;
                u64 l79 = m1754;
                u64 l80 = m1755;
                u64 l81 = m1756;
                u64 l82 = 0x0;
                u64 l83 = 0x0;
                u64 l84 = 0x0;
                for (;;) {
                    u64 v348 = At<u64>((void*)m1759, 0x98);
                    u64 t221 = (u64)(v348 + l82);
                    u32 v349 = self->mUnk1E4;
                    u64 v350 = At<u64>((void*)v269, 0x90);
                    u32 v351 = At<u32>((void*)t221, 0x20);
                    u32 v352 = self->mUnk1E0;
                    u32 m1780;
                    u64 m1778;
                    u64 m1779;
                    u64 m1772;
                    u64 m1771;
                    u64 m1776;
                    u64 m1774;
                    u64 m1777;
                    u64 m1775;
                    u64 m1773;
                    if ((s32)v352 >= (s32)v349) {
                        u32 t222 = (u32)(v349 << 1);
                        At<u64>(frame, 0x30) = l80;
                        u32 t223 = (u32)((v349 == 0x0u) ? 0x4u : t222);
                        At<u32>(frame, 0x2C) = (u32)l81;
                        At<u64>(frame, 0x18) = l74;
                        At<u64>(frame, 0x20) = l73;
                        u64 t224 = (u64)(s32)t223;
                        At<u64>(frame, 0x38) = l78;
                        At<u64>(frame, 0x40) = l76;
                        At<u64>(frame, 0x8) = l79;
                        At<u64>(frame, 0x10) = l77;
                        Fn_71004A1A60(l77, t224, l81, 0x0, 0x0);
                        u64 v353 = At<u64>(frame, 0x18);
                        u64 v354 = At<u64>(frame, 0x20);
                        u32 v355 = At<u32>(frame, 0x2C);
                        u64 v356 = At<u64>(frame, 0x30);
                        u64 v357 = At<u64>(frame, 0x38);
                        u64 v358 = At<u64>(frame, 0x40);
                        u64 v359 = At<u64>(frame, 0x8);
                        u64 v360 = At<u64>(frame, 0x10);
                        u32 v361 = self->mUnk1E0;
                        m1780 = v361;
                        m1778 = v356;
                        m1779 = (u64)v355;
                        m1772 = v353;
                        m1771 = v354;
                        m1776 = v357;
                        m1774 = v358;
                        m1777 = v359;
                        m1775 = v360;
                        m1773 = 0x0;
                    } else {
                        m1780 = v352;
                        m1778 = l80;
                        m1779 = l81;
                        m1772 = l74;
                        m1771 = l73;
                        m1776 = l78;
                        m1774 = l76;
                        m1777 = l79;
                        m1775 = l77;
                        m1773 = l75;
                    }
                    u64 v362 = self->mUnk1E8;
                    u32 t225 = (u32)(m1780 + 0x1u);
                    u64 t226 = (u64)(v350 + l83);
                    self->mUnk1E0 = t225;
                    u64 t227 = (u64)(v362 + ((u64)(s32)m1780 << 4));
                    At<u32>((void*)t227, 0x0) = v351;
                    At<u64>((void*)t227, 0x8) = t226;
                    u64 v363 = At<u64>((void*)m1759, 0x98);
                    u64 t228 = (u64)(v363 + l82);
                    u64 v364 = At<u64>((void*)t228, 0x50);
                    u64 m1821;
                    u64 m1822;
                    u64 m1825;
                    u64 m1826;
                    u64 m1827;
                    u64 m1828;
                    u64 m1829;
                    u64 m1830;
                    u64 m1831;
                    u64 m1823;
                    if (v364 == 0) {
                        m1821 = m1771;
                        m1822 = m1772;
                        m1825 = m1773;
                        m1826 = m1774;
                        m1827 = m1775;
                        m1828 = m1776;
                        m1829 = m1777;
                        m1830 = m1778;
                        m1831 = m1779;
                        m1823 = v362;
                    } else {
                        u32 v365 = At<u32>((void*)v364, 0x8);
                        u64 m1803;
                        u64 m1804;
                        u64 m1807;
                        u64 m1808;
                        u64 m1809;
                        u64 m1810;
                        u64 m1811;
                        u64 m1812;
                        u64 m1813;
                        u64 m1805;
                        if ((u32)(v365 + 0x1u) != 0) {
                            u32 v366 = self->mUnk200;
                            u32 v367 = self->mUnk204;
                            u64 v368 = At<u64>((void*)v269, 0x90);
                            u32 m1797;
                            u64 m1786;
                            u64 m1787;
                            u64 m1790;
                            u64 m1791;
                            u64 m1792;
                            u64 m1793;
                            u64 m1794;
                            u64 m1795;
                            u64 m1796;
                            if ((s32)v366 >= (s32)v367) {
                                u32 t229 = (u32)(v367 << 1);
                                At<u64>(frame, 0x30) = m1778;
                                u32 t230 = (u32)((v367 == 0x0u) ? 0x4u : t229);
                                At<u32>(frame, 0x2C) = (u32)m1779;
                                At<u64>(frame, 0x18) = m1772;
                                At<u64>(frame, 0x20) = m1771;
                                u64 t231 = (u64)(s32)t230;
                                At<u64>(frame, 0x38) = m1776;
                                At<u64>(frame, 0x40) = m1774;
                                At<u64>(frame, 0x8) = m1777;
                                At<u64>(frame, 0x10) = m1775;
                                Fn_71004A1A60(m1776, t231, m1779, 0x0, 0x0);
                                u64 v369 = At<u64>(frame, 0x18);
                                u64 v370 = At<u64>(frame, 0x20);
                                u32 v371 = At<u32>(frame, 0x2C);
                                u64 v372 = At<u64>(frame, 0x30);
                                u64 v373 = At<u64>(frame, 0x38);
                                u64 v374 = At<u64>(frame, 0x40);
                                u64 v375 = At<u64>(frame, 0x8);
                                u64 v376 = At<u64>(frame, 0x10);
                                u32 v377 = self->mUnk200;
                                m1797 = v377;
                                m1786 = v370;
                                m1787 = v369;
                                m1790 = 0x0;
                                m1791 = v374;
                                m1792 = v376;
                                m1793 = v373;
                                m1794 = v375;
                                m1795 = v372;
                                m1796 = (u64)v371;
                            } else {
                                m1797 = v366;
                                m1786 = m1771;
                                m1787 = m1772;
                                m1790 = m1773;
                                m1791 = m1774;
                                m1792 = m1775;
                                m1793 = m1776;
                                m1794 = m1777;
                                m1795 = m1778;
                                m1796 = m1779;
                            }
                            u64 v378 = self->mUnk208;
                            u32 t232 = (u32)(m1797 + 0x1u);
                            self->mUnk200 = t232;
                            u64 t233 = (u64)(v378 + ((u64)(s32)m1797 << 4));
                            u64 t234 = (u64)(v368 + l83);
                            At<u32>((void*)t233, 0x0) = v365;
                            At<u64>((void*)t233, 0x8) = t234;
                            m1803 = m1786;
                            m1804 = m1787;
                            m1807 = m1790;
                            m1808 = m1791;
                            m1809 = m1792;
                            m1810 = m1793;
                            m1811 = m1794;
                            m1812 = m1795;
                            m1813 = m1796;
                            m1805 = (u64)t232;
                        } else {
                            m1803 = m1771;
                            m1804 = m1772;
                            m1807 = m1773;
                            m1808 = m1774;
                            m1809 = m1775;
                            m1810 = m1776;
                            m1811 = m1777;
                            m1812 = m1778;
                            m1813 = m1779;
                            m1805 = v362;
                        }
                        m1821 = m1803;
                        m1822 = m1804;
                        m1825 = m1807;
                        m1826 = m1808;
                        m1827 = m1809;
                        m1828 = m1810;
                        m1829 = m1811;
                        m1830 = m1812;
                        m1831 = m1813;
                        m1823 = m1805;
                    }
                    u64 v379 = (u64)(s32)At<u32>((void*)m1759, 0x90);
                    if ((s64)(u64)((u64)l84 + 0x1) < (s64)v379) {
                        u64 nl73 = m1821;
                        u64 nl74 = m1822;
                        u64 nl75 = m1825;
                        u64 nl76 = m1826;
                        u64 nl77 = m1827;
                        u64 nl78 = m1828;
                        u64 nl79 = m1829;
                        u64 nl80 = m1830;
                        u64 nl81 = m1831;
                        u64 nl82 = (u64)((u64)l82 + 0x58);
                        u64 nl83 = (u64)((u64)l83 + 0x20);
                        u64 nl84 = (u64)((u64)l84 + 0x1);
                        l73 = nl73;
                        l74 = nl74;
                        l75 = nl75;
                        l76 = nl76;
                        l77 = nl77;
                        l78 = nl78;
                        l79 = nl79;
                        l80 = nl80;
                        l81 = nl81;
                        l82 = nl82;
                        l83 = nl83;
                        l84 = nl84;
                        continue;
                    } else {
                        m1840 = m1821;
                        m1841 = m1822;
                        m1844 = m1825;
                        m1845 = m1826;
                        m1846 = m1827;
                        m1847 = m1828;
                        m1848 = m1829;
                        m1849 = m1830;
                        m1850 = m1831;
                        m1842 = m1823;
                        break;
                    }
                }
                u64 v380 = At<u64>((void*)v269, 0x30);
                m1873 = v380;
                m1859 = m1840;
                m1860 = m1841;
                m1864 = m1844;
                m1865 = m1845;
                m1866 = m1846;
                m1867 = m1847;
                m1868 = m1848;
                m1869 = m1849;
                m1870 = m1850;
                m1861 = m1842;
                m1877 = 0x0;
                m1878 = 0x0;
            }
            u32 v381 = At<u32>((void*)m1873, 0xB0);
            u64 m1973;
            u64 m1974;
            u64 m1975;
            u64 m1978;
            u64 m1979;
            u64 m1980;
            u64 m1981;
            u64 m1982;
            u64 m1983;
            u64 m1984;
            u64 m1990;
            u64 m1991;
            if ((s32)v381 >= (s32)0x1u) {
                u64 m1954;
                u64 m1955;
                u64 m1956;
                u64 m1958;
                u64 m1959;
                u64 m1960;
                u64 m1961;
                u64 m1962;
                u64 l85 = m1859;
                u64 l86 = m1860;
                u64 l87 = m1864;
                u64 l88 = m1865;
                u64 l89 = m1866;
                u64 l90 = m1867;
                u64 l91 = m1868;
                u64 l92 = m1869;
                u64 l93 = m1870;
                u64 l94 = 0x0;
                for (;;) {
                    u64 v382 = At<u64>((void*)m1873, 0xB8);
                    u64 t235 = (u64)(v382 + (l94 << 7));
                    u32 v383 = self->mUnk224;
                    u64 v384 = At<u64>((void*)v269, 0x70);
                    u32 v385 = At<u32>((void*)t235, 0x20);
                    u32 v386 = self->mUnk220;
                    u32 m1894;
                    u64 m1890;
                    u64 m1891;
                    u64 m1886;
                    u64 m1885;
                    u64 m1889;
                    u64 m1888;
                    u64 m1887;
                    if ((s32)v386 >= (s32)v383) {
                        u32 t236 = (u32)(v383 << 1);
                        At<u64>(frame, 0x30) = l92;
                        u32 t237 = (u32)((v383 == 0x0u) ? 0x4u : t236);
                        At<u32>(frame, 0x2C) = (u32)l93;
                        At<u64>(frame, 0x18) = l86;
                        At<u64>(frame, 0x20) = l85;
                        u64 t238 = (u64)(s32)t237;
                        At<u64>(frame, 0x38) = l90;
                        At<u64>(frame, 0x40) = l88;
                        Fn_7100BCB160(l91, t238, l93, 0x0, 0x0);
                        u64 v387 = At<u64>(frame, 0x18);
                        u64 v388 = At<u64>(frame, 0x20);
                        u32 v389 = At<u32>(frame, 0x2C);
                        u64 v390 = At<u64>(frame, 0x40);
                        u64 v391 = At<u64>(frame, 0x30);
                        u64 v392 = At<u64>(frame, 0x38);
                        u32 v393 = self->mUnk220;
                        m1894 = v393;
                        m1890 = v391;
                        m1891 = (u64)v389;
                        m1886 = v387;
                        m1885 = v388;
                        m1889 = v392;
                        m1888 = v390;
                        m1887 = 0x0;
                    } else {
                        m1894 = v386;
                        m1890 = l92;
                        m1891 = l93;
                        m1886 = l86;
                        m1885 = l85;
                        m1889 = l90;
                        m1888 = l88;
                        m1887 = l87;
                    }
                    u64 v394 = self->mUnk228;
                    u64 t239 = (u64)(v384 + (l94 << 5));
                    u32 t240 = (u32)(m1894 + 0x1u);
                    self->mUnk220 = t240;
                    u64 t241 = (u64)(v394 + ((u64)(s32)m1894 << 4));
                    At<u32>((void*)t241, 0x0) = v385;
                    At<u64>((void*)t241, 0x8) = t239;
                    u64 v395 = At<u64>((void*)m1873, 0xB8);
                    u64 t242 = (u64)(v395 + (l94 << 7));
                    u64 v396 = At<u64>((void*)t242, 0x50);
                    u64 m1935;
                    u64 m1936;
                    u64 m1939;
                    u64 m1940;
                    u64 m1941;
                    u64 m1942;
                    u64 m1943;
                    u64 m1937;
                    if (v396 == 0) {
                        m1935 = m1885;
                        m1936 = m1886;
                        m1939 = m1887;
                        m1940 = m1888;
                        m1941 = m1889;
                        m1942 = m1890;
                        m1943 = m1891;
                        m1937 = v394;
                    } else {
                        u32 v397 = At<u32>((void*)v396, 0x8);
                        u64 m1917;
                        u64 m1918;
                        u64 m1921;
                        u64 m1922;
                        u64 m1923;
                        u64 m1924;
                        u64 m1925;
                        u64 m1919;
                        if ((u32)(v397 + 0x1u) == 0) {
                            m1917 = m1885;
                            m1918 = m1886;
                            m1921 = m1887;
                            m1922 = m1888;
                            m1923 = m1889;
                            m1924 = m1890;
                            m1925 = m1891;
                            m1919 = v394;
                        } else {
                            u32 v398 = self->mUnk240;
                            u32 v399 = self->mUnk244;
                            u64 v400 = At<u64>((void*)v269, 0x70);
                            u32 m1911;
                            u64 m1900;
                            u64 m1901;
                            u64 m1904;
                            u64 m1905;
                            u64 m1906;
                            u64 m1907;
                            u64 m1908;
                            if ((s32)v398 >= (s32)v399) {
                                u32 t243 = (u32)(v399 << 1);
                                At<u64>(frame, 0x30) = m1890;
                                u32 t244 = (u32)((v399 == 0x0u) ? 0x4u : t243);
                                At<u32>(frame, 0x2C) = (u32)m1891;
                                At<u64>(frame, 0x18) = m1886;
                                At<u64>(frame, 0x20) = m1885;
                                u64 t245 = (u64)(s32)t244;
                                At<u64>(frame, 0x38) = m1889;
                                At<u64>(frame, 0x40) = m1888;
                                Fn_7100BCB160(m1890, t245, m1891, 0x0, 0x0);
                                u64 v401 = At<u64>(frame, 0x18);
                                u64 v402 = At<u64>(frame, 0x20);
                                u32 v403 = At<u32>(frame, 0x2C);
                                u64 v404 = At<u64>(frame, 0x40);
                                u64 v405 = At<u64>(frame, 0x30);
                                u64 v406 = At<u64>(frame, 0x38);
                                u32 v407 = self->mUnk240;
                                m1911 = v407;
                                m1900 = v402;
                                m1901 = v401;
                                m1904 = 0x0;
                                m1905 = v404;
                                m1906 = v406;
                                m1907 = v405;
                                m1908 = (u64)v403;
                            } else {
                                m1911 = v398;
                                m1900 = m1885;
                                m1901 = m1886;
                                m1904 = m1887;
                                m1905 = m1888;
                                m1906 = m1889;
                                m1907 = m1890;
                                m1908 = m1891;
                            }
                            u64 v408 = self->mUnk248;
                            u32 t246 = (u32)(m1911 + 0x1u);
                            self->mUnk240 = t246;
                            u64 t247 = (u64)(v408 + ((u64)(s32)m1911 << 4));
                            u64 t248 = (u64)(v400 + (l94 << 5));
                            At<u32>((void*)t247, 0x0) = v397;
                            At<u64>((void*)t247, 0x8) = t248;
                            m1917 = m1900;
                            m1918 = m1901;
                            m1921 = m1904;
                            m1922 = m1905;
                            m1923 = m1906;
                            m1924 = m1907;
                            m1925 = m1908;
                            m1919 = (u64)t246;
                        }
                        m1935 = m1917;
                        m1936 = m1918;
                        m1939 = m1921;
                        m1940 = m1922;
                        m1941 = m1923;
                        m1942 = m1924;
                        m1943 = m1925;
                        m1937 = m1919;
                    }
                    u64 v409 = (u64)(s32)At<u32>((void*)m1873, 0xB0);
                    if ((s64)(u64)((u64)l94 + 0x1) >= (s64)v409) {
                        m1954 = m1935;
                        m1955 = m1936;
                        m1956 = m1937;
                        m1958 = m1939;
                        m1959 = m1940;
                        m1960 = m1941;
                        m1961 = m1942;
                        m1962 = m1943;
                        break;
                    } else {
                        u64 nl85 = m1935;
                        u64 nl86 = m1936;
                        u64 nl87 = m1939;
                        u64 nl88 = m1940;
                        u64 nl90 = m1941;
                        u64 nl92 = m1942;
                        u64 nl93 = m1943;
                        u64 nl94 = (u64)((u64)l94 + 0x1);
                        l85 = nl85;
                        l86 = nl86;
                        l87 = nl87;
                        l88 = nl88;
                        l90 = nl90;
                        l92 = nl92;
                        l93 = nl93;
                        l94 = nl94;
                        continue;
                    }
                }
                m1973 = m1954;
                m1974 = m1955;
                m1975 = m1956;
                m1978 = m1958;
                m1979 = m1959;
                m1980 = l89;
                m1981 = m1960;
                m1982 = l91;
                m1983 = m1961;
                m1984 = m1962;
                m1990 = 0x0;
                m1991 = 0x0;
            } else {
                m1973 = m1859;
                m1974 = m1860;
                m1975 = m1861;
                m1978 = m1864;
                m1979 = m1865;
                m1980 = m1866;
                m1981 = m1867;
                m1982 = m1868;
                m1983 = m1869;
                m1984 = m1870;
                m1990 = m1877;
                m1991 = m1878;
            }
            if (m1534 != 0) {
                u64 nl24 = m1973;
                u64 nl25 = m1974;
                u64 nl26 = m1975;
                u64 nl27 = m1978;
                u64 nl28 = m1979;
                u64 nl29 = m1980;
                u64 nl30 = m1981;
                u64 nl31 = m1982;
                u64 nl32 = m1983;
                u64 nl33 = m1984;
                u64 nl34 = m1533;
                u64 nl35 = (u64)m1534;
                l24 = nl24;
                l25 = nl25;
                l26 = nl26;
                l27 = nl27;
                l28 = nl28;
                l29 = nl29;
                l30 = nl30;
                l31 = nl31;
                l32 = nl32;
                l33 = nl33;
                l34 = nl34;
                l35 = nl35;
                continue;
            } else {
                m2009 = m1984;
                m2019 = m1990;
                m2020 = m1991;
                break;
            }
        }
        u64 v410 = self->mUnk168;
        u64 v411 = (u64)(s32)self->mUnk160;
        u64 t249 = (u64)(v410 + (v411 << 4));
        Fn_Init4A10E0(v410, t249, m2009, m2019, m2020);
        u64 v412 = self->mUnk188;
        u64 v413 = (u64)(s32)self->mUnk180;
        u64 t250 = (u64)(v412 + (v413 << 4));
        Fn_Init4A10E0(v412, t250, 0x0, 0x0, 0x0);
        u64 v414 = self->mUnk1A8;
        u64 v415 = (u64)(s32)self->mUnk1A0;
        u64 t251 = (u64)(v414 + (v415 << 4));
        Fn_Init22FD30(v414, t251);
        u64 v416 = self->mUnk1C8;
        u64 v417 = (u64)(s32)self->mUnk1C0;
        u64 t252 = (u64)(v416 + (v417 << 4));
        Fn_Init22FD30(v416, t252);
        u64 v418 = self->mUnk1E8;
        u64 v419 = (u64)(s32)self->mUnk1E0;
        u64 t253 = (u64)(v418 + (v419 << 4));
        Fn_Init29FC90(v418, t253);
        u64 v420 = self->mUnk208;
        u64 v421 = (u64)(s32)self->mUnk200;
        u64 t254 = (u64)(v420 + (v421 << 4));
        Fn_Init29FC90(v420, t254);
        u64 v422 = self->mUnk228;
        u64 v423 = (u64)(s32)self->mUnk220;
        u64 t255 = (u64)(v422 + (v423 << 4));
        Fn_Init4A10E0(v422, t255, 0x0, 0x0, 0x0);
        u64 v424 = self->mUnk248;
        u64 v425 = (u64)(s32)self->mUnk240;
        u64 t256 = (u64)(v424 + (v425 << 4));
        u64 r46 = Fn_Init4A10E0(v424, t256, 0x0, 0x0, 0x0);
        return r46;
    }
}
