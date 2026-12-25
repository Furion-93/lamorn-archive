// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u32 G_7101825398 __asm__("g_7101825398");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj137FAA0 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C];
    f32 mUnk54;  // 0x54
    u8 mPad58[0x18];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

struct Ret137FAA0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u16 mUnk34;  // 0x34
    u16 mUnk36;  // 0x36
    u8 mPad38[0x1E0];
    u32 mUnk218;  // 0x218
    u8 mUnk21C;  // 0x21C
    u8 mUnk21D;  // 0x21D
    u8 mPad21E[0x2];
    u64 mUnk220;  // 0x220
    u32 mUnk228;  // 0x228
    f32 mUnk22C;  // 0x22C
    f32 mUnk230;  // 0x230
    u8 mPad234[0x18];
    u8 mUnk24C;  // 0x24C
    u8 mPad24D[0x2];
    u8 mUnk24F;  // 0x24F
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u32 mUnk270;  // 0x270
    u8 mPad274[0x10];
    u32 mUnk284;  // 0x284
    u8 mPad288[0x30];
    u16 mUnk2B8;  // 0x2B8
    u8 mPad2BA[0x2];
    u32 mUnk2BC;  // 0x2BC
    u8 mPad2C0[0x40];
    u32 mUnk300;  // 0x300
    u8 mPad304[0x18];
    u32 mUnk31C;  // 0x31C
    u32 mUnk320;  // 0x320
    u32 mUnk324;  // 0x324
    f32 mUnk328;  // 0x328
    u8 mUnk32C;  // 0x32C
    u8 mUnk32D;  // 0x32D
    u8 mPad32E[0x2];
    u64 mUnk330;  // 0x330
    f32 mUnk338;  // 0x338
    f32 mUnk33C;  // 0x33C
    f32 mUnk340;  // 0x340
    f32 mUnk344;  // 0x344
    f32 mUnk348;  // 0x348
    f32 mUnk34C;  // 0x34C
    f32 mUnk350;  // 0x350
    f32 mUnk354;  // 0x354
    u64 mUnk358;  // 0x358
    u32 mUnk360;  // 0x360
    u8 mPad364[0x4];
    u64 mUnk368;  // 0x368
};

