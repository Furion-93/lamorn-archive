// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100572828(void*, u64) __asm__("Fn_7100572828");
void Fn_71005728D4(void*, u64) __asm__("Fn_71005728D4");
u64 Fn_7100682C2C(void*, u64) __asm__("Fn_7100682C2C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Init6829F0(u64, void*, void*) __asm__("_Z10Init6829F0P9Obj6829F0PhS1_") NOCAPTURE;
u64 Fn_Init682AF4(void*) __asm__("_Z10Init682AF4P9Obj682AF4");
Pair2 Fn_ParseCodedValues57245C(u64) __asm__("_Z22ParseCodedValues57245CPKc");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj68246C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x68];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
};

void Init68246C(Obj68246C* self, u64 a1, f32 f0);

// 0x710068246C
void Init68246C(Obj68246C* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x40];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if ((u8*)m1 == (u8*)t0) {  // cold
                break;
            } else {
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            }
        }
    }
    u64 v6 = self->mUnk30;
    u32 v7 = At<u32>((void*)v6, 0x18);
    self->mUnkA8 = 0x0;
    u32 v8 = self->mUnkAC;
    u64 t1 = (u64)(s32)v7;
    u64 t2 = (u64)(t1 << 5);
    if (!(v8 >= v7)) {
        u64 r1 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v9 = (u64)(s32)self->mUnkA8;
        u64 v10 = self->mUnkB0;
        u64 m17;
        u64 t3 = (u64)(v9 << 5);
        u8* e6 = (u8*)((u64)((u8*)v10 + (t3)));
        if ((u8*)v10 != e6) {
            u8* l5 = (u8*)(v10);  // cold
            u64 l7 = r1;  // cold
            for (;;) {  // cold
                u64 v11 = At<u64>(l5, 0x0);  // cold
                u64 v12 = At<u64>(l5, 0x8);  // cold
                u64 v13 = At<u64>(l5, 0x10);  // cold
                u64 v14 = At<u64>(l5, 0x18);  // cold
                At<u64>((void*)l7, 0x10) = v13;  // cold
                At<u64>((void*)l7, 0x18) = v14;  // cold
                At<u64>((void*)l7, 0x0) = v11;  // cold
                At<u64>((void*)l7, 0x8) = v12;  // cold
                u8* nl5 = l5 + 0x20;
                if ((u8*)nl5 != (u8*)e6) {  // cold
                    u64 nl7 = (u64)((u64)l7 + 0x20);  // cold
                    l5 = nl5;  // cold
                    l7 = nl7;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v15 = self->mUnkB0;  // cold
            m17 = v15;  // cold
        } else {
            m17 = v10;
        }
        if (m17 != 0) {
            HeapFree((void*)m17);  // cold
        }
        self->mUnkB0 = r1;
        self->mUnkAC = v7;
    }
    self->mUnkB8 = 0x0;
    u32 v22 = self->mUnkBC;
    if (!(v22 >= v7)) {
        u64 r3 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v23 = (u64)(s32)self->mUnkB8;
        u64 v24 = self->mUnkC0;
        u64 m31;
        if ((u32)v23 != 0) {
            u64 t10 = (u64)(v23 << 5);  // cold
            u8* l8 = (u8*)(v24);  // cold
            u64 l10 = r3;  // cold
            u8* e9 = (u8*)((u64)(l8 + (t10)));
            for (;;) {  // cold
                u64 v25 = At<u64>(l8, 0x0);  // cold
                u64 v26 = At<u64>(l8, 0x8);  // cold
                u64 v27 = At<u64>(l8, 0x10);  // cold
                u64 v28 = At<u64>(l8, 0x18);  // cold
                At<u64>((void*)l10, 0x10) = v27;  // cold
                At<u64>((void*)l10, 0x18) = v28;  // cold
                At<u64>((void*)l10, 0x0) = v25;  // cold
                At<u64>((void*)l10, 0x8) = v26;  // cold
                if (l8 + 0x20 != e9) {  // cold
                    u8* nl8 = l8 + 0x20;  // cold
                    u64 nl10 = (u64)((u64)l10 + 0x20);  // cold
                    l8 = nl8;  // cold
                    l10 = nl10;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v29 = self->mUnkC0;  // cold
            m31 = v29;  // cold
        } else {
            m31 = v24;
        }
        if (m31 != 0) {
            HeapFree((void*)m31);  // cold
        }
        self->mUnkC0 = r3;
        self->mUnkBC = v7;
    }
    self->mUnkD8 = 0x0;
    u32 v36 = self->mUnkDC;
    if (!(v36 >= v7)) {
        u64 r5 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v37 = (u64)(s32)self->mUnkD8;
        u64 v38 = self->mUnkE0;
        u64 m44;
        u64 t17 = (u64)(v37 << 5);
        u8* e12 = (u8*)((u64)((u8*)v38 + (t17)));
        if ((u8*)v38 != e12) {
            u8* l11 = (u8*)(v38);  // cold
            u64 l13 = r5;  // cold
            for (;;) {  // cold
                u64 v39 = At<u64>(l11, 0x0);  // cold
                u64 v40 = At<u64>(l11, 0x8);  // cold
                u64 v41 = At<u64>(l11, 0x10);  // cold
                u64 v42 = At<u64>(l11, 0x18);  // cold
                At<u64>((void*)l13, 0x10) = v41;  // cold
                At<u64>((void*)l13, 0x18) = v42;  // cold
                At<u64>((void*)l13, 0x0) = v39;  // cold
                At<u64>((void*)l13, 0x8) = v40;  // cold
                u8* nl11 = l11 + 0x20;
                if ((u8*)nl11 != (u8*)e12) {  // cold
                    u64 nl13 = (u64)((u64)l13 + 0x20);  // cold
                    l11 = nl11;  // cold
                    l13 = nl13;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v43 = self->mUnkE0;  // cold
            m44 = v43;  // cold
        } else {
            m44 = v38;
        }
        if (m44 != 0) {
            HeapFree((void*)m44);  // cold
        }
        self->mUnkE0 = r5;
        self->mUnkDC = v7;
    }
    self->mUnkC8 = 0x0;
    u32 v50 = self->mUnkCC;
    if (!(v50 >= v7)) {
        u64 t24 = (u64)((u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x150u);
        u64 r7 = Fn_AllocTagged(t24, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v51 = (u64)(s32)self->mUnkC8;
        u64 v52 = self->mUnkD0;
        u64 m61;
        u64 t25 = (u64)((u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x150u);
        u8* e15 = (u8*)((u64)((u8*)v52 + (t25)));
        if ((u8*)v52 != e15) {
            u8* l14 = (u8*)(v52);  // cold
            u64 l16 = r7;  // cold
            for (;;) {  // cold
                At<u64>(loc8, 0x0) = l16;  // cold
                Fn_memcpy(l16, (u64)l14, 0x150);  // cold
                u64 v53 = At<u64>(loc8, 0x0);  // cold
                u8* nl14 = l14 + 0x150;
                if ((u8*)nl14 != (u8*)e15) {  // cold
                    u64 nl16 = (u64)((u64)v53 + 0x150);  // cold
                    l14 = nl14;  // cold
                    l16 = nl16;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v54 = self->mUnkD0;  // cold
            m61 = v54;  // cold
        } else {
            m61 = v52;
        }
        if (m61 != 0) {
            HeapFree((void*)m61);  // cold
        }
        self->mUnkD0 = r7;
        self->mUnkCC = v7;
    }
    u64 v61 = self->mUnk30;
    u64 v62 = (u64)(s32)At<u32>((void*)v61, 0x18);
    u64 m97;
    if ((u32)v62 == 0) {
        m97 = v61;
    } else {
        u64 v63 = At<u64>((void*)v61, 0x20);
        u64 t32 = (u64)(v63 + (u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0x2C0u);
        u64 l18 = v63;
        for (;;) {
            At<u64>(loc10, 0x30) = 0x0;
            At<u64>(loc10, 0x38) = 0x0;
            At<u64>(loc10, 0x20) = 0x0;
            At<u64>(loc10, 0x28) = 0x0;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            At<u64>(loc10, 0x0) = 0x0;
            At<u64>(loc10, 0x8) = 0x0;
            Fn_Init6829F0(l18, (loc10 + 0x20), (loc10 + 0x0));
            u32 v64 = self->mUnkA8;
            u32 v65 = self->mUnkAC;
            u32 m76;
            if ((s32)v64 >= (s32)v65) {
                u32 t33 = (u32)(v65 << 1);  // cold
                u32 t34 = (u32)((v65 == 0x0u) ? 0x4u : t33);  // cold
                u64 t35 = (u64)(s32)t34;  // cold
                Fn_71005728D4((u8*)self + 0xA8, t35);  // cold
                u32 v66 = self->mUnkA8;  // cold
                m76 = v66;  // cold
            } else {
                m76 = v64;
            }
            u64 v67 = self->mUnkB0;
            u32 t36 = (u32)(m76 + 0x1u);
            u64 t37 = (u64)(s32)m76;
            self->mUnkA8 = t36;
            u64 v68 = At<u64>(loc10, 0x30);
            u64 v69 = At<u64>(loc10, 0x38);
            u64 t38 = (u64)(v67 + (t37 << 5));
            u64 v70 = At<u64>(loc10, 0x20);
            u64 v71 = At<u64>(loc10, 0x28);
            At<u64>((void*)t38, 0x10) = v68;
            At<u64>((void*)t38, 0x18) = v69;
            At<u64>((void*)t38, 0x0) = v70;
            At<u64>((void*)t38, 0x8) = v71;
            u32 v72 = self->mUnkB8;
            u32 v73 = self->mUnkBC;
            u32 m83;
            if ((s32)v72 >= (s32)v73) {
                u32 t39 = (u32)(v73 << 1);  // cold
                u32 t40 = (u32)((v73 == 0x0u) ? 0x4u : t39);  // cold
                u64 t41 = (u64)(s32)t40;  // cold
                Fn_71005728D4((u8*)self + 0xB8, t41);  // cold
                u32 v74 = self->mUnkB8;  // cold
                m83 = v74;  // cold
            } else {
                m83 = v72;
            }
            u64 v75 = self->mUnkC0;
            u32 t42 = (u32)(m83 + 0x1u);
            u64 t43 = (u64)(s32)m83;
            self->mUnkB8 = t42;
            u64 t44 = (u64)(v75 + (t43 << 5));
            u64 v76 = At<u64>(loc10, 0x0);
            u64 v77 = At<u64>(loc10, 0x8);
            At<u64>((void*)t44, 0x0) = v76;
            At<u64>((void*)t44, 0x8) = v77;
            u64 v78 = At<u64>(loc10, 0x10);
            u64 v79 = At<u64>(loc10, 0x18);
            At<u64>((void*)t44, 0x10) = v78;
            At<u64>((void*)t44, 0x18) = v79;
            u32 v80 = self->mUnkD8;
            u32 v81 = self->mUnkDC;
            u32 m90;
            if ((s32)v80 >= (s32)v81) {
                u32 t45 = (u32)(v81 << 1);  // cold
                u32 t46 = (u32)((v81 == 0x0u) ? 0x4u : t45);  // cold
                u64 t47 = (u64)(s32)t46;  // cold
                Fn_7100572828((u8*)self + 0xD8, t47);  // cold
                u32 v82 = self->mUnkD8;  // cold
                m90 = v82;  // cold
            } else {
                m90 = v80;
            }
            u32 t48 = (u32)(m90 + 0x1u);
            u64 v83 = self->mUnkE0;
            u64 t49 = (u64)(s32)m90;
            self->mUnkD8 = t48;
            u64 v84 = At<u64>((void*)l18, 0x90);
            u64 t50 = (u64)(v83 + (t49 << 5));
            Pair2 p14 = Fn_ParseCodedValues57245C(v84);
            u64 r14 = p14.x;
            u64 y14 = p14.y;
            At<u64>((void*)t50, 0x0) = r14;
            At<u64>((void*)t50, 0x8) = y14;
            u64 v85 = At<u64>((void*)l18, 0xD8);
            Pair2 p15 = Fn_ParseCodedValues57245C(v85);
            u64 r15 = p15.x;
            u64 y15 = p15.y;
            At<u64>((void*)t50, 0x10) = r15;
            At<u64>((void*)t50, 0x18) = y15;
            Fn_Init682AF4((u8*)self + 0xC8);
            if ((u8*)((u64)l18 + 0x2C0) != (u8*)t32) {
                u64 nl18 = (u64)((u64)l18 + 0x2C0);
                l18 = nl18;
                continue;
            } else {
                break;
            }
        }
        u64 v86 = self->mUnk30;
        m97 = v86;
    }
    u32 v87 = (u32)At<u8>((void*)m97, 0x34);
    if (v87 == 0) {
        u32 v88 = self->mUnk3C;  // cold
        if ((s32)v88 >= (s32)0x1u) {  // cold
            u32 v89 = (u32)self->mUnk1C;  // cold
            u32 t51 = (u32)(v89 & 0xF8u);  // cold
            if (t51 != 0xD8u) {  // cold
                return;  // cold
            } else {
                Fn_7100682C2C(self, a1);
                return;  // cold
            }
        } else {
            return;  // cold
        }
    } else {
        self->mUnk3C = 0x1;
        u32 v90 = (u32)self->mUnk1C;
        u32 t52 = (u32)(v90 & 0xF8u);
        if (t52 != 0xD8u) {
            return;  // cold
        } else {
            Fn_7100682C2C(self, a1);
            return;
        }
    }
}
