// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71013C456C[] __asm__("g_71013C456C") __attribute__((aligned(4)));
extern u8 G_71013C4574[] __asm__("g_71013C4574") __attribute__((aligned(4)));
extern u8 G_71013C457C[] __asm__("g_71013C457C") __attribute__((aligned(4)));
extern u8 G_71013C4584[] __asm__("g_71013C4584") __attribute__((aligned(4)));
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u8 G_7101825000[] __asm__("g_7101825000");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
extern u8 G_7101831E84 __asm__("g_7101831E84");
u64 Fn_710001D650(void*, void*, void*) __asm__("Fn_710001D650");
void Fn_710006B5D0(void*, void*, u64, u64, void*, u64, u64, u64) __asm__("Fn_710006B5D0");
void Fn_710006BA10(u64, u64, u64, void*, u64, u64, void*) __asm__("Fn_710006BA10");
void Fn_71000E0E00(void*, u32, u64, u64) __asm__("Fn_71000E0E00");
u64 Fn_710011E180(void*, u64) __asm__("Fn_710011E180");
void Fn_CopyListAF66B8(void*, u64) __asm__("_Z14CopyListAF66B8P13DstListAF66B8PK13SrcListAF66B8");
void Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, u64) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj11D904 {
    u8 mPad0[0x88];
    u64 mUnk88;  // 0x88
};