Ret137FAA0 Init137FAA0(Obj137FAA0* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x710137FAA0
Ret137FAA0 Init137FAA0(Obj137FAA0* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x2F0];
    Ret137FAA0 ret;
    u64 v0 = self->mUnk00;
    u32 v1 = At<u32>((void*)v0, 0x1C);
    At<u32>(frame, 0x1C) = v1;
    At<u32>(frame, 0x48) = 0xFFFFFFFE;
    Fn_memset((frame + 0x50), 0x0, 0x1F8);
    u32 t0 = (u32)(((u32)((u32)a4 & 0x1u) != 0) ? 0x2u : 0x0u);
    u32 t1 = (u32)((t0 & ~(u32)0x1) | (((u32)a3 >> 0) & 0x1));
    At<u32>(frame, 0x34) = (u32)a2;
    At<void*>(frame, 0x20) = (frame + 0x50);
    At<u64>(frame, 0x28) = a1;
    u64 m64;
    f32 m61;
    u64 m72;
    u32 m68;
    u32 m69;
    u32 m71;
    u64 m70;
    f32 m62;
    f32 m63;
    f32 m60;
    switch (t1) {
    case 0:
        {
            u64 v2 = self->mUnk20;
            u64 v3 = (u64)(s32)self->mUnk08;
            u64 t2 = (u64)(v2 + (v3 << 4));
            u64 v4 = self->mUnk70;
            u32 m2;
            u32 m3;
            if (v4 == 0) {
                At<u32>(frame, 0xC) = 0xFFFFFFFE;  // cold
                m2 = 0x0;  // cold
                m3 = 0x0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v4, 0x8);
                u64 v6 = At<u64>((void*)v4, 0x10);
                At<u64>(frame, 0x1A8) = v4;
                At<u64>(frame, 0x50) = v5;
                At<u64>(frame, 0x58) = v6;
                At<u64>(frame, 0x68) = v5;
                At<u64>(frame, 0x70) = v6;
                u32 v7 = At<u32>((void*)v4, 0x18);
                u32 v8 = At<u32>((void*)v4, 0x1C);
                At<u32>(frame, 0xC) = v8;
                m2 = v7;
                m3 = 0x1;
            }
            u64 v9 = (u64)(s32)self->mUnk10;
            u64 t3 = (u64)(v0 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0xCu);
            f32 v10 = At<f32>((void*)t2, 0x4);
            f32 v11 = At<f32>((void*)t2, 0x8);
            u32 v12 = At<u32>(frame, 0x1C);
            f32 v13 = At<f32>((void*)t2, 0xC);
            f32 v14 = At<f32>((void*)t2, 0x10);
            At<u64>(frame, 0x10) = 0x1;
            u64 t4 = (u64)(t3 + 0x28ull);
            m64 = t4;
            m61 = v14;
            m72 = v3;
            m68 = v12;
            m69 = m2;
            m71 = m3;
            m70 = v4;
            m62 = v10;
            m63 = v11;
            m60 = v13;
        }
        break;
    case 1:
        {
            u64 v15 = self->mUnk30;
            u64 v16 = (u64)(s32)self->mUnk08;
            u64 t5 = (u64)(v15 + (v16 << 4));
            u64 v17 = self->mUnk80;
            u64 m17;
            u64 m19;
            u64 m18;
            u32 m21;
            u32 m22;
            u32 m28;
            u32 m29;
            u32 m15;
            u32 m16;
            if (v17 == 0) {
                u64 v18 = self->mUnk70;  // cold
                if (!(v18 == 0)) {  // cold
                    m17 = v18;  // cold
                    m19 = 0x0;  // cold
                    m18 = 0x0;  // cold
                    m21 = 0x0;  // cold
                    m22 = 0x0;  // cold
                    goto tail0;  // cold
                }
                At<u32>(frame, 0xC) = 0xFFFFFFFE;  // cold
                m15 = 0x0;  // cold
                m16 = 0x0;  // cold
            } else {
                u64 v19 = At<u64>((void*)v17, 0x8);
                u64 v20 = At<u64>((void*)v17, 0x10);
                u32 v21 = At<u32>((void*)v17, 0x18);
                u32 v22 = At<u32>((void*)v17, 0x1C);
                At<u64>(frame, 0x1A8) = v17;
                u64 v23 = self->mUnk70;
                At<u16>(frame, 0x64) = 0x1;
                At<u32>(frame, 0x60) = v21;
                At<u64>(frame, 0x50) = v19;
                At<u64>(frame, 0x58) = v20;
                At<u64>(frame, 0x68) = v19;
                At<u64>(frame, 0x70) = v20;
                u32 m8;
                u32 m9;
                if (v23 == 0) {
                    At<u32>(frame, 0xC) = v22;  // cold
                    m8 = v21;  // cold
                    m9 = 0x1;  // cold
                } else {
                    if (!((u32)(v22 + 0x2u) != 0)) {
                        m17 = v23;
                        m19 = v19;
                        m18 = v20;
                        m21 = v21;
                        m22 = 0x1;
                        goto tail0;
                    }
                    At<u32>(frame, 0xC) = v22;
                    u64 v24 = At<u64>((void*)v23, 0x8);
                    u64 v25 = At<u64>((void*)v23, 0x10);
                    u64 t6 = (u64)(v19 | v24);
                    u32 v26 = At<u32>((void*)v23, 0x18);
                    u64 t7 = (u64)(v20 | v25);
                    At<u64>(frame, 0x50) = t6;
                    At<u64>(frame, 0x58) = t7;
                    u32 t8 = (u32)(v21 | v26);
                    At<u32>(frame, 0x60) = t8;
                    u64 t9 = (u64)((u64)(u64)((frame + 0x48)) + ((u64)(u32)0x1u << 4));
                    u64 v27 = At<u64>((void*)v23, 0x8);
                    u64 v28 = At<u64>((void*)v23, 0x10);
                    At<u64>((void*)t9, 0x20) = v27;
                    At<u64>((void*)t9, 0x28) = v28;
                    u64 t10 = (u64)((u64)(u64)((frame + 0x48)) + ((u64)(u32)0x1u << 3));
                    At<u64>((void*)t10, 0x160) = v23;
                    m8 = t8;
                    m9 = 0x2;
                }
                m15 = m8;
                m16 = m9;
            }
            m28 = m15;
            m29 = m16;
            goto tail1;
            tail0:;
            {
                u32 v29 = At<u32>((void*)m17, 0x1C);
                At<u32>(frame, 0xC) = v29;
                u64 v30 = At<u64>((void*)m17, 0x8);
                u64 v31 = At<u64>((void*)m17, 0x10);
                u64 t11 = (u64)(m19 | v30);
                u32 v32 = At<u32>((void*)m17, 0x18);
                u64 t12 = (u64)(m18 | v31);
                At<u64>(frame, 0x50) = t11;
                At<u64>(frame, 0x58) = t12;
                u32 t13 = (u32)(m21 | v32);
                At<u32>(frame, 0x60) = t13;
                u64 t14 = (u64)((u64)(u64)((frame + 0x48)) + ((u64)(u32)m22 << 4));
                u64 v33 = At<u64>((void*)m17, 0x8);
                u64 v34 = At<u64>((void*)m17, 0x10);
                At<u64>((void*)t14, 0x20) = v33;
                At<u64>((void*)t14, 0x28) = v34;
                u64 t15 = (u64)((u64)(u64)((frame + 0x48)) + ((u64)(u32)m22 << 3));
                u32 t16 = (u32)(m22 + 0x1u);
                At<u64>((void*)t15, 0x160) = m17;
                m28 = t13;
                m29 = t16;
            }
            tail1:;
            f32 v35 = At<f32>((void*)t5, 0x4);
            f32 v36 = At<f32>((void*)t5, 0x8);
            u32 v37 = At<u32>(frame, 0x1C);
            At<u64>(frame, 0x10) = 0x3;
            f32 v38 = At<f32>((void*)t5, 0xC);
            f32 v39 = At<f32>((void*)t5, 0x10);
            m64 = (u64)((u64)v0 + 0x58);
            m61 = v39;
            m72 = v16;
            m68 = v37;
            m69 = m28;
            m71 = m29;
            m70 = v17;
            m62 = v35;
            m63 = v36;
            m60 = v38;
        }
        break;
    case 2:
        {
            u64 v40 = self->mUnk18;
            u64 v41 = (u64)(s32)self->mUnk08;
            u64 t17 = (u64)(v40 + (v41 << 4));
            u64 v42 = self->mUnk78;
            u32 m32;
            u32 m33;
            if (v42 == 0) {
                At<u32>(frame, 0xC) = 0xFFFFFFFE;  // cold
                m32 = 0x0;  // cold
                m33 = 0x0;  // cold
            } else {
                u64 v43 = At<u64>((void*)v42, 0x8);
                u64 v44 = At<u64>((void*)v42, 0x10);
                At<u64>(frame, 0x1A8) = v42;
                At<u64>(frame, 0x50) = v43;
                At<u64>(frame, 0x58) = v44;
                At<u64>(frame, 0x68) = v43;
                At<u64>(frame, 0x70) = v44;
                u32 v45 = At<u32>((void*)v42, 0x18);
                u32 v46 = At<u32>((void*)v42, 0x1C);
                At<u32>(frame, 0xC) = v46;
                m32 = v45;
                m33 = 0x1;
            }
            f32 v47 = At<f32>((void*)t17, 0x4);
            f32 v48 = At<f32>((void*)t17, 0x8);
            f32 v49 = At<f32>((void*)t17, 0xC);
            f32 v50 = At<f32>((void*)t17, 0x10);
            At<u64>(frame, 0x10) = 0x0;
            u64 v51 = (u64)(s32)self->mUnk10;
            u64 t18 = (u64)(v0 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0xCu);
            u32 v52 = At<u32>(frame, 0x1C);
            u64 t19 = (u64)(t18 + 0x2Cull);
            m64 = t19;
            m61 = v50;
            m72 = v41;
            m68 = v52;
            m69 = m32;
            m71 = m33;
            m70 = v42;
            m62 = v47;
            m63 = v48;
            m60 = v49;
        }
        break;
    case 3:
        {
            u64 v53 = self->mUnk28;
            u64 v54 = (u64)(s32)self->mUnk08;
            u64 t20 = (u64)(v53 + (v54 << 4));
            u64 v55 = self->mUnk80;
            u64 m47;
            u64 m49;
            u64 m48;
            u32 m51;
            u32 m52;
            u32 m58;
            u32 m59;
            u32 m45;
            u32 m46;
            if (v55 == 0) {
                u64 v56 = self->mUnk70;  // cold
                if (!(v56 == 0)) {  // cold
                    m47 = v56;  // cold
                    m49 = 0x0;  // cold
                    m48 = 0x0;  // cold
                    m51 = 0x0;  // cold
                    m52 = 0x0;  // cold
                    goto tail2;  // cold
                }
                At<u32>(frame, 0xC) = 0xFFFFFFFE;  // cold
                m45 = 0x0;  // cold
                m46 = 0x0;  // cold
            } else {
                u64 v57 = At<u64>((void*)v55, 0x8);
                u64 v58 = At<u64>((void*)v55, 0x10);
                u32 v59 = At<u32>((void*)v55, 0x18);
                u32 v60 = At<u32>((void*)v55, 0x1C);
                At<u64>(frame, 0x1A8) = v55;
                u64 v61 = self->mUnk70;
                At<u16>(frame, 0x64) = 0x1;
                At<u32>(frame, 0x60) = v59;
                At<u64>(frame, 0x50) = v57;
                At<u64>(frame, 0x58) = v58;
                At<u64>(frame, 0x68) = v57;
                At<u64>(frame, 0x70) = v58;
                u32 m38;
                u32 m39;
                if (v61 == 0) {
                    At<u32>(frame, 0xC) = v60;  // warm 1
                    m38 = v59;  // warm 1
                    m39 = 0x1;  // warm 1
                } else {
                    if (!((u32)(v60 + 0x2u) != 0)) {
                        m47 = v61;
                        m49 = v57;
                        m48 = v58;
                        m51 = v59;
                        m52 = 0x1;
                        goto tail2;
                    }
                    At<u32>(frame, 0xC) = v60;
                    u64 v62 = At<u64>((void*)v61, 0x8);
                    u64 v63 = At<u64>((void*)v61, 0x10);
                    u64 t21 = (u64)(v57 | v62);
                    u32 v64 = At<u32>((void*)v61, 0x18);
                    u64 t22 = (u64)(v58 | v63);
                    At<u64>(frame, 0x50) = t21;
                    At<u64>(frame, 0x58) = t22;
                    u32 t23 = (u32)(v59 | v64);
                    At<u32>(frame, 0x60) = t23;
                    u64 t24 = (u64)((u64)(u64)((frame + 0x48)) + ((u64)(u32)0x1u << 4));
                    u64 v65 = At<u64>((void*)v61, 0x8);
                    u64 v66 = At<u64>((void*)v61, 0x10);
                    At<u64>((void*)t24, 0x20) = v65;
                    At<u64>((void*)t24, 0x28) = v66;
                    u64 t25 = (u64)((u64)(u64)((frame + 0x48)) + ((u64)(u32)0x1u << 3));
                    At<u64>((void*)t25, 0x160) = v61;
                    m38 = t23;
                    m39 = 0x2;
                }
                m45 = m38;
                m46 = m39;
            }
            m58 = m45;
            m59 = m46;
            goto tail3;
            tail2:;
            {
                u32 v67 = At<u32>((void*)m47, 0x1C);
                At<u32>(frame, 0xC) = v67;
                u64 v68 = At<u64>((void*)m47, 0x8);
                u64 v69 = At<u64>((void*)m47, 0x10);
                u64 t26 = (u64)(m49 | v68);
                u32 v70 = At<u32>((void*)m47, 0x18);
                u64 t27 = (u64)(m48 | v69);
                At<u64>(frame, 0x50) = t26;
                At<u64>(frame, 0x58) = t27;
                u32 t28 = (u32)(m51 | v70);
                At<u32>(frame, 0x60) = t28;
                u64 t29 = (u64)((u64)(u64)((frame + 0x48)) + ((u64)(u32)m52 << 4));
                u64 v71 = At<u64>((void*)m47, 0x8);
                u64 v72 = At<u64>((void*)m47, 0x10);
                At<u64>((void*)t29, 0x20) = v71;
                At<u64>((void*)t29, 0x28) = v72;
                u64 t30 = (u64)((u64)(u64)((frame + 0x48)) + ((u64)(u32)m52 << 3));
                u32 t31 = (u32)(m52 + 0x1u);
                At<u64>((void*)t30, 0x160) = m47;
                m58 = t28;
                m59 = t31;
            }
            tail3:;
            f32 v73 = At<f32>((void*)t20, 0x4);
            f32 v74 = At<f32>((void*)t20, 0x8);
            u32 v75 = At<u32>(frame, 0x1C);
            At<u64>(frame, 0x10) = 0x2;
            f32 v76 = At<f32>((void*)t20, 0xC);
            f32 v77 = At<f32>((void*)t20, 0x10);
            m64 = (u64)((u64)v0 + 0x5C);
            m61 = v77;
            m72 = v54;
            m68 = v75;
            m69 = m58;
            m71 = m59;
            m70 = v55;
            m62 = v73;
            m63 = v74;
            m60 = v76;
        }
        break;
    }
    u32 v78 = At<u32>((void*)m64, 0x0);
    u32 v79 = G_7101825398;
    u32 v80 = At<u32>(G_710182EFA0, 0x10);
    At<u32>(frame, 0x1C) = v80;
    u64 v81 = At<u64>(G_710182EFA0, 0);
    u64 v82 = At<u64>(G_710182EFA0, 0x8);
    At<u64>(frame, 0x38) = v81;
    At<u64>(frame, 0x40) = v82;
    u32 m79;
    u32 m78;
    f32 m76;
    f32 m75;
    f32 m74;
    if ((((u32)a3 >> 0) & 1) == 0) {
        u32 t32 = (u32)(((u32)((u32)a4 & 0x1u) != 0) ? 0x0u : 0x2u);
        m79 = 0x1003;
        m78 = t32;
        m76 = 0.5f;
        m75 = 1.0f;
        m74 = 1.0f;
    } else {
        f32 v83 = self->mUnk54;
        m79 = 0x8003;
        m78 = 0x0;
        m76 = 0.0f;
        m75 = 0.0f;
        m74 = v83;
    }
    u32 t33 = (u32)(v78 >> 16);
    f32 m85;
    if ((u32)m72 > 0x3u) {
        m85 = m61;
    } else {
        f32 m81;
        switch ((u32)m72) {
        case 0:
        case 2:
            {
                u64 t34 = (u64)(((u32)((u32)a3 & 0x1u) != 0) ? 0x64ull : 0x60ull);
                u64 t35 = (u64)(self) + t34;
                f32 v84 = At<f32>((void*)t35, 0x0);
                m81 = v84;
            }
            break;
        case 1:
            {
                u64 t36 = (u64)(((u32)((u32)a3 & 0x1u) != 0) ? 0x5Cull : 0x58ull);
                u64 t37 = (u64)(self) + t36;
                f32 v85 = At<f32>((void*)t37, 0x0);
                m81 = v85;
            }
            break;
        case 3:
            {
                u64 t38 = (u64)(((u32)((u32)a3 & 0x1u) != 0) ? 0x5Cull : 0x58ull);
                u64 t39 = (u64)(self) + t38;
                f32 v86 = At<f32>((void*)t39, 0x0);
                f32 t40 = m61 * v86;
                m81 = t40;
            }
            break;
        }
        m85 = m81;
    }
    u32 t41 = (u32)(v78 & 0xFFFFu);
    ret.mUnk10 = 0x0;
    ret.mUnk08 = t41;
    ret.mUnk0C = m68;
    u32 t42 = (u32)(((u32)((u32)a3 & 0x1u) == 0) ? 0x3u : 0x0u + 1);
    ret.mUnk00 = t33;
    ret.mUnk04 = 0x1;
    ret.mUnk14 = (u8)t42;
    Fn_memset((u8*)&ret + 0x38, 0x0, 0x140);
    u32 v87 = At<u32>(frame, 0xC);
    ret.mUnk30 = m69;
    ret.mUnk34 = (u16)m71;
    u64 v88 = At<u64>(frame, 0x20);
    ret.mUnk36 = 0x0;
    ret.mUnk18 = v87;
    u64 v89 = At<u64>((void*)v88, 0x0);
    u64 v90 = At<u64>((void*)v88, 0x8);
    ret.mUnk20 = v89;
    ret.mUnk28 = v90;
    if (!(m71 == 0)) {
        u64 t43 = (u64)(((u64)m71 & 0xFFFFFFFF) << 4);
        u64 l0 = 0x178;
        u64 l1 = 0x0;
        for (;;) {
            u64 t44 = (u64)((u64)(u64)((frame + 0x48)) + l1);
            u64 t45 = (u64)((u64)(u64)((frame + 0x48)) + l0);
            u64 v91 = At<u64>((void*)t45, -0x18);
            u64 v92 = At<u64>((void*)t44, 0x20);
            u64 v93 = At<u64>((void*)t44, 0x28);
            u64 t46 = (u64)((u64)(u64)(&ret) + l1);
            At<u64>((void*)t46, 0x38) = v92;
            At<u64>((void*)t46, 0x40) = v93;
            u64 t47 = (u64)(&ret) + l0;
            At<u64>((void*)t47, 0x0) = v91;
            if (t43 != (u64)((u64)l1 + 0x10)) {
                u64 nl0 = (u64)((u64)l0 + 0x8);
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    ret.mUnk218 = m79;
    ret.mUnk220 = 0x400000001;
    At<u64>(&ret, 0x234) = 0x0;
    At<u16>(&ret, 0x24D) = 0xFFFF;
    At<u64>(&ret, 0x23C) = 0x0;
    u64 v94 = At<u64>(G_71013C2D30, 0);
    u64 v95 = At<u64>(G_71013C2D30, 0x8);
    ret.mUnk250 = 0x1FFFFFFFF;
    ret.mUnk258 = 0x2;
    At<u64>(&ret, 0x30C) = v95;
    ret.mUnk260 = 0x700000006;
    At<u64>(&ret, 0x244) = 0x0;
    ret.mUnk268 = 0x100000000;
    At<u64>(&ret, 0x304) = v94;
    ret.mUnk270 = 0x7;
    u64 v96 = At<u64>(frame, 0x38);
    u64 v97 = At<u64>(frame, 0x40);
    At<u64>(&ret, 0x314) = 0x3F800000;
    ret.mUnk21C = (u8)m78;
    ret.mUnk21D = 0x0;
    ret.mUnk228 = 0x1;
    ret.mUnk22C = m76;
    ret.mUnk230 = m75;
    ret.mUnk24C = 0x0;
    ret.mUnk24F = 0x0;
    ret.mUnk2BC = 0x0;
    At<u64>(&ret, 0x274) = v96;
    At<u64>(&ret, 0x27C) = v97;
    u32 v98 = At<u32>(frame, 0x1C);
    u32 t48 = (u32)((u32)a3 & 0x1u);
    ret.mUnk284 = 0xFFFFFFFF;
    ret.mUnk2B8 = 0xFF0F;
    u32 t49 = (u32)((u32)a4 & 0x1u);
    ret.mUnk300 = 0x1;
    ret.mUnk31C = v79;
    ret.mUnk324 = 0x0;
    ret.mUnk320 = v98;
    u64 v99 = At<u64>(frame, 0x28);
    ret.mUnk328 = m74;
    ret.mUnk32C = (u8)t49;
    ret.mUnk32D = (u8)t48;
    ret.mUnk330 = m70;
    ret.mUnk338 = m62;
    ret.mUnk33C = m63;
    ret.mUnk340 = m60;
    ret.mUnk344 = m61;
    ret.mUnk348 = m62;
    ret.mUnk34C = m63;
    ret.mUnk358 = v99;
    u32 v100 = At<u32>(frame, 0x34);
    ret.mUnk350 = m60;
    ret.mUnk354 = m85;
    ret.mUnk360 = v100;
    u64 v101 = At<u64>(frame, 0x10);
    ret.mUnk368 = v101;
    return ret;
}
