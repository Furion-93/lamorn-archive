// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_71005B6B08(void*, void*) __asm__("Fn_71005B6B08");
void Fn_71005F2154(void*, u64) __asm__("Fn_71005F2154");
u64 Fn_QueryOrDefault(void*, u64) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct ObjBB2DF4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
    u8 mUnk0B;  // 0x0B
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
    u8 mUnk0E;  // 0x0E
    u8 mUnk0F;  // 0x0F
    u8 mPad10[0x30];
    u32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x30];
    u32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u8 mPadC8[0x30];
    u32 mUnkF8;  // 0xF8
    u8 mUnkFC;  // 0xFC
    u8 mPadFD[0x33];
    u32 mUnk130;  // 0x130
    f32 mUnk134;  // 0x134
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    u32 mUnk140;  // 0x140
    u8 mPad144[0x24];
    u8 mUnk168;  // 0x168
    u8 mUnk169;  // 0x169
};

struct RetBB2DF4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x34];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x34];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x7];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x34];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
};

RetBB2DF4 Fn_7100BB2DF4(ObjBB2DF4* self) __asm__("Fn_7100BB2DF4");

// 0x7100BB2DF4
RetBB2DF4 Fn_7100BB2DF4(ObjBB2DF4* self) {
    alignas(8) u8 loc18[0x200];
    alignas(8) u8 loc8[0x10];
    RetBB2DF4 ret;
    u32 v0 = (u32)self->mUnk168;
    u64 v1 = G_7101822E08;
    u64 m517;
    if (v0 != 0) {
        At<u64>(loc18, 0x0) = 0x0;
        At<u64>(loc18, 0x8) = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v2 = self->mUnk80;
        u32 m14;
        if (v2 == 0x8u) {
            u64 r0 = Fn_QueryOrDefault((u8*)self + 0x50, 0x0);
            Fn_71005F2154((loc18 + 0x0), r0);
            u32 v3 = self->mUnk80;
            m14 = v3;
        } else {
            m14 = v2;
        }
        u32 v4 = self->mUnk40;
        f32 v5 = self->mUnk48;
        f32 v6 = self->mUnk4C;
        f32 v7 = self->mUnk44;
        At<u32>(loc18, 0x60) = v4;
        u32 v8 = self->mUnk84;
        Fn_710013FF44((loc18 + 0x68), (u8*)self + 0x10);
        f32 m26;
        if (v4 == 0x5u) {
            f32 r3 = Fn_710046DB10((u8*)self + 0x10);
            m26 = r3;
        } else {
            m26 = v6;
        }
        u32 v9 = At<u32>(loc18, 0x60);
        At<u32>(loc18, 0xC8) = m14;
        At<u32>(loc18, 0xCC) = v8;
        At<f32>(loc18, 0x98) = m26;
        At<f32>(loc18, 0x9C) = v7;
        At<f32>(loc18, 0xA0) = v5;
        At<u32>(loc18, 0xA4) = 0x0;
        At<u32>(loc18, 0xD0) = v9;
        Fn_710013FF44((loc18 + 0xD8), (loc18 + 0x68));
        u64 v10 = At<u64>(loc18, 0x98);
        u64 v11 = At<u64>(loc18, 0xA0);
        At<u64>(loc18, 0x108) = v10;
        At<u64>(loc18, 0x110) = v11;
        u64 v12 = At<u64>(loc18, 0x0);
        u64 v13 = At<u64>(loc18, 0x8);
        At<u64>(loc18, 0x118) = v12;
        At<u64>(loc18, 0x120) = v13;
        __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v14 = At<u64>(loc18, 0x80);
        u64 v15 = At<u64>(loc18, 0x70);
        u64 m54;
        if ((u8*)v14 == (u8*)v15) {
            m54 = v14;
        } else {
            u64 m45;
            if (v14 != 0) {
                u64 v16 = G_710182C358;
                u64 v17 = G_710182C348;
                u64 t8 = (u64)(v14 - v17);
                u64 t9 = (u64)(t8 >> 17);
                u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
                u64 t11 = (u64)((u8*)v16) + t10;
                u64 v18 = At<u64>((void*)t11, 0x0);
                u64 v19 = G_710182C368;
                u64 t12 = (u64)((v18 == 0x0ull) ? v19 : v18);
                u64 m36;
                if (t12 == 0) {
                    m36 = v14;
                } else {
                    u64 v20 = At<u64>((void*)t12, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x30);
                    Pair2 p5 = ((Pair2 (*)(u64, u64))v21)(t12, v14);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m36 = y5;
                }
                m45 = m36;
            } else {
                m45 = v14;
            }
            m54 = m45;
        }
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v22 = self->mUnkF8;
        u32 t17 = (u32)(v22 - 0x7u);
        u32 m67;
        if (t17 <= 0x1u) {
            u64 r6 = Fn_QueryOrDefault((u8*)self + 0xC8, m54);
            Fn_71005F2154((loc8 + 0x0), r6);
            u32 v23 = self->mUnkF8;
            m67 = v23;
        } else {
            m67 = v22;
        }
        u32 v24 = self->mUnkB8;
        f32 v25 = self->mUnkC0;
        f32 v26 = self->mUnkC4;
        f32 v27 = self->mUnkBC;
        At<u32>(loc18, 0x10) = v24;
        Fn_710013FF44((loc18 + 0x18), (u8*)self + 0x88);
        f32 m74;
        if (v24 == 0x5u) {
            f32 r9 = Fn_710046DB10((u8*)self + 0x88);
            m74 = r9;
        } else {
            m74 = v26;
        }
        u32 v28 = At<u32>(loc18, 0x10);
        u32 v29 = (u32)self->mUnkFC;
        At<f32>(loc18, 0x48) = m74;
        At<f32>(loc18, 0x4C) = v27;
        At<f32>(loc18, 0x50) = v25;
        At<u32>(loc18, 0x54) = 0x0;
        At<u32>(loc18, 0x60) = m67;
        At<u32>(loc18, 0x68) = v28;
        Fn_710013FF44((loc18 + 0x70), (loc18 + 0x18));
        u64 v30 = At<u64>(loc18, 0x48);
        u64 v31 = At<u64>(loc18, 0x50);
        At<u8>(loc18, 0xB0) = (u8)v29;
        At<u64>(loc18, 0xA0) = v30;
        At<u64>(loc18, 0xA8) = v31;
        u64 v32 = At<u64>(loc8, 0x0);
        u64 v33 = At<u64>(loc8, 0x8);
        At<u64>(loc18, 0xB8) = v32;
        At<u64>(loc18, 0xC0) = v33;
        __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v34 = At<u64>(loc18, 0x30);
        u64 v35 = At<u64>(loc18, 0x20);
        if (!(v35 == v34)) {
            if (v34 != 0) {
                u64 v36 = G_710182C358;
                u64 v37 = G_710182C348;
                u64 t22 = (u64)(v34 - v37);
                u64 t23 = (u64)(t22 >> 17);
                u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
                u64 t25 = (u64)((u8*)v36) + t24;
                u64 v38 = At<u64>((void*)t25, 0x0);
                u64 v39 = G_710182C368;
                u64 t26 = (u64)((v38 == 0x0ull) ? v39 : v38);
                if (!(t26 == 0)) {
                    u64 v40 = At<u64>((void*)t26, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x30);
                    ((void (*)(u64, u64))v41)(t26, v34);
                }
            }
        }
        u32 v42 = self->mUnk130;
        f32 v43 = self->mUnk13C;
        f32 v44 = self->mUnk134;
        At<u32>(loc18, 0x128) = v42;
        f32 v45 = self->mUnk138;
        u32 v46 = self->mUnk140;
        Fn_710013FF44((loc18 + 0x130), (u8*)self + 0x100);
        f32 m110;
        if (v42 == 0x5u) {
            f32 r13 = Fn_710046DB10((u8*)self + 0x100);
            m110 = r13;
        } else {
            m110 = v43;
        }
        u32 v47 = At<u32>(loc18, 0x128);
        At<f32>(loc18, 0x160) = m110;
        At<f32>(loc18, 0x164) = v44;
        At<f32>(loc18, 0x168) = v45;
        At<u32>(loc18, 0x16C) = 0x0;
        At<u32>(loc18, 0x10) = v46;
        At<u32>(loc18, 0x18) = v47;
        Fn_710013FF44((loc18 + 0x20), (loc18 + 0x130));
        u64 v48 = At<u64>(loc18, 0x160);
        u64 v49 = At<u64>(loc18, 0x168);
        u64 v50 = At<u64>(loc18, 0x148);
        At<u64>(loc18, 0x50) = v48;
        At<u64>(loc18, 0x58) = v49;
        u64 v51 = At<u64>(loc18, 0x138);
        if (!(v51 == v50)) {
            if (v50 != 0) {
                u64 v52 = G_710182C358;
                u64 v53 = G_710182C348;
                u64 t27 = (u64)(v50 - v53);
                u64 t28 = (u64)(t27 >> 17);
                u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
                u64 t30 = (u64)((u8*)v52) + t29;
                u64 v54 = At<u64>((void*)t30, 0x0);
                u64 v55 = G_710182C368;
                u64 t31 = (u64)((v54 == 0x0ull) ? v55 : v54);
                if (!(t31 == 0)) {
                    u64 v56 = At<u64>((void*)t31, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x30);
                    ((void (*)(u64, u64))v57)(t31, v50);
                }
            }
        }
        u32 v58 = (u32)self->mUnk08;
        At<u64>(loc18, 0x138) = 0x0;
        At<u64>(loc18, 0x140) = 0x0;
        u32 v59 = (u32)self->mUnk09;
        f32 v60 = self->mUnk00;
        f32 v61 = self->mUnk04;
        At<u64>(loc18, 0x128) = 0x0;
        At<u64>(loc18, 0x130) = 0x0;
        u32 t32 = (u32)(v58 | (v59 << 1));
        u32 v62 = (u32)self->mUnk0A;
        u32 t33 = (u32)(t32 | (v62 << 2));
        u32 v63 = (u32)self->mUnk0B;
        u32 t34 = (u32)(t33 | (v63 << 3));
        u32 v64 = (u32)self->mUnk0C;
        u32 t35 = (u32)(t34 | (v64 << 4));
        u32 v65 = (u32)self->mUnk0D;
        u32 t36 = (u32)(t35 | (v65 << 5));
        u32 v66 = (u32)self->mUnk0E;
        u32 t37 = (u32)(t36 | (v66 << 6));
        u32 v67 = (u32)self->mUnk0F;
        u32 t38 = (u32)(t37 | (v67 << 7));
        u32 v68 = (u32)self->mUnk169;
        void* m137;
        if (v68 != 0) {
            m137 = (u8*)self + 0x148;
        } else {
            m137 = (loc18 + 0x128);
        }
        ret.mUnk00 = t38;
        u64 v69 = At<u64>(loc18, 0xC8);
        At<f32>(&ret, 0x4) = v60;
        At<f32>(&ret, 0x8) = v61;
        ret.mUnk10 = v69;
        u32 v70 = At<u32>(loc18, 0xD0);
        ret.mUnk18 = v70;
        Fn_710013FF44((u8*)&ret + 0x20, (loc18 + 0xD8));
        u64 v71 = At<u64>(loc18, 0x108);
        u64 v72 = At<u64>(loc18, 0x110);
        ret.mUnk50 = v71;
        ret.mUnk58 = v72;
        u64 v73 = At<u64>(loc18, 0x118);
        u64 v74 = At<u64>(loc18, 0x120);
        ret.mUnk60 = v73;
        ret.mUnk68 = v74;
        __atomic_add_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v75 = At<u32>(loc18, 0x60);
        u32 v76 = At<u32>(loc18, 0x68);
        ret.mUnk70 = v75;
        ret.mUnk78 = v76;
        Fn_710013FF44((u8*)&ret + 0x80, (loc18 + 0x70));
        u64 v77 = At<u64>(loc18, 0xA0);
        u64 v78 = At<u64>(loc18, 0xA8);
        u32 v79 = (u32)At<u8>(loc18, 0xB0);
        ret.mUnkB0 = v77;
        ret.mUnkB8 = v78;
        u64 v80 = At<u64>(loc18, 0xB8);
        u64 v81 = At<u64>(loc18, 0xC0);
        ret.mUnkC0 = (u8)v79;
        ret.mUnkC8 = v80;
        ret.mUnkD0 = v81;
        __atomic_add_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v82 = At<u32>(loc18, 0x10);
        u32 v83 = At<u32>(loc18, 0x18);
        ret.mUnkD8 = v82;
        ret.mUnkE0 = v83;
        Fn_710013FF44((u8*)&ret + 0xE8, (loc18 + 0x20));
        u64 v84 = At<u64>(loc18, 0x50);
        u64 v85 = At<u64>(loc18, 0x58);
        ret.mUnk118 = v84;
        ret.mUnk120 = v85;
        u64 r19 = Fn_71005B6B08((u8*)&ret + 0x128, m137);
        ret.mUnk148 = 0xFFFFFFFFFFFFFFFF;
        u64 v86 = At<u64>(loc18, 0x140);
        u64 v87 = (u64)(s32)At<u32>(loc18, 0x138);
        u64 m169;
        u64 m166;
        if ((u32)v87 != 0) {
            u64 t47 = (u64)(v86 + (v87 << 4));
            u64 m157;
            u64 l0 = v86;
            for (;;) {
                u64 v88 = At<u64>((void*)l0, 0x8);
                u32 m143;
                u32 t49 = __atomic_sub_fetch((u32*)((u8*)v88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m143 = t49;
                u64 m148;
                if ((s32)m143 > (s32)0x0u) {
                    m148 = 0x0;
                } else {
                    u64 v89 = At<u64>((void*)l0, 0x8);
                    u64 v90 = At<u64>((void*)v89, 0x0);
                    u64 v91 = At<u64>((void*)v90, 0x8);
                    u64 r20 = ((u64 (*)(u64))v91)(v89);
                    m148 = r20;
                }
                if ((u64)((u64)l0 + 0x10) != t47) {
                    l0 = (u64)((u64)l0 + 0x10);
                    continue;
                } else {
                    m157 = m148;
                    break;
                }
            }
            u64 v92 = At<u64>(loc18, 0x140);
            m169 = v92;
            m166 = m157;
        } else {
            m169 = v86;
            m166 = r19;
        }
        u64 m195;
        if (m169 == 0) {
            m195 = m166;
        } else {
            u64 v93 = At<u64>(loc18, 0x130);
            u64 m186;
            if (v93 != m169) {
                u64 v94 = G_710182C358;
                u64 v95 = G_710182C348;
                u64 t52 = (u64)(m169 - v95);
                u64 t53 = (u64)(t52 >> 17);
                u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
                u64 t55 = (u64)((u8*)v94) + t54;
                u64 v96 = At<u64>((void*)t55, 0x0);
                u64 v97 = G_710182C368;
                u64 t56 = (u64)((v96 == 0x0ull) ? v97 : v96);
                u64 m177;
                if (t56 == 0) {
                    m177 = t56;
                } else {
                    u64 v98 = At<u64>((void*)t56, 0x0);
                    u64 v99 = At<u64>((void*)v98, 0x30);
                    u64 r21 = ((u64 (*)(u64, u64))v99)(t56, m169);
                    m177 = r21;
                }
                m186 = m177;
            } else {
                m186 = m166;
            }
            m195 = m186;
        }
        u64 v100 = At<u64>(loc18, 0x38);
        u64 v101 = At<u64>(loc18, 0x28);
        u64 m223;
        u64 m222;
        if (v101 == v100) {
            m223 = v100;
            m222 = m195;
        } else {
            u64 m214;
            u64 m213;
            if (v100 != 0) {
                u64 v102 = G_710182C358;
                u64 v103 = G_710182C348;
                u64 t57 = (u64)(v100 - v103);
                u64 t58 = (u64)(t57 >> 17);
                u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);
                u64 t60 = (u64)((u8*)v102) + t59;
                u64 v104 = At<u64>((void*)t60, 0x0);
                u64 v105 = G_710182C368;
                u64 t61 = (u64)((v104 == 0x0ull) ? v105 : v104);
                u64 m205;
                u64 m204;
                if (t61 == 0) {
                    m205 = v100;
                    m204 = t61;
                } else {
                    u64 v106 = At<u64>((void*)t61, 0x0);
                    u64 v107 = At<u64>((void*)v106, 0x30);
                    Pair2 p22 = ((Pair2 (*)(u64, u64))v107)(t61, v100);
                    u64 r22 = p22.x;
                    u64 y22 = p22.y;
                    m205 = y22;
                    m204 = r22;
                }
                m214 = m205;
                m213 = m204;
            } else {
                m214 = v100;
                m213 = m195;
            }
            m223 = m214;
            m222 = m213;
        }
        u64 v108 = At<u64>(loc18, 0xC0);
        u32 m228;
        u32 t63 = __atomic_sub_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m228 = t63;
        u64 m233;
        if ((s32)m228 <= (s32)0x0u) {
            u64 v109 = At<u64>(loc18, 0xC0);
            u64 v110 = At<u64>((void*)v109, 0x0);
            u64 v111 = At<u64>((void*)v110, 0x8);
            u64 r23 = ((u64 (*)(u64, u64))v111)(v109, m223);
            m233 = r23;
        } else {
            m233 = m222;
        }
        u64 v112 = At<u64>(loc18, 0x88);
        u64 v113 = At<u64>(loc18, 0x78);
        u64 m261;
        u64 m260;
        u64 m252;
        u64 m251;
        if ((v113 == v112) || (!(v112 != 0))) {
            m261 = v112;
            m260 = m233;
        } else {
            u64 v114 = G_710182C358;
            u64 v115 = G_710182C348;
            u64 t66 = (u64)(v112 - v115);
            u64 t67 = (u64)(t66 >> 17);
            u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);
            u64 t69 = (u64)((u8*)v114) + t68;
            u64 v116 = At<u64>((void*)t69, 0x0);
            u64 v117 = G_710182C368;
            u64 t70 = (u64)((v116 == 0x0ull) ? v117 : v116);
            u64 m243;
            u64 m242;
            if (t70 == 0) {
                m243 = v112;
                m242 = t70;
            } else {
                u64 v118 = At<u64>((void*)t70, 0x0);
                u64 v119 = At<u64>((void*)v118, 0x30);
                Pair2 p24 = ((Pair2 (*)(u64, u64))v119)(t70, v112);
                u64 r24 = p24.x;
                u64 y24 = p24.y;
                m243 = y24;
                m242 = r24;
            }
            m252 = m243;
            m251 = m242;
            m261 = m252;
            m260 = m251;
        }
        u64 v120 = At<u64>(loc8, 0x8);
        u32 m266;
        u32 t72 = __atomic_sub_fetch((u32*)((u8*)v120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m266 = t72;
        u64 m272;
        u64 m271;
        if ((s32)m266 <= (s32)0x0u) {
            u64 v121 = At<u64>(loc8, 0x8);
            u64 v122 = At<u64>((void*)v121, 0x0);
            u64 v123 = At<u64>((void*)v122, 0x8);
            Pair2 p25 = ((Pair2 (*)(u64, u64))v123)(v121, m261);
            u64 r25 = p25.x;
            u64 y25 = p25.y;
            m272 = y25;
            m271 = r25;
        } else {
            m272 = m261;
            m271 = m260;
        }
        u64 v124 = At<u64>(loc18, 0x120);
        u32 m277;
        u32 t76 = __atomic_sub_fetch((u32*)((u8*)v124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m277 = t76;
        u64 m282;
        if ((s32)m277 <= (s32)0x0u) {
            u64 v125 = At<u64>(loc18, 0x120);
            u64 v126 = At<u64>((void*)v125, 0x0);
            u64 v127 = At<u64>((void*)v126, 0x8);
            u64 r26 = ((u64 (*)(u64, u64))v127)(v125, m272);
            m282 = r26;
        } else {
            m282 = m271;
        }
        u64 v128 = At<u64>(loc18, 0xF0);
        u64 v129 = At<u64>(loc18, 0xE0);
        u64 m310;
        u64 m309;
        if (v129 == v128) {
            m310 = v128;
            m309 = m282;
        } else {
            u64 m301;
            u64 m300;
            if (v128 != 0) {
                u64 v130 = G_710182C358;
                u64 v131 = G_710182C348;
                u64 t79 = (u64)(v128 - v131);
                u64 t80 = (u64)(t79 >> 17);
                u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
                u64 t82 = (u64)((u8*)v130) + t81;
                u64 v132 = At<u64>((void*)t82, 0x0);
                u64 v133 = G_710182C368;
                u64 t83 = (u64)((v132 == 0x0ull) ? v133 : v132);
                u64 m292;
                u64 m291;
                if (t83 == 0) {
                    m292 = v128;
                    m291 = t83;
                } else {
                    u64 v134 = At<u64>((void*)t83, 0x0);
                    u64 v135 = At<u64>((void*)v134, 0x30);
                    Pair2 p27 = ((Pair2 (*)(u64, u64))v135)(t83, v128);
                    u64 r27 = p27.x;
                    u64 y27 = p27.y;
                    m292 = y27;
                    m291 = r27;
                }
                m301 = m292;
                m300 = m291;
            } else {
                m301 = v128;
                m300 = m282;
            }
            m310 = m301;
            m309 = m300;
        }
        u64 v136 = At<u64>(loc18, 0x8);
        u32 m315;
        u32 t85 = __atomic_sub_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m315 = t85;
        u64 m320;
        if ((s32)m315 <= (s32)0x0u) {
            u64 v137 = At<u64>(loc18, 0x8);
            u64 v138 = At<u64>((void*)v137, 0x0);
            u64 v139 = At<u64>((void*)v138, 0x8);
            u64 r28 = ((u64 (*)(u64, u64))v139)(v137, m310);
            m320 = r28;
        } else {
            m320 = m309;
        }
        m517 = m320;
    } else {
        At<u16>(loc18, 0x88) = 0x0;
        At<u8>(loc18, 0x8A) = 0x0;
        At<u64>(loc18, 0x80) = 0x7F7FFFFFFF7FFFFF;
        At<u64>(loc18, 0x70) = 0x0;
        At<u64>(loc18, 0x78) = 0x0;
        At<u32>(loc18, 0x128) = 0x0;
        At<u64>(loc18, 0x60) = 0x0;
        At<u64>(loc18, 0x68) = 0x0;
        Fn_710013FF44((loc18 + 0x130), (loc18 + 0x60));
        u64 v140 = At<u64>(loc18, 0x78);
        At<u64>(loc18, 0x160) = 0x0;
        At<u64>(loc18, 0x168) = 0x0;
        if (!(v140 == 0)) {
            u64 v141 = At<u64>(loc18, 0x68);
            if (v141 != v140) {
                u64 v142 = G_710182C358;
                u64 v143 = G_710182C348;
                u64 t88 = (u64)(v140 - v143);
                u64 t89 = (u64)(t88 >> 17);
                u64 t90 = (u64)(t89 & 0x7FFFFFFFFFF8ull);
                u64 t91 = (u64)((u8*)v142) + t90;
                u64 v144 = At<u64>((void*)t91, 0x0);
                u64 v145 = G_710182C368;
                u64 t92 = (u64)((v144 == 0x0ull) ? v145 : v144);
                if (!(t92 == 0)) {
                    u64 v146 = At<u64>((void*)t92, 0x0);
                    u64 v147 = At<u64>((void*)v146, 0x30);
                    ((void (*)(u64, u64))v147)(t92, v140);
                }
            }
        }
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>(loc18, 0xC8) = 0x200000000;
        u32 v148 = At<u32>(loc18, 0x128);
        At<u32>(loc18, 0xD0) = v148;
        Fn_710013FF44((loc18 + 0xD8), (loc18 + 0x130));
        u64 v149 = At<u64>(loc18, 0x160);
        u64 v150 = At<u64>(loc18, 0x168);
        At<u64>(loc18, 0x118) = 0x0;
        At<u64>(loc18, 0x120) = v1;
        At<u64>(loc18, 0x108) = v149;
        At<u64>(loc18, 0x110) = v150;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m354;
        u32 t102 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m354 = t102;
        if ((s32)m354 <= (s32)0x0u) {
            u64 v151 = At<u64>((void*)v1, 0x0);
            u64 v152 = At<u64>((void*)v151, 0x8);
            ((void (*)(u64))v152)(v1);
        }
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v153 = At<u32>(loc18, 0x128);
        At<u32>(loc18, 0x60) = 0x0;
        At<u32>(loc18, 0x68) = v153;
        Fn_710013FF44((loc18 + 0x70), (loc18 + 0x130));
        u64 v154 = At<u64>(loc18, 0x160);
        u64 v155 = At<u64>(loc18, 0x168);
        At<u8>(loc18, 0xB0) = 0x0;
        At<u64>(loc18, 0xB8) = 0x0;
        At<u64>(loc18, 0xC0) = v1;
        At<u64>(loc18, 0xA0) = v154;
        At<u64>(loc18, 0xA8) = v155;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m369;
        u32 t114 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m369 = t114;
        if ((s32)m369 <= (s32)0x0u) {
            u64 v156 = At<u64>((void*)v1, 0x0);
            u64 v157 = At<u64>((void*)v156, 0x8);
            ((void (*)(u64))v157)(v1);
        }
        u32 v158 = At<u32>(loc18, 0x128);
        At<u32>(loc18, 0x10) = 0x0;
        At<u32>(loc18, 0x18) = v158;
        Fn_710013FF44((loc18 + 0x20), (loc18 + 0x130));
        u64 v159 = At<u64>(loc18, 0x160);
        u64 v160 = At<u64>(loc18, 0x168);
        u64 v161 = At<u64>(loc18, 0xC8);
        ret.mUnk00 = 0x0;
        At<u64>(&ret, 0x4) = 0x0;
        ret.mUnk10 = v161;
        At<u64>(loc18, 0x50) = v159;
        At<u64>(loc18, 0x58) = v160;
        u32 v162 = At<u32>(loc18, 0xD0);
        ret.mUnk18 = v162;
        Fn_710013FF44((u8*)&ret + 0x20, (loc18 + 0xD8));
        u64 v163 = At<u64>(loc18, 0x108);
        u64 v164 = At<u64>(loc18, 0x110);
        ret.mUnk50 = v163;
        ret.mUnk58 = v164;
        u64 v165 = At<u64>(loc18, 0x118);
        u64 v166 = At<u64>(loc18, 0x120);
        ret.mUnk60 = v165;
        ret.mUnk68 = v166;
        __atomic_add_fetch((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v167 = At<u32>(loc18, 0x60);
        u32 v168 = At<u32>(loc18, 0x68);
        ret.mUnk70 = v167;
        ret.mUnk78 = v168;
        Fn_710013FF44((u8*)&ret + 0x80, (loc18 + 0x70));
        u64 v169 = At<u64>(loc18, 0xA0);
        u64 v170 = At<u64>(loc18, 0xA8);
        u32 v171 = (u32)At<u8>(loc18, 0xB0);
        ret.mUnkB0 = v169;
        ret.mUnkB8 = v170;
        ret.mUnkC0 = (u8)v171;
        u64 v172 = At<u64>(loc18, 0xB8);
        u64 v173 = At<u64>(loc18, 0xC0);
        ret.mUnkC8 = v172;
        ret.mUnkD0 = v173;
        __atomic_add_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v174 = At<u32>(loc18, 0x10);
        u32 v175 = At<u32>(loc18, 0x18);
        ret.mUnkD8 = v174;
        ret.mUnkE0 = v175;
        u64 r38 = Fn_710013FF44((u8*)&ret + 0xE8, (loc18 + 0x20));
        u64 v176 = At<u64>(loc18, 0x50);
        u64 v177 = At<u64>(loc18, 0x58);
        ret.mUnk148 = 0xFFFFFFFFFFFFFFFF;
        u64 v178 = At<u64>(loc18, 0x38);
        ret.mUnk128 = 0x0;
        ret.mUnk130 = 0x0;
        ret.mUnk138 = 0x0;
        ret.mUnk140 = 0x0;
        ret.mUnk118 = v176;
        ret.mUnk120 = v177;
        u64 m404;
        u64 m403;
        if (v178 == 0) {
            m404 = v178;
            m403 = r38;
        } else {
            u64 v179 = At<u64>(loc18, 0x28);
            u64 m396;
            u64 m395;
            if (v179 != v178) {
                u64 v180 = G_710182C358;
                u64 v181 = G_710182C348;
                u64 t125 = (u64)(v178 - v181);
                u64 t126 = (u64)(t125 >> 17);
                u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
                u64 t128 = (u64)((u8*)v180) + t127;
                u64 v182 = At<u64>((void*)t128, 0x0);
                u64 v183 = G_710182C368;
                u64 t129 = (u64)((v182 == 0x0ull) ? v183 : v182);
                u64 m388;
                u64 m387;
                if (t129 == 0) {
                    m388 = v178;
                    m387 = t129;
                } else {
                    u64 v184 = At<u64>((void*)t129, 0x0);
                    u64 v185 = At<u64>((void*)v184, 0x30);
                    Pair2 p39 = ((Pair2 (*)(u64, u64))v185)(t129, v178);
                    u64 r39 = p39.x;
                    u64 y39 = p39.y;
                    m388 = y39;
                    m387 = r39;
                }
                m396 = m388;
                m395 = m387;
            } else {
                m396 = v178;
                m395 = r38;
            }
            m404 = m396;
            m403 = m395;
        }
        u64 v186 = At<u64>(loc18, 0xC0);
        u32 m408;
        u32 t131 = __atomic_sub_fetch((u32*)((u8*)v186 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m408 = t131;
        u64 m413;
        if ((s32)m408 <= (s32)0x0u) {
            u64 v187 = At<u64>(loc18, 0xC0);
            u64 v188 = At<u64>((void*)v187, 0x0);
            u64 v189 = At<u64>((void*)v188, 0x8);
            u64 r40 = ((u64 (*)(u64, u64))v189)(v187, m404);
            m413 = r40;
        } else {
            m413 = m403;
        }
        u64 v190 = At<u64>(loc18, 0x88);
        u64 m441;
        u64 m440;
        if (v190 == 0) {
            m441 = v190;
            m440 = m413;
        } else {
            u64 v191 = At<u64>(loc18, 0x78);
            u64 m432;
            u64 m431;
            if (v191 != v190) {
                u64 v192 = G_710182C358;
                u64 v193 = G_710182C348;
                u64 t134 = (u64)(v190 - v193);
                u64 t135 = (u64)(t134 >> 17);
                u64 t136 = (u64)(t135 & 0x7FFFFFFFFFF8ull);
                u64 t137 = (u64)((u8*)v192) + t136;
                u64 v194 = At<u64>((void*)t137, 0x0);
                u64 v195 = G_710182C368;
                u64 t138 = (u64)((v194 == 0x0ull) ? v195 : v194);
                u64 m423;
                u64 m422;
                if (t138 == 0) {
                    m423 = v190;
                    m422 = t138;
                } else {
                    u64 v196 = At<u64>((void*)t138, 0x0);
                    u64 v197 = At<u64>((void*)v196, 0x30);
                    Pair2 p41 = ((Pair2 (*)(u64, u64))v197)(t138, v190);
                    u64 r41 = p41.x;
                    u64 y41 = p41.y;
                    m423 = y41;
                    m422 = r41;
                }
                m432 = m423;
                m431 = m422;
            } else {
                m432 = v190;
                m431 = m413;
            }
            m441 = m432;
            m440 = m431;
        }
        u64 v198 = At<u64>(loc18, 0x120);
        u32 m446;
        u32 t140 = __atomic_sub_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m446 = t140;
        u64 m451;
        if ((s32)m446 <= (s32)0x0u) {
            u64 v199 = At<u64>(loc18, 0x120);
            u64 v200 = At<u64>((void*)v199, 0x0);
            u64 v201 = At<u64>((void*)v200, 0x8);
            u64 r42 = ((u64 (*)(u64, u64))v201)(v199, m441);
            m451 = r42;
        } else {
            m451 = m440;
        }
        u64 v202 = At<u64>(loc18, 0xF0);
        u64 m478;
        if (v202 == 0) {
            m478 = m451;
        } else {
            u64 v203 = At<u64>(loc18, 0xE0);
            u64 m469;
            if (v203 != v202) {
                u64 v204 = G_710182C358;
                u64 v205 = G_710182C348;
                u64 t143 = (u64)(v202 - v205);
                u64 t144 = (u64)(t143 >> 17);
                u64 t145 = (u64)(t144 & 0x7FFFFFFFFFF8ull);
                u64 t146 = (u64)((u8*)v204) + t145;
                u64 v206 = At<u64>((void*)t146, 0x0);
                u64 v207 = G_710182C368;
                u64 t147 = (u64)((v206 == 0x0ull) ? v207 : v206);
                u64 m460;
                if (t147 == 0) {
                    m460 = t147;
                } else {
                    u64 v208 = At<u64>((void*)t147, 0x0);
                    u64 v209 = At<u64>((void*)v208, 0x30);
                    u64 r43 = ((u64 (*)(u64, u64))v209)(t147, v202);
                    m460 = r43;
                }
                m469 = m460;
            } else {
                m469 = m451;
            }
            m478 = m469;
        }
        u64 v210 = At<u64>(loc18, 0x148);
        u64 m505;
        if (v210 == 0) {
            m505 = m478;
        } else {
            u64 v211 = At<u64>(loc18, 0x138);
            u64 m496;
            if (v211 == v210) {
                m496 = m478;
            } else {
                u64 v212 = G_710182C358;
                u64 v213 = G_710182C348;
                u64 t148 = (u64)(v210 - v213);
                u64 t149 = (u64)(t148 >> 17);
                u64 t150 = (u64)(t149 & 0x7FFFFFFFFFF8ull);
                u64 t151 = (u64)((u8*)v212) + t150;
                u64 v214 = At<u64>((void*)t151, 0x0);
                u64 v215 = G_710182C368;
                u64 t152 = (u64)((v214 == 0x0ull) ? v215 : v214);
                u64 m487;
                if (t152 == 0) {
                    m487 = t152;
                } else {
                    u64 v216 = At<u64>((void*)t152, 0x0);
                    u64 v217 = At<u64>((void*)v216, 0x30);
                    u64 r44 = ((u64 (*)(u64, u64))v217)(t152, v210);
                    m487 = r44;
                }
                m496 = m487;
            }
            m505 = m496;
        }
        m517 = m505;
    }
    return ret;
}