void Init11D904(Obj11D904* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x710011D904
void Init11D904(Obj11D904* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x78];
    alignas(16) u8 loc80[0x990];
    u64 v0 = self->mUnk88;
    u64 v1 = (u64)(s32)At<u32>(a3, 0x3B0);
    At<void*>(loc8, 0x70) = self;
    u32 v2 = At<u32>(a4, 0x28);
    u64 t0 = (u64)&((Stride<16>*)(v0))[v1];
    u64 v3 = At<u64>((void*)v0, 0xE8);
    u64 v4 = At<u64>((void*)v0, 0x50);
    At<u64>(loc8, 0x8) = v4;
    u64 v5 = At<u64>((void*)t0, 0x1A8);
    u64 t1 = (u64)&((u16*)(v3))[(u64)v2];
    u32 v6 = (u32)At<u16>((void*)t1, 0x0);
    u64 v7 = At<u64>((void*)v0, 0x80);
    u64 v8 = At<u64>((void*)v0, 0x148);
    At<u64>(loc8, 0x20) = v5;
    u64 t2 = (u64)&((u64*)(v7))[(u64)v6];
    u64 v9 = At<u64>((void*)t2, 0x0);
    u64 v10 = (u64)(s8)At<u8>(a2, 0xC);
    At<u64>(loc8, 0x60) = v9;
    u32 v11 = (u32)G_7101831E84;
    u32 t3 = (u32)((u32)v10 & 0xFFu);
    At<u64>(loc8, 0x10) = v8;
    At<u64>(loc8, 0x18) = v10;
    At<u32>(loc8, 0x50) = v11;
    At<u32>(loc8, 0x54) = t3;
    u64 m6;
    u64 m7;
    if (v11 == 0) {
        u64 v12 = At<u64>((void*)v0, 0x138);
        u64 t4 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x2CCu);
        u64 t5 = (u64)(t4 + 0x10ull);
        u64 t6 = (u64)(v12 + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x30u);
        m6 = t5;
        m7 = t6;
    } else {
        u64 m0;
        if (t3 == 0x1u) {
            m0 = v0;
        } else {
            At<u8>(a2, 0xC) = 0x1;
            At<u8>(a2, 0x5A4) = 0x1;
            u64 v13 = At<u64>(loc8, 0x70);
            u64 v14 = At<u64>((void*)v13, 0x88);
            m0 = v14;
        }
        u64 v15 = At<u64>((void*)m0, 0x138);
        u64 t7 = (u64)(v15 + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x30u);
        Fn_memcpy((loc80 + 0x398), t7, 0x30);
        f32 v16 = At<f32>(a2, 0x598);
        f32 v17 = At<f32>(loc80, 0x3A4);
        f32 t8 = v16 + v17;
        f32 v18 = At<f32>(a2, 0x59C);
        f32 v19 = At<f32>(loc80, 0x3B4);
        f32 v20 = At<f32>(a2, 0x5A0);
        f32 t9 = v18 + v19;
        At<f32>(loc80, 0x3A4) = t8;
        f32 v21 = At<f32>(loc80, 0x3C4);
        At<f32>(loc80, 0x3B4) = t9;
        f32 t10 = v20 + v21;
        At<f32>(loc80, 0x3C4) = t10;
        m6 = (u64)((u64)a2 + 0x2DC);
        m7 = (u64)(u64)(loc80 + 0x398);
    }
    Fn_ViewTransforms_SetView(m6, m7);
    u64 v22 = At<u64>(loc8, 0x70);
    u64 v23 = At<u64>(G_71013C456C, 0);
    u64 v24 = At<u64>(G_71013C4574, 0);
    u64 v25 = At<u64>(G_71013C457C, 0);
    u64 v26 = At<u64>(G_71013C4584, 0);
    u64 v27 = At<u64>(a3, 0x18);
    u64 v28 = At<u64>(a3, 0x20);
    u64 v29 = At<u64>((void*)v22, 0x88);
    At<u64>(loc80, 0x8D0) = v24;
    At<u64>(loc80, 0x8D8) = v25;
    At<u64>(loc80, 0x8E0) = v26;
    At<u64>(loc80, 0x8E8) = v23;
    At<u64>(loc80, 0x8F0) = v24;
    At<u64>(loc80, 0x8C8) = v23;
    At<u64>(loc80, 0x8B0) = 0x400000008;
    u64 v30 = At<u64>((void*)v29, 0xF8);
    u64 v31 = At<u64>((void*)v29, 0x88);
    u64 v32 = At<u64>((void*)v22, 0x1F0);
    u32 t11 = (u32)((v32 == 0x0ull) ? 0x0u : v2);
    u64 t12 = (u64)&((u16*)(v30))[(u64)v2];
    u32 v33 = (u32)At<u16>((void*)t12, 0x0);
    u64 t13 = (u64)&((Stride<16>*)(v31))[(u64)v33];
    u64 v34 = At<u64>((void*)t13, 0x0);
    u64 v35 = At<u64>((void*)t13, 0x8);
    At<u64>(loc80, 0x8B8) = v34;
    At<u64>(loc80, 0x8C0) = v35;
    Fn_710006B5D0((loc80 + 0x398), a3, v27, v28, (loc80 + 0x8B0), v32, 0x1, (u64)t11);
    u64 v36 = At<u64>((void*)v22, 0x88);
    u64 t14 = (u64)((u64)v2 >> 3);
    At<u64>(loc8, 0x68) = (u64)v2;
    u32 v37 = (u32)At<u8>(a2, 0x9B5);
    u64 v38 = At<u64>((void*)v36, 0x140);
    At<u32>(loc8, 0x4C) = v37;
    u64 t15 = (u64)((u8*)v38) + t14;
    u32 v39 = (u32)At<u8>((void*)t15, 0x0);
    At<u32>(loc80, 0x170) = 0x1;
    At<u64>(loc80, 0x174) = 0x0;
    At<u64>(loc80, 0x17C) = 0x0;
    At<u64>(loc80, 0x184) = 0x0;
    At<u8>(loc80, 0x164) = 0x2;
    At<u64>(loc80, 0x168) = 0x400000001;
    u32 t16 = (u32)(v2 & 0x7u);
    u32 t17 = (u32)(v39 >> (t16 & 31));
    u64 v40 = G_71018238A0;
    At<u64>(loc80, 0x1A8) = 0x1;
    At<u32>(loc80, 0x248) = 0x1;
    At<void*>(loc8, 0x30) = a3;
    At<u64>(loc80, 0x18C) = 0x0;
    At<u8>(loc80, 0x194) = 0x0;
    u32 t18 = (u32)(t17 & 0x1u);
    At<u32>(loc80, 0x1CC) = 0xFFFFFFFF;
    u64 v41 = G_71013C2D30;
    u64 v42 = G_71013C2D38;
    At<u16>(loc80, 0x195) = 0xFFFF;
    u64 v43 = At<u64>((void*)v40, 0x0);
    u64 v44 = At<u64>((void*)v40, 0x8);
    At<u64>(loc80, 0x25C) = 0x3F800000;
    u32 v45 = G_7101825398;
    At<u8>(loc80, 0x197) = 0x0;
    At<u64>(loc80, 0x198) = 0x1FFFFFFFF;
    At<u64>(loc80, 0x1A0) = 0x0;
    At<u64>(loc80, 0x1B0) = 0x100000000;
    At<u32>(loc80, 0x1B8) = 0x0;
    At<u16>(loc80, 0x200) = 0xFF0F;
    At<u32>(loc80, 0x204) = 0x0;
    At<u64>(loc80, 0x254) = v42;
    At<u64>(loc80, 0x24C) = v41;
    At<u8>(loc80, 0x165) = (u8)t18;
    At<u32>(loc80, 0x264) = v45;
    u32 v46 = G_710182EFB0;
    At<u64>(loc80, 0x1BC) = v43;
    At<u64>(loc80, 0x1C4) = v44;
    At<u32>(loc80, 0x268) = v46;
    At<u64>(loc80, 0x26C) = 0x3F80000000000000;
    At<u32>(loc80, 0x160) = 0x4;
    Fn_RenderDrawContext_ApplyStates((u64)(u64)a2, (loc80 + 0x160));
    u32 v47 = (u32)At<u8>(a2, 0x9B4);
    At<u16>(loc80, 0x200) = 0xFF0F;
    At<u16>(loc80, 0x195) = 0xFFFF;
    u64 v48 = At<u64>(loc8, 0x30);
    At<u64>(loc80, 0x198) = 0x1FFFFFFFF;
    At<u8>(loc80, 0x165) = 0x0;
    At<u64>(loc80, 0x174) = 0x0;
    At<u32>(loc8, 0x2C) = v47;
    At<u64>(loc80, 0x17C) = 0x0;
    At<u64>(loc80, 0x184) = 0x0;
    At<u64>(loc80, 0x18C) = 0x0;
    At<u64>(loc80, 0x168) = 0x400000001;
    At<u8>(loc80, 0x194) = 0x0;
    At<u32>(loc80, 0x170) = 0x1;
    At<u64>(loc80, 0x1A8) = 0x1;
    At<u64>(loc80, 0x1B0) = 0x100000000;
    u64 v49 = At<u64>((void*)v40, 0x0);
    u64 v50 = At<u64>((void*)v40, 0x8);
    At<u8>(loc80, 0x197) = 0x0;
    At<u64>(loc80, 0x1A0) = 0x0;
    At<u32>(loc80, 0x1B8) = 0x0;
    At<u32>(loc80, 0x204) = 0x0;
    At<u32>(loc80, 0x248) = 0x1;
    At<u64>(loc80, 0x24C) = v41;
    At<u64>(loc80, 0x254) = v42;
    At<u64>(loc80, 0x1BC) = v49;
    At<u64>(loc80, 0x1C4) = v50;
    At<u32>(loc80, 0x1CC) = 0xFFFFFFFF;
    At<u64>(loc80, 0x25C) = 0x3F800000;
    u32 v51 = G_7101825398;
    At<u32>(loc80, 0x264) = v51;
    u32 v52 = G_710182EFB0;
    At<u32>(loc80, 0x268) = v52;
    At<u64>(loc80, 0x26C) = 0x3F80000000000000;
    At<u32>(loc80, 0x160) = 0x2;
    At<u8>(loc80, 0x164) = 0x2;
    At<u64>(loc8, 0x38) = v41;
    At<u64>(loc8, 0x40) = v42;
    Fn_RenderDrawContext_ApplyStates((u64)(u64)a2, (loc80 + 0x160));
    At<void*>(loc8, 0x58) = a2;
    u64 r5 = Fn_710001D650((loc80 + 0x160), a2, (loc80 + 0x398));
    u64 v53 = At<u64>((void*)v22, 0x1F0);
    u64 m18;
    if (v53 == 0) {
        m18 = r5;
    } else {
        u64 v54 = At<u64>((void*)v48, 0x408);
        u64 m12;
        if (v54 == 0) {
            m12 = v54;
        } else {
            At<u64>(loc80, 0x0) = 0x0;
            At<u64>(loc80, 0x8) = 0x0;
            u64 v55 = At<u64>(loc8, 0x70);
            u64 v56 = At<u64>((void*)v54, 0x0);
            u32 v57 = (u32)At<u8>((void*)v55, 0x34);
            u64 v58 = At<u64>((void*)v56, 0x30);
            u64 r6 = ((u64 (*)(u64, void*, u64, u64, u64, void*))v58)(v54, (loc80 + 0x188), v48, (u64)v57, 0x1, (loc80 + 0x0));
            m12 = r6;
        }
        m18 = m12;
    }
    u64 v59 = At<u64>((void*)v48, 0x400);
    u64 v60 = At<u64>(loc8, 0x60);
    u64 v61 = At<u64>(loc8, 0x68);
    if (!(v59 == 0)) {
        u32 v62 = (u32)At<u8>((void*)v59, 0x0);
        if (!(((v62 >> 0) & 1) == 0)) {
            u32 v63 = At<u32>(loc80, 0x188);
            if (!((u32)(v63 + 0x2u) != 0)) {
                u32 v64 = At<u32>((void*)v59, 0x24);
                At<u32>(loc80, 0x188) = v64;
            }
            u64 v65 = At<u64>((void*)v59, 0x10);
            u64 v66 = At<u64>((void*)v59, 0x18);
            u64 v67 = At<u64>(loc80, 0x190);
            u64 t19 = (u64)(v67 | v65);
            u64 v68 = At<u64>(loc80, 0x198);
            u64 t20 = (u64)(v68 | v66);
            u32 v69 = (u32)At<u16>(loc80, 0x1A4);
            At<u64>(loc80, 0x190) = t19;
            At<u64>(loc80, 0x198) = t20;
            u32 v70 = At<u32>(loc80, 0x1A0);
            u32 v71 = At<u32>((void*)v59, 0x20);
            u32 t21 = (u32)(v70 | v71);
            At<u32>(loc80, 0x1A0) = t21;
            u64 v72 = At<u64>((void*)v59, 0x10);
            u64 v73 = At<u64>((void*)v59, 0x18);
            u64 t22 = (u64)((u64)(u64)((loc80 + 0x188)) + ((u64)v69 << 4));
            At<u64>((void*)t22, 0x20) = v72;
            At<u64>((void*)t22, 0x28) = v73;
            u64 t23 = (u64)((u64)(u64)((loc80 + 0x188)) + ((u64)v69 << 3));
            At<void*>((void*)t23, 0x160) = (u8*)v59 + 0x8;
            u32 t24 = (u32)(v69 + 0x1u);
            At<u16>(loc80, 0x1A4) = (u16)t24;
        }
    }
    u32 v74 = At<u32>(loc80, 0x1A4);
    At<u32>(loc80, 0x388) = v74;
    u64 v75 = At<u64>(loc8, 0x20);
    u64 v76 = At<u64>((void*)v60, 0x18);
    u64 t25 = (u64)&((f32*)(v75))[v61];
    u32 v77 = (u32)At<u8>((void*)t25, 0x1);
    u64 t26 = (u64)(v76 + (u64)(u64)(u32)v77 * (u64)(u64)(u32)0x60u);
    u64 v78 = At<u64>((void*)t26, 0x28);
    if (!(v78 == 0)) {
        u64 v79 = At<u64>(loc8, 0x68);
        u64 v80 = At<u64>(loc8, 0x8);
        u64 t27 = (u64)(v78 << 1);
        u64 t28 = (u64)(v80 + (u64)(u64)(u32)(u32)v79 * (u64)(u64)(u32)0x78u);
        u64 v81 = At<u64>((void*)t26, 0x20);
        At<void*>(loc8, 0x0) = (loc80 + 0x2E8);
        At<void*>(loc8, 0x8) = (loc80 + 0x1A8);
        u64 v82 = At<u64>(loc8, 0x10);
        u64 t29 = (u64)(v82 + (u64)(u64)(u32)(u32)v79 * (u64)(u64)(u32)0x18u);
        At<u64>(loc8, 0x20) = t29;
        u64 t30 = (u64)(t28 + 0x10ull);
        At<u64>(loc8, 0x10) = t30;
        u64 l0 = m18;
        u64 l1 = t28;
        u64 l2 = v60;
        u64 l3 = t27;
        u64 l4 = v81;
        u64 l5 = t30;
        for (;;) {
            u32 v83 = (u32)At<u16>((void*)l4, 0x0);
            u64 t31 = (u64)((u64)v83 >> 2);
            u64 v84 = At<u64>((void*)l2, 0x38);
            u32 t32 = (u32)((v83 & 0x3) << 1);
            u64 t33 = (u64)((u8*)v84) + t31;
            u32 v85 = (u32)At<u8>((void*)t33, 0x0);
            u32 t34 = (u32)(v85 >> (t32 & 31));
            u32 t35 = (u32)(t34 & 0x3u);
            u32 v86 = (u32)At<u16>(loc80, 0x170);
            u32 t36 = (u32)(v86 >> (t35 & 31));
            u64 m104;
            u64 m106;
            if (((t36 >> 0) & 1) == 0) {
                m104 = l0;
                m106 = l2;
            } else {
                u64 v87 = At<u64>((void*)l2, 0x8);
                u64 t37 = (u64)&((Stride<16>*)(v87))[(u64)(u32)v83];
                u64 v88 = At<u64>((void*)v48, 0x28);
                u32 v89 = At<u32>((void*)t37, 0xC);
                u32 v90 = (u32)At<u8>((void*)v88, 0x12C);
                u64 m100;
                u64 m102;
                if (((v90 >> 0) & 1) != 0) {
                    u64 m56;
                    u64 m58;
                    if (((v90 >> 1) & 1) == 0) {
                        u32 v91 = At<u32>((void*)v88, 0x128);
                        u64 m38;
                        u64 m40;
                        if ((u32)(v91 & v89) == 0) {
                            u64 v92 = At<u64>((void*)l2, 0x48);
                            u64 t38 = (u64)((u64)v83 >> 3);
                            u64 v93 = At<u64>(loc8, 0x20);
                            u64 t39 = (u64)((u8*)v92) + t38;
                            u32 v94 = (u32)At<u8>((void*)t39, 0x0);
                            u64 t40 = (u64)((u64)v83 & 0x7ull);
                            u32 t41 = (u32)(v94 >> ((u32)t40 & 31));
                            u32 t42 = (u32)(t41 & 0x1u);
                            Fn_71000E0E00((loc80 + 0x160), (u64)t35, (u64)t42, v93);
                            u64 v95 = At<u64>(loc8, 0x10);
                            u32 v96 = At<u32>(loc80, 0x1A4);
                            u64 v97 = At<u64>((void*)v95, 0x0);
                            if (!(v97 == 0)) {
                                u64 t43 = (u64)(v97 + (u64)(u64)(u32)v83 * (u64)(u64)(u32)0x50u);
                                u32 v98 = At<u32>(loc80, 0x188);
                                if (!((u32)(v98 + 0x2u) != 0)) {
                                    u32 v99 = At<u32>((void*)t43, 0x1C);
                                    At<u32>(loc80, 0x188) = v99;
                                }
                                u64 v100 = At<u64>((void*)t43, 0x8);
                                u64 v101 = At<u64>((void*)t43, 0x10);
                                u64 v102 = At<u64>(loc80, 0x190);
                                u64 t44 = (u64)(v102 | v100);
                                u64 v103 = At<u64>(loc80, 0x198);
                                u64 t45 = (u64)(v103 | v101);
                                u64 v104 = At<u64>(loc8, 0x8);
                                At<u64>(loc80, 0x190) = t44;
                                At<u64>(loc80, 0x198) = t45;
                                u32 v105 = At<u32>(loc80, 0x1A0);
                                u32 v106 = At<u32>((void*)t43, 0x18);
                                u64 t46 = (u64)&((Stride<16>*)(v104))[(u64)(u16)v96];
                                u32 t47 = (u32)(v105 | v106);
                                At<u32>(loc80, 0x1A0) = t47;
                                u64 v107 = At<u64>((void*)t43, 0x8);
                                u64 v108 = At<u64>((void*)t43, 0x10);
                                At<u64>((void*)t46, 0x0) = v107;
                                At<u64>((void*)t46, 0x8) = v108;
                                u64 v109 = At<u64>(loc8, 0x0);
                                u64 t48 = (u64)((u64)v96 & 0xFFFFull);
                                u64 t49 = (u64)&((u64*)(v109))[t48];
                                At<u64>((void*)t49, 0x0) = t43;
                                u32 t50 = (u32)(v96 + 0x1u);
                                At<u16>(loc80, 0x1A4) = (u16)t50;
                            }
                            u64 v110 = At<u64>(loc8, 0x70);
                            u32 v111 = At<u32>((void*)v48, 0x3B4);
                            u32 v112 = At<u32>((void*)v48, 0x3B8);
                            u64 v113 = At<u64>((void*)v110, 0x1F0);
                            u64 v114 = At<u64>(loc8, 0x68);
                            u32 t51 = (u32)((v113 == 0x0ull) ? 0x0u : (u32)v114);
                            if (v113 != 0) {
                                Fn_CopyListAF66B8((loc80 + 0x8F8), v113);
                                u64 v115 = (u64)(s32)At<u32>(loc80, 0x8F8);
                                At<u32>(loc80, 0x0) = v111;
                                At<u32>(loc80, 0x4) = v112;
                                At<u32>(loc80, 0x8) = (u32)v115;
                                if (!((u32)v115 == 0)) {
                                    u64 t52 = (u64)(v115 << 4);
                                    Fn_memcpy((loc80 + 0x10), (u64)(u64)(loc80 + 0x900), t52);
                                }
                            } else {
                                At<u32>(loc80, 0x0) = v111;
                                At<u32>(loc80, 0x4) = v112;
                                At<u32>(loc80, 0x8) = 0x0;
                                At<u32>(loc80, 0x920) = 0xFFFFFFFF;
                            }
                            u32 v116 = At<u32>(loc80, 0x920);
                            u64 v117 = At<u64>(loc8, 0x58);
                            u64 v118 = At<u64>(loc8, 0x60);
                            u64 v119 = At<u64>((void*)v48, 0x20);
                            At<u64>(loc80, 0x40) = 0x0;
                            At<u8>(loc80, 0x15C) = 0x0;
                            u32 v120 = At<u32>((void*)v48, 0x42C);
                            At<u32>(loc80, 0x30) = v116;
                            At<u32>(loc80, 0x38) = 0x1;
                            At<u32>(loc80, 0x3C) = t51;
                            Fn_710006BA10(v118, v117, t37, (loc80 + 0x188), v119, (u64)v120, (loc80 + 0x0));
                            u64 r11 = Fn_710011E180((loc80 + 0x188), (u64)v96);
                            m38 = r11;
                            m40 = v118;
                        } else {
                            m38 = l0;
                            m40 = l2;
                        }
                        m56 = m38;
                        m58 = m40;
                    } else {
                        u64 v121 = At<u64>((void*)l2, 0x48);
                        u64 t53 = (u64)((u64)v83 >> 3);
                        u64 v122 = At<u64>(loc8, 0x20);
                        u64 t54 = (u64)((u8*)v121) + t53;
                        u32 v123 = (u32)At<u8>((void*)t54, 0x0);
                        u64 t55 = (u64)((u64)v83 & 0x7ull);
                        u32 t56 = (u32)(v123 >> ((u32)t55 & 31));
                        u32 t57 = (u32)(t56 & 0x1u);
                        Fn_71000E0E00((loc80 + 0x160), (u64)t35, (u64)t57, v122);
                        u64 v124 = At<u64>(loc8, 0x10);
                        u32 v125 = At<u32>(loc80, 0x1A4);
                        u64 v126 = At<u64>((void*)v124, 0x0);
                        if (!(v126 == 0)) {
                            u64 t58 = (u64)(v126 + (u64)(u64)(u32)v83 * (u64)(u64)(u32)0x50u);
                            u32 v127 = At<u32>(loc80, 0x188);
                            if (!((u32)(v127 + 0x2u) != 0)) {
                                u32 v128 = At<u32>((void*)t58, 0x1C);
                                At<u32>(loc80, 0x188) = v128;
                            }
                            u64 v129 = At<u64>((void*)t58, 0x8);
                            u64 v130 = At<u64>((void*)t58, 0x10);
                            u64 v131 = At<u64>(loc80, 0x190);
                            u64 t59 = (u64)(v131 | v129);
                            u64 v132 = At<u64>(loc80, 0x198);
                            u64 t60 = (u64)(v132 | v130);
                            u64 v133 = At<u64>(loc8, 0x8);
                            At<u64>(loc80, 0x190) = t59;
                            At<u64>(loc80, 0x198) = t60;
                            u32 v134 = At<u32>(loc80, 0x1A0);
                            u32 v135 = At<u32>((void*)t58, 0x18);
                            u64 t61 = (u64)&((Stride<16>*)(v133))[(u64)(u16)v125];
                            u32 t62 = (u32)(v134 | v135);
                            At<u32>(loc80, 0x1A0) = t62;
                            u64 v136 = At<u64>((void*)t58, 0x8);
                            u64 v137 = At<u64>((void*)t58, 0x10);
                            At<u64>((void*)t61, 0x0) = v136;
                            At<u64>((void*)t61, 0x8) = v137;
                            u64 v138 = At<u64>(loc8, 0x0);
                            u64 t63 = (u64)((u64)v125 & 0xFFFFull);
                            u64 t64 = (u64)&((u64*)(v138))[t63];
                            At<u64>((void*)t64, 0x0) = t58;
                            u32 t65 = (u32)(v125 + 0x1u);
                            At<u16>(loc80, 0x1A4) = (u16)t65;
                        }
                        u64 v139 = At<u64>(loc8, 0x70);
                        u32 v140 = At<u32>((void*)v48, 0x3B4);
                        u32 v141 = At<u32>((void*)v48, 0x3B8);
                        u64 v142 = At<u64>((void*)v139, 0x1F0);
                        u64 v143 = At<u64>(loc8, 0x68);
                        u32 t66 = (u32)((v142 == 0x0ull) ? 0x0u : (u32)v143);
                        if (v142 != 0) {
                            Fn_CopyListAF66B8((loc80 + 0x8F8), v142);
                            u64 v144 = (u64)(s32)At<u32>(loc80, 0x8F8);
                            At<u32>(loc80, 0x0) = v140;
                            At<u32>(loc80, 0x4) = v141;
                            At<u32>(loc80, 0x8) = (u32)v144;
                            if (!((u32)v144 == 0)) {
                                u64 t67 = (u64)(v144 << 4);
                                Fn_memcpy((loc80 + 0x10), (u64)(u64)(loc80 + 0x900), t67);
                            }
                        } else {
                            At<u32>(loc80, 0x0) = v140;
                            At<u32>(loc80, 0x4) = v141;
                            At<u32>(loc80, 0x8) = 0x0;
                            At<u32>(loc80, 0x920) = 0xFFFFFFFF;
                        }
                        u32 v145 = At<u32>(loc80, 0x920);
                        u64 v146 = At<u64>(loc8, 0x58);
                        u64 v147 = At<u64>(loc8, 0x60);
                        u64 v148 = At<u64>((void*)v48, 0x20);
                        At<u64>(loc80, 0x40) = 0x0;
                        At<u8>(loc80, 0x15C) = 0x0;
                        u32 v149 = At<u32>((void*)v48, 0x42C);
                        At<u32>(loc80, 0x30) = v145;
                        At<u32>(loc80, 0x38) = 0x1;
                        At<u32>(loc80, 0x3C) = t66;
                        Fn_710006BA10(v147, v146, t37, (loc80 + 0x188), v148, (u64)v149, (loc80 + 0x0));
                        u64 r16 = Fn_710011E180((loc80 + 0x188), (u64)v125);
                        m56 = r16;
                        m58 = v147;
                    }
                    m100 = m56;
                    m102 = m58;
                } else {
                    u32 v150 = At<u32>((void*)v88, 0x124);
                    u64 m96;
                    u64 m98;
                    if ((u32)(v150 & (u32)~v89) != 0) {
                        m96 = l0;
                        m98 = l2;
                    } else {
                        u64 m92;
                        u64 m94;
                        if (((v90 >> 1) & 1) == 0) {
                            u32 v151 = At<u32>((void*)v88, 0x128);
                            u64 m74;
                            u64 m76;
                            if ((u32)(v151 & v89) == 0) {
                                u64 v152 = At<u64>((void*)l2, 0x48);
                                u64 t68 = (u64)((u64)v83 >> 3);
                                u64 v153 = At<u64>(loc8, 0x20);
                                u64 t69 = (u64)((u8*)v152) + t68;
                                u32 v154 = (u32)At<u8>((void*)t69, 0x0);
                                u64 t70 = (u64)((u64)v83 & 0x7ull);
                                u32 t71 = (u32)(v154 >> ((u32)t70 & 31));
                                u32 t72 = (u32)(t71 & 0x1u);
                                Fn_71000E0E00((loc80 + 0x160), (u64)t35, (u64)t72, v153);
                                u64 v155 = At<u64>(loc8, 0x10);
                                u32 v156 = At<u32>(loc80, 0x1A4);
                                u64 v157 = At<u64>((void*)v155, 0x0);
                                if (!(v157 == 0)) {
                                    u64 t73 = (u64)(v157 + (u64)(u64)(u32)v83 * (u64)(u64)(u32)0x50u);
                                    u32 v158 = At<u32>(loc80, 0x188);
                                    if (!((u32)(v158 + 0x2u) != 0)) {
                                        u32 v159 = At<u32>((void*)t73, 0x1C);
                                        At<u32>(loc80, 0x188) = v159;
                                    }
                                    u64 v160 = At<u64>((void*)t73, 0x8);
                                    u64 v161 = At<u64>((void*)t73, 0x10);
                                    u64 v162 = At<u64>(loc80, 0x190);
                                    u64 t74 = (u64)(v162 | v160);
                                    u64 v163 = At<u64>(loc80, 0x198);
                                    u64 t75 = (u64)(v163 | v161);
                                    u64 v164 = At<u64>(loc8, 0x8);
                                    At<u64>(loc80, 0x190) = t74;
                                    At<u64>(loc80, 0x198) = t75;
                                    u32 v165 = At<u32>(loc80, 0x1A0);
                                    u32 v166 = At<u32>((void*)t73, 0x18);
                                    u64 t76 = (u64)&((Stride<16>*)(v164))[(u64)(u16)v156];
                                    u32 t77 = (u32)(v165 | v166);
                                    At<u32>(loc80, 0x1A0) = t77;
                                    u64 v167 = At<u64>((void*)t73, 0x8);
                                    u64 v168 = At<u64>((void*)t73, 0x10);
                                    At<u64>((void*)t76, 0x0) = v167;
                                    At<u64>((void*)t76, 0x8) = v168;
                                    u64 v169 = At<u64>(loc8, 0x0);
                                    u64 t78 = (u64)((u64)v156 & 0xFFFFull);
                                    u64 t79 = (u64)&((u64*)(v169))[t78];
                                    At<u64>((void*)t79, 0x0) = t73;
                                    u32 t80 = (u32)(v156 + 0x1u);
                                    At<u16>(loc80, 0x1A4) = (u16)t80;
                                }
                                u64 v170 = At<u64>(loc8, 0x70);
                                u32 v171 = At<u32>((void*)v48, 0x3B4);
                                u32 v172 = At<u32>((void*)v48, 0x3B8);
                                u64 v173 = At<u64>((void*)v170, 0x1F0);
                                u64 v174 = At<u64>(loc8, 0x68);
                                u32 t81 = (u32)((v173 == 0x0ull) ? 0x0u : (u32)v174);
                                if (v173 != 0) {
                                    Fn_CopyListAF66B8((loc80 + 0x8F8), v173);
                                    u64 v175 = (u64)(s32)At<u32>(loc80, 0x8F8);
                                    At<u32>(loc80, 0x0) = v171;
                                    At<u32>(loc80, 0x4) = v172;
                                    At<u32>(loc80, 0x8) = (u32)v175;
                                    if (!((u32)v175 == 0)) {
                                        u64 t82 = (u64)(v175 << 4);
                                        Fn_memcpy((loc80 + 0x10), (u64)(u64)(loc80 + 0x900), t82);
                                    }
                                } else {
                                    At<u32>(loc80, 0x0) = v171;
                                    At<u32>(loc80, 0x4) = v172;
                                    At<u32>(loc80, 0x8) = 0x0;
                                    At<u32>(loc80, 0x920) = 0xFFFFFFFF;
                                }
                                u32 v176 = At<u32>(loc80, 0x920);
                                u64 v177 = At<u64>(loc8, 0x58);
                                u64 v178 = At<u64>(loc8, 0x60);
                                u64 v179 = At<u64>((void*)v48, 0x20);
                                At<u64>(loc80, 0x40) = 0x0;
                                At<u8>(loc80, 0x15C) = 0x0;
                                u32 v180 = At<u32>((void*)v48, 0x42C);
                                At<u32>(loc80, 0x30) = v176;
                                At<u32>(loc80, 0x38) = 0x1;
                                At<u32>(loc80, 0x3C) = t81;
                                Fn_710006BA10(v178, v177, t37, (loc80 + 0x188), v179, (u64)v180, (loc80 + 0x0));
                                u64 r21 = Fn_710011E180((loc80 + 0x188), (u64)v156);
                                m74 = r21;
                                m76 = v178;
                            } else {
                                m74 = l0;
                                m76 = l2;
                            }
                            m92 = m74;
                            m94 = m76;
                        } else {
                            u64 v181 = At<u64>((void*)l2, 0x48);
                            u64 t83 = (u64)((u64)v83 >> 3);
                            u64 v182 = At<u64>(loc8, 0x20);
                            u64 t84 = (u64)((u8*)v181) + t83;
                            u32 v183 = (u32)At<u8>((void*)t84, 0x0);
                            u64 t85 = (u64)((u64)v83 & 0x7ull);
                            u32 t86 = (u32)(v183 >> ((u32)t85 & 31));
                            u32 t87 = (u32)(t86 & 0x1u);
                            Fn_71000E0E00((loc80 + 0x160), (u64)t35, (u64)t87, v182);
                            u64 v184 = At<u64>(loc8, 0x10);
                            u32 v185 = At<u32>(loc80, 0x1A4);
                            u64 v186 = At<u64>((void*)v184, 0x0);
                            if (!(v186 == 0)) {
                                u64 t88 = (u64)(v186 + (u64)(u64)(u32)v83 * (u64)(u64)(u32)0x50u);
                                u32 v187 = At<u32>(loc80, 0x188);
                                if (!((u32)(v187 + 0x2u) != 0)) {
                                    u32 v188 = At<u32>((void*)t88, 0x1C);
                                    At<u32>(loc80, 0x188) = v188;
                                }
                                u64 v189 = At<u64>((void*)t88, 0x8);
                                u64 v190 = At<u64>((void*)t88, 0x10);
                                u64 v191 = At<u64>(loc80, 0x190);
                                u64 t89 = (u64)(v191 | v189);
                                u64 v192 = At<u64>(loc80, 0x198);
                                u64 t90 = (u64)(v192 | v190);
                                u64 v193 = At<u64>(loc8, 0x8);
                                At<u64>(loc80, 0x190) = t89;
                                At<u64>(loc80, 0x198) = t90;
                                u32 v194 = At<u32>(loc80, 0x1A0);
                                u32 v195 = At<u32>((void*)t88, 0x18);
                                u64 t91 = (u64)&((Stride<16>*)(v193))[(u64)(u16)v185];
                                u32 t92 = (u32)(v194 | v195);
                                At<u32>(loc80, 0x1A0) = t92;
                                u64 v196 = At<u64>((void*)t88, 0x8);
                                u64 v197 = At<u64>((void*)t88, 0x10);
                                At<u64>((void*)t91, 0x0) = v196;
                                At<u64>((void*)t91, 0x8) = v197;
                                u64 v198 = At<u64>(loc8, 0x0);
                                u64 t93 = (u64)((u64)v185 & 0xFFFFull);
                                u64 t94 = (u64)&((u64*)(v198))[t93];
                                At<u64>((void*)t94, 0x0) = t88;
                                u32 t95 = (u32)(v185 + 0x1u);
                                At<u16>(loc80, 0x1A4) = (u16)t95;
                            }
                            u64 v199 = At<u64>(loc8, 0x70);
                            u32 v200 = At<u32>((void*)v48, 0x3B4);
                            u32 v201 = At<u32>((void*)v48, 0x3B8);
                            u64 v202 = At<u64>((void*)v199, 0x1F0);
                            u64 v203 = At<u64>(loc8, 0x68);
                            u32 t96 = (u32)((v202 == 0x0ull) ? 0x0u : (u32)v203);
                            if (v202 != 0) {
                                Fn_CopyListAF66B8((loc80 + 0x8F8), v202);
                                u64 v204 = (u64)(s32)At<u32>(loc80, 0x8F8);
                                At<u32>(loc80, 0x0) = v200;
                                At<u32>(loc80, 0x4) = v201;
                                At<u32>(loc80, 0x8) = (u32)v204;
                                if (!((u32)v204 == 0)) {
                                    u64 t97 = (u64)(v204 << 4);
                                    Fn_memcpy((loc80 + 0x10), (u64)(u64)(loc80 + 0x900), t97);
                                }
                            } else {
                                At<u32>(loc80, 0x0) = v200;
                                At<u32>(loc80, 0x4) = v201;
                                At<u32>(loc80, 0x8) = 0x0;
                                At<u32>(loc80, 0x920) = 0xFFFFFFFF;
                            }
                            u32 v205 = At<u32>(loc80, 0x920);
                            u64 v206 = At<u64>(loc8, 0x58);
                            u64 v207 = At<u64>(loc8, 0x60);
                            u64 v208 = At<u64>((void*)v48, 0x20);
                            At<u64>(loc80, 0x40) = 0x0;
                            At<u8>(loc80, 0x15C) = 0x0;
                            u32 v209 = At<u32>((void*)v48, 0x42C);
                            At<u32>(loc80, 0x30) = v205;
                            At<u32>(loc80, 0x38) = 0x1;
                            At<u32>(loc80, 0x3C) = t96;
                            Fn_710006BA10(v207, v206, t37, (loc80 + 0x188), v208, (u64)v209, (loc80 + 0x0));
                            u64 r26 = Fn_710011E180((loc80 + 0x188), (u64)v185);
                            m92 = r26;
                            m94 = v207;
                        }
                        m96 = m92;
                        m98 = m94;
                    }
                    m100 = m96;
                    m102 = m98;
                }
                m104 = m100;
                m106 = m102;
            }
            u64 t98 = (u64)(l3 - 0x2ull);
            if (l3 != 0x2ull) {
                u64 nl0 = m104;
                u64 nl2 = m106;
                u64 nl3 = t98;
                u64 nl4 = (u64)((u64)l4 + 0x2);
                l0 = nl0;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v210 = At<u64>(loc80, 0x160);
    At<u8>(loc80, 0x165) = 0x0;
    u32 v211 = (u32)At<u8>(loc80, 0x172);
    At<u8>((void*)v210, 0x9B4) = (u8)v211;
    At<u8>((void*)v210, 0xAC8) = (u8)v211;
    u32 v212 = At<u32>((void*)v210, 0x9B0);
    u64 v213 = At<u64>((void*)v210, 0x988);
    u32 t99 = (u32)(v212 | 0x2u);
    At<u32>((void*)v210, 0x9B0) = t99;
    u32 v214 = At<u32>((void*)v210, 0xAC4);
    u32 t100 = (u32)(v214 | 0x2u);
    At<u32>((void*)v210, 0xAC4) = t100;
    u64 v215 = At<u64>((void*)v210, 0x828);
    u64 t101 = (u64)((v215 == 0x0ull) ? (u64)((u64)v213 + 0xC) : (u64)((u64)v215 + 0xC));
    u64 v216 = At<u64>((void*)t101, 0x0);
    u64 v217 = At<u64>((void*)t101, 0x8);
    At<u32>(loc80, 0x170) = 0x1;
    At<u64>(loc80, 0x174) = 0x0;
    At<u64>(loc80, 0x17C) = 0x0;
    At<u64>(loc80, 0x184) = 0x0;
    At<u64>(loc80, 0x18C) = 0x0;
    At<u8>(loc80, 0x194) = 0x0;
    At<u8>(loc80, 0x197) = 0x0;
    At<u64>(loc80, 0x1A0) = 0x0;
    At<u64>(loc80, 0x1A8) = 0x1;
    At<u64>(loc80, 0x168) = 0x400000001;
    At<u16>(loc80, 0x195) = 0xFFFF;
    At<u64>((void*)v210, 0xBD8) = v216;
    At<u64>((void*)v210, 0xBE0) = v217;
    At<u64>(loc80, 0x198) = 0x1FFFFFFFF;
    At<u64>(loc80, 0x1B0) = 0x100000000;
    u64 v218 = G_71018238A0;
    u64 v219 = At<u64>(loc8, 0x58);
    At<u32>(loc80, 0x1B8) = 0x0;
    u64 v220 = At<u64>(loc8, 0x38);
    u64 v221 = At<u64>(loc8, 0x40);
    At<u32>(loc80, 0x204) = 0x0;
    At<u32>(loc80, 0x248) = 0x1;
    At<u32>(loc80, 0x160) = 0x2;
    u64 v222 = At<u64>((void*)v218, 0x0);
    u64 v223 = At<u64>((void*)v218, 0x8);
    At<u64>(loc80, 0x254) = v221;
    At<u64>(loc80, 0x24C) = v220;
    At<u64>(loc80, 0x1BC) = v222;
    At<u64>(loc80, 0x1C4) = v223;
    At<u32>(loc80, 0x1CC) = 0xFFFFFFFF;
    At<u16>(loc80, 0x200) = 0xFF0F;
    At<u64>(loc80, 0x25C) = 0x3F800000;
    u32 v224 = G_7101825398;
    At<u32>(loc80, 0x264) = v224;
    u32 v225 = G_710182EFB0;
    At<u32>(loc80, 0x268) = v225;
    At<u64>(loc80, 0x26C) = 0x3F80000000000000;
    u32 v226 = At<u32>(loc8, 0x2C);
    At<u8>(loc80, 0x164) = (u8)v226;
    Fn_RenderDrawContext_ApplyStates(v219, (loc80 + 0x160));
    At<u8>(loc80, 0x164) = 0x2;
    At<u32>(loc80, 0x170) = 0x1;
    At<u64>(loc80, 0x168) = 0x400000001;
    At<u64>(loc80, 0x174) = 0x0;
    At<u16>(loc80, 0x195) = 0xFFFF;
    At<u64>(loc80, 0x17C) = 0x0;
    At<u64>(loc80, 0x198) = 0x1FFFFFFFF;
    At<u64>(loc80, 0x184) = 0x0;
    At<u64>(loc80, 0x1B0) = 0x100000000;
    u64 v227 = At<u64>((void*)v218, 0x0);
    u64 v228 = At<u64>((void*)v218, 0x8);
    At<u64>(loc80, 0x18C) = 0x0;
    At<u8>(loc80, 0x194) = 0x0;
    At<u8>(loc80, 0x197) = 0x0;
    At<u64>(loc80, 0x1A0) = 0x0;
    At<u64>(loc80, 0x1A8) = 0x1;
    At<u32>(loc80, 0x1B8) = 0x0;
    At<u32>(loc80, 0x204) = 0x0;
    At<u32>(loc80, 0x248) = 0x1;
    At<u64>(loc80, 0x24C) = v220;
    At<u64>(loc80, 0x1BC) = v227;
    At<u64>(loc80, 0x1C4) = v228;
    At<u32>(loc80, 0x1CC) = 0xFFFFFFFF;
    At<u64>(loc80, 0x254) = v221;
    At<u16>(loc80, 0x200) = 0xFF0F;
    At<u64>(loc80, 0x25C) = 0x3F800000;
    u32 v229 = G_7101825398;
    At<u32>(loc80, 0x264) = v229;
    u32 v230 = G_710182EFB0;
    At<u32>(loc80, 0x268) = v230;
    At<u64>(loc80, 0x26C) = 0x3F80000000000000;
    At<u32>(loc80, 0x160) = 0x4;
    u32 v231 = At<u32>(loc8, 0x4C);
    At<u8>(loc80, 0x165) = (u8)v231;
    Fn_RenderDrawContext_ApplyStates(v219, (loc80 + 0x160));
    u32 v232 = At<u32>(loc8, 0x50);
    u32 v233 = At<u32>(loc8, 0x54);
    if (!(v232 == 0)) {
        u32 v234 = (u32)At<u8>((void*)v219, 0xC);
        if (!(v234 == v233)) {
            At<u8>((void*)v219, 0xC) = (u8)v233;
            u64 v235 = At<u64>(loc8, 0x18);
            u64 t102 = (u64)(v219 + (u64)(s64)(s32)(u32)v235 * (u64)(s64)(s32)0x2CCu);
            At<u8>((void*)t102, 0x2D8) = 0x1;
        }
    }
}
