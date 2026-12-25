// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_7101874DF0[] __asm__("g_7101874DF0") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_71004B37E0(void*, void*) __asm__("Fn_71004B37E0");
void Fn_710082C800(void*) __asm__("Fn_710082C800");
void Fn_710082C838(void*) __asm__("Fn_710082C838");
u64 Fn_710082CA00(void*, u64, u64) __asm__("Fn_710082CA00");
void Fn_7100830BD4(void*) __asm__("Fn_7100830BD4");
void Fn_7100830D68(void*, void*) __asm__("Fn_7100830D68");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_Init830DF0(u64, void*, void*, void*, void*, void*, void*, void*, void*, void*, f32, f32, f32, f32, u64) __asm__("_Z10Init830DF0fP9Obj830DF0mmmmmmfffmmmm");
void Fn_ReserveMovedRes830C78(void*, u64) __asm__("_Z21ReserveMovedRes830C78P19MovedResArray830C78m");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj830400 {
    u8 mData[1];
};

struct Ret830400 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret830400 Fn_7100830400(Obj830400* self) __asm__("Fn_7100830400");

// 0x7100830400
Ret830400 Fn_7100830400(Obj830400* self) {
    alignas(16) u8 frame[0x320];
    Ret830400 ret;
    Fn_710082C838((frame + 0x130));
    u64 v0 = At<u64>(G_7101874DF0, 0);
    u64 v1 = At<u64>(G_7101874E00, 0);
    u64 r1 = Fn_710082CA00((frame + 0x130), v0, v1);
    u64 m143;
    if ((((u32)r1 >> 0) & 1) == 0) {
        goto tail0;  // cold
    }
    {
        u64 v2 = At<u64>(frame, 0x130);
        u64 v3 = At<u64>(frame, 0x138);
        u64 t0 = (u64)(v2 | v3);
        if (t0 == 0) {
            goto tail0;  // cold
        }
        u64 v4 = At<u64>(frame, 0x1D8);
        u64 v5 = At<u64>(frame, 0x1E0);
        u64 t1 = (u64)(v4 | v5);
        if (t1 == 0) {
            goto tail0;  // cold
        }
        u64 v6 = At<u64>(frame, 0x140);
        u64 v7 = At<u64>(frame, 0x148);
        u64 t2 = (u64)(v6 | v7);
        if (t2 == 0) {
            goto tail0;  // cold
        }
        u64 v8 = At<u64>(frame, 0x1E8);
        u64 v9 = At<u64>(frame, 0x1F0);
        u64 t3 = (u64)(v8 | v9);
        if (t3 == 0) {
            goto tail0;  // cold
        }
        u64 v10 = At<u64>(G_7101874E00, 0);
        new ((frame + 0xE8)) Result(Fn_71004B37E0((frame + 0x1D8), G_71013C19FC));
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x20);
        new ((frame + 0xD0)) Result(((Result (*)(u64, void*))v12)(v10, (frame + 0xE8)));
        Fn_AssetRef_C1ERKS_((frame + 0x118), (frame + 0xD0));
        At<u64>(frame, 0x128) = 0x0;
        Fn_7100019F00((frame + 0xD0));
        u64 v13 = At<u64>(G_7101874E00, 0);
        new ((frame + 0xE8)) Result(Fn_71004B37E0((frame + 0x130), G_71013C19FC));
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x20);
        new ((frame + 0xB8)) Result(((Result (*)(u64, void*))v15)(v13, (frame + 0xE8)));
        Fn_AssetRef_C1ERKS_((frame + 0xD0), (frame + 0xB8));
        At<u64>(frame, 0xE0) = 0x0;
        Fn_7100019F00((frame + 0xB8));
        u64 v16 = At<u64>(frame, 0x1E8);
        u64 v17 = At<u64>(frame, 0x1F0);
        At<u32>(frame, 0xE8) = 0x54585452;
        u64 v18 = At<u64>(G_7101874E00, 0);
        At<u64>(frame, 0xFC) = 0x0;
        At<u64>(frame, 0x104) = 0x0;
        At<u64>(frame, 0x110) = 0x0;
        At<u64>(frame, 0xEC) = v16;
        At<u64>(frame, 0xF4) = v17;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x20);
        new ((frame + 0xA0)) Result(((Result (*)(u64, void*))v20)(v18, (frame + 0xE8)));
        Fn_AssetRef_C1ERKS_((frame + 0xB8), (frame + 0xA0));
        At<u64>(frame, 0xC8) = 0x0;
        Fn_7100019F00((frame + 0xA0));
        u64 v21 = At<u64>(frame, 0x140);
        u64 v22 = At<u64>(frame, 0x148);
        At<u32>(frame, 0xE8) = 0x54585452;
        u64 v23 = At<u64>(G_7101874E00, 0);
        At<u64>(frame, 0xFC) = 0x0;
        At<u64>(frame, 0x104) = 0x0;
        At<u64>(frame, 0x110) = 0x0;
        At<u64>(frame, 0xEC) = v21;
        At<u64>(frame, 0xF4) = v22;
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x20);
        new ((frame + 0x78)) Result(((Result (*)(u64, void*))v25)(v23, (frame + 0xE8)));
        Fn_AssetRef_C1ERKS_((frame + 0xA0), (frame + 0x78));
        At<u64>(frame, 0xB0) = 0x0;
        Fn_7100019F00((frame + 0x78));
        u64 v26 = (u64)(s32)At<u32>(frame, 0x208);
        At<u64>(frame, 0x90) = 0x0;
        At<u64>(frame, 0x98) = 0x0;
        Fn_ReserveMovedRes830C78((frame + 0x90), v26);
        u64 v27 = (u64)(s32)At<u32>(frame, 0x208);
        if ((u32)v27 != 0) {
            u64 v28 = At<u64>(frame, 0x210);  // cold
            u64 t4 = (u64)((u64)(u64)((frame + 0xE8)) | 0x4ull);  // cold
            u64 t5 = (u64)(v27 << 4);  // cold
            u64 l0 = v28;  // cold
            u64 l1 = t5;  // cold
            for (;;) {  // cold
                At<u32>(frame, 0xE8) = 0x54585452;  // cold
                u64 v29 = At<u64>(G_7101874E00, 0);  // cold
                u64 v30 = At<u64>((void*)l0, 0x0);  // cold
                u64 v31 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>(frame, 0xFC) = 0x0;  // cold
                At<u64>(frame, 0x104) = 0x0;  // cold
                At<u64>(frame, 0x110) = 0x0;  // cold
                At<u64>((void*)t4, 0x0) = v30;  // cold
                At<u64>((void*)t4, 0x8) = v31;  // cold
                u64 v32 = At<u64>((void*)v29, 0x0);  // cold
                u64 v33 = At<u64>((void*)v32, 0x20);  // cold
                new ((frame + 0x68)) Result(((Result (*)(u64, void*))v33)(v29, (frame + 0xE8)));  // cold
                Fn_AssetRef_C1ERKS_((frame + 0x78), (frame + 0x68));  // cold
                At<u64>(frame, 0x88) = 0x0;  // cold
                Fn_7100830D68((frame + 0x90), (frame + 0x78));  // cold
                Fn_7100019F00((frame + 0x78));  // cold
                Fn_7100019F00((frame + 0x68));  // cold
                u64 t6 = (u64)(l1 - 0x10ull);  // cold
                if (l1 == 0x10ull) {  // cold
                    break;
                } else {
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = t6;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                }
            }
        }
        u64 v34 = (u64)(s32)At<u32>(frame, 0x228);
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        Fn_ReserveMovedRes830C78((frame + 0x68), v34);
        u64 v35 = (u64)(s32)At<u32>(frame, 0x228);
        if (!((u32)v35 == 0)) {
            u64 v36 = At<u64>(frame, 0x230);
            u64 t7 = (u64)(v35 << 4);
            u64 t8 = (u64)((u64)(u64)((frame + 0xE8)) | 0x4ull);
            u64 l2 = v36;
            u64 l3 = t7;
            for (;;) {
                At<u32>(frame, 0xE8) = 0x54585452;
                u64 v37 = At<u64>(G_7101874E00, 0);
                u64 v38 = At<u64>((void*)l2, 0x0);
                u64 v39 = At<u64>((void*)l2, 0x8);
                At<u64>(frame, 0x110) = 0x0;
                At<u64>(frame, 0xFC) = 0x0;
                At<u64>(frame, 0x104) = 0x0;
                At<u64>((void*)t8, 0x0) = v38;
                At<u64>((void*)t8, 0x8) = v39;
                u64 v40 = At<u64>((void*)v37, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x20);
                new ((frame + 0x58)) Result(((Result (*)(u64, void*))v41)(v37, (frame + 0xE8)));
                Fn_AssetRef_C1ERKS_((frame + 0x78), (frame + 0x58));
                u32 v42 = At<u32>(frame, 0x68);
                u32 v43 = At<u32>(frame, 0x6C);
                u32 m24;
                if ((s32)v42 >= (s32)v43) {
                    u32 t9 = (u32)(v43 << 1);  // cold
                    u32 t10 = (u32)((v43 == 0x0u) ? 0x4u : t9);  // cold
                    u64 t11 = (u64)(s32)t10;  // cold
                    Fn_ReserveMovedRes830C78((frame + 0x68), t11);  // cold
                    u32 v44 = At<u32>(frame, 0x68);  // cold
                    m24 = v44;  // cold
                } else {
                    m24 = v42;
                }
                u64 v45 = At<u64>(frame, 0x70);
                u32 t12 = (u32)(m24 + 0x1u);
                At<u32>(frame, 0x68) = t12;
                u64 t13 = (u64)(v45 + (u64)(s64)(s32)m24 * (u64)(s64)(s32)0x18u);
                u64 v46 = At<u64>(frame, 0x78);
                At<u64>(frame, 0x78) = 0x0;
                At<u64>((void*)t13, 0x0) = v46;
                u32 v47 = (u32)At<u8>(frame, 0x80);
                At<u8>(frame, 0x80) = 0x0;
                At<u8>((void*)t13, 0x8) = (u8)v47;
                At<u64>(frame, 0x88) = 0x0;
                At<u64>((void*)t13, 0x10) = 0x0;
                Fn_7100019F00((frame + 0x78));
                Fn_7100019F00((frame + 0x58));
                u64 t14 = (u64)(l3 - 0x10ull);
                if (l3 != 0x10ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    u64 nl3 = t14;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v48 = (u64)(s32)At<u32>(frame, 0x180);
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        Fn_ReserveMovedRes830C78((frame + 0x58), v48);
        u64 v49 = (u64)(s32)At<u32>(frame, 0x180);
        if (!((u32)v49 == 0)) {
            u64 v50 = At<u64>(frame, 0x188);
            u64 t15 = (u64)(v49 << 4);
            u64 t16 = (u64)((u64)(u64)((frame + 0xE8)) | 0x4ull);
            u64 l4 = v50;
            u64 l5 = t15;
            for (;;) {
                At<u32>(frame, 0xE8) = 0x54585452;
                u64 v51 = At<u64>(G_7101874E00, 0);
                u64 v52 = At<u64>((void*)l4, 0x0);
                u64 v53 = At<u64>((void*)l4, 0x8);
                At<u64>(frame, 0x110) = 0x0;
                At<u64>(frame, 0xFC) = 0x0;
                At<u64>(frame, 0x104) = 0x0;
                At<u64>((void*)t16, 0x0) = v52;
                At<u64>((void*)t16, 0x8) = v53;
                u64 v54 = At<u64>((void*)v51, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x20);
                new ((frame + 0x48)) Result(((Result (*)(u64, void*))v55)(v51, (frame + 0xE8)));
                Fn_AssetRef_C1ERKS_((frame + 0x78), (frame + 0x48));
                u32 v56 = At<u32>(frame, 0x58);
                u32 v57 = At<u32>(frame, 0x5C);
                u32 m51;
                if ((s32)v56 >= (s32)v57) {
                    u32 t17 = (u32)(v57 << 1);  // cold
                    u32 t18 = (u32)((v57 == 0x0u) ? 0x4u : t17);  // cold
                    u64 t19 = (u64)(s32)t18;  // cold
                    Fn_ReserveMovedRes830C78((frame + 0x58), t19);  // cold
                    u32 v58 = At<u32>(frame, 0x58);  // cold
                    m51 = v58;  // cold
                } else {
                    m51 = v56;
                }
                u64 v59 = At<u64>(frame, 0x60);
                u32 t20 = (u32)(m51 + 0x1u);
                At<u32>(frame, 0x58) = t20;
                u64 t21 = (u64)(v59 + (u64)(s64)(s32)m51 * (u64)(s64)(s32)0x18u);
                u64 v60 = At<u64>(frame, 0x78);
                At<u64>(frame, 0x78) = 0x0;
                At<u64>((void*)t21, 0x0) = v60;
                u32 v61 = (u32)At<u8>(frame, 0x80);
                At<u8>(frame, 0x80) = 0x0;
                At<u8>((void*)t21, 0x8) = (u8)v61;
                At<u64>(frame, 0x88) = 0x0;
                At<u64>((void*)t21, 0x10) = 0x0;
                Fn_7100019F00((frame + 0x78));
                Fn_7100019F00((frame + 0x48));
                u64 t22 = (u64)(l5 - 0x10ull);
                if (l5 != 0x10ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    u64 nl5 = t22;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v62 = (u64)(s32)At<u32>(frame, 0x160);
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        Fn_ReserveMovedRes830C78((frame + 0x48), v62);
        u64 v63 = (u64)(s32)At<u32>(frame, 0x160);
        if (!((u32)v63 == 0)) {
            u64 v64 = At<u64>(frame, 0x168);
            u64 t23 = (u64)(v63 << 4);
            u64 t24 = (u64)((u64)(u64)((frame + 0xE8)) | 0x4ull);
            u64 l6 = v64;
            u64 l7 = t23;
            for (;;) {
                At<u32>(frame, 0xE8) = 0x54585452;
                u64 v65 = At<u64>(G_7101874E00, 0);
                u64 v66 = At<u64>((void*)l6, 0x0);
                u64 v67 = At<u64>((void*)l6, 0x8);
                At<u64>(frame, 0x110) = 0x0;
                At<u64>(frame, 0xFC) = 0x0;
                At<u64>(frame, 0x104) = 0x0;
                At<u64>((void*)t24, 0x0) = v66;
                At<u64>((void*)t24, 0x8) = v67;
                u64 v68 = At<u64>((void*)v65, 0x0);
                u64 v69 = At<u64>((void*)v68, 0x20);
                new ((frame + 0x38)) Result(((Result (*)(u64, void*))v69)(v65, (frame + 0xE8)));
                Fn_AssetRef_C1ERKS_((frame + 0x78), (frame + 0x38));
                u32 v70 = At<u32>(frame, 0x48);
                u32 v71 = At<u32>(frame, 0x4C);
                u32 m78;
                if ((s32)v70 >= (s32)v71) {
                    u32 t25 = (u32)(v71 << 1);  // cold
                    u32 t26 = (u32)((v71 == 0x0u) ? 0x4u : t25);  // cold
                    u64 t27 = (u64)(s32)t26;  // cold
                    Fn_ReserveMovedRes830C78((frame + 0x48), t27);  // cold
                    u32 v72 = At<u32>(frame, 0x48);  // cold
                    m78 = v72;  // cold
                } else {
                    m78 = v70;
                }
                u64 v73 = At<u64>(frame, 0x50);
                u32 t28 = (u32)(m78 + 0x1u);
                At<u32>(frame, 0x48) = t28;
                u64 t29 = (u64)(v73 + (u64)(s64)(s32)m78 * (u64)(s64)(s32)0x18u);
                u64 v74 = At<u64>(frame, 0x78);
                At<u64>(frame, 0x78) = 0x0;
                At<u64>((void*)t29, 0x0) = v74;
                u32 v75 = (u32)At<u8>(frame, 0x80);
                At<u8>(frame, 0x80) = 0x0;
                At<u8>((void*)t29, 0x8) = (u8)v75;
                At<u64>(frame, 0x88) = 0x0;
                At<u64>((void*)t29, 0x10) = 0x0;
                Fn_7100019F00((frame + 0x78));
                Fn_7100019F00((frame + 0x38));
                u64 t30 = (u64)(l7 - 0x10ull);
                if (l7 != 0x10ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x10);
                    u64 nl7 = t30;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v76 = (u64)(s32)At<u32>(frame, 0x248);
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        Fn_ReserveMovedRes830C78((frame + 0x38), v76);
        u64 v77 = (u64)(s32)At<u32>(frame, 0x248);
        if (!((u32)v77 == 0)) {
            u64 v78 = At<u64>(frame, 0x250);
            u64 t31 = (u64)(v77 << 4);
            u64 t32 = (u64)((u64)(u64)((frame + 0xE8)) | 0x4ull);
            u64 l8 = v78;
            u64 l9 = t31;
            for (;;) {
                At<u32>(frame, 0xE8) = 0x54585452;
                u64 v79 = At<u64>(G_7101874E00, 0);
                u64 v80 = At<u64>((void*)l8, 0x0);
                u64 v81 = At<u64>((void*)l8, 0x8);
                At<u64>(frame, 0xFC) = 0x0;
                At<u64>(frame, 0x104) = 0x0;
                At<u64>(frame, 0x110) = 0x0;
                At<u64>((void*)t32, 0x0) = v80;
                At<u64>((void*)t32, 0x8) = v81;
                u64 v82 = At<u64>((void*)v79, 0x0);
                u64 v83 = At<u64>((void*)v82, 0x20);
                new ((frame + 0x28)) Result(((Result (*)(u64, void*))v83)(v79, (frame + 0xE8)));
                Fn_AssetRef_C1ERKS_((frame + 0x78), (frame + 0x28));
                At<u64>(frame, 0x88) = 0x0;
                Fn_7100830D68((frame + 0x38), (frame + 0x78));
                Fn_7100019F00((frame + 0x78));
                Fn_7100019F00((frame + 0x28));
                u64 t33 = (u64)(l9 - 0x10ull);
                if (l9 != 0x10ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x10);
                    u64 nl9 = t33;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v84 = (u64)(s32)At<u32>(frame, 0x1A0);
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x30) = 0x0;
        Fn_ReserveMovedRes830C78((frame + 0x28), v84);
        u64 v85 = (u64)(s32)At<u32>(frame, 0x1A0);
        if (!((u32)v85 == 0)) {
            u64 v86 = At<u64>(frame, 0x1A8);
            u64 t34 = (u64)(v85 << 4);
            u64 t35 = (u64)((u64)(u64)((frame + 0xE8)) | 0x4ull);
            u64 l10 = v86;
            u64 l11 = t34;
            for (;;) {
                At<u32>(frame, 0xE8) = 0x54585452;
                u64 v87 = At<u64>(G_7101874E00, 0);
                u64 v88 = At<u64>((void*)l10, 0x0);
                u64 v89 = At<u64>((void*)l10, 0x8);
                At<u64>(frame, 0xFC) = 0x0;
                At<u64>(frame, 0x104) = 0x0;
                At<u64>(frame, 0x110) = 0x0;
                At<u64>((void*)t35, 0x0) = v88;
                At<u64>((void*)t35, 0x8) = v89;
                u64 v90 = At<u64>((void*)v87, 0x0);
                u64 v91 = At<u64>((void*)v90, 0x20);
                new ((frame + 0x18)) Result(((Result (*)(u64, void*))v91)(v87, (frame + 0xE8)));
                Fn_AssetRef_C1ERKS_((frame + 0x78), (frame + 0x18));
                At<u64>(frame, 0x88) = 0x0;
                Fn_7100830D68((frame + 0x28), (frame + 0x78));
                Fn_7100019F00((frame + 0x78));
                Fn_7100019F00((frame + 0x18));
                u64 t36 = (u64)(l11 - 0x10ull);
                if (l11 != 0x10ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x10);
                    u64 nl11 = t36;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 r52 = Fn__ZnwmPKcPv(0x898, G_71013B3A56, 0x0);
        f32 v92 = At<f32>(frame, 0x270);
        f32 v93 = At<f32>(frame, 0x274);
        f32 v94 = At<f32>(frame, 0x1C8);
        f32 v95 = At<f32>(frame, 0x1CC);
        At<void*>(frame, 0x10) = (frame + 0x28);
        Fn_Init830DF0(r52, (frame + 0x118), (frame + 0xB8), (frame + 0x90), (frame + 0xD0), (frame + 0xA0), (frame + 0x48), (frame + 0x68), (frame + 0x38), (frame + 0x58), v92, v94, v93, v95, (u64)At<void*>(frame, 0x10));
        f32 v96 = At<f32>(frame, 0x258);
        f32 v97 = At<f32>(frame, 0x1B0);
        f32 t37 = 1.0f - v96;
        f32 v98 = At<f32>(frame, 0x1B4);
        u32 v99 = (u32)At<u8>(frame, 0x278);
        u32 v100 = At<u32>((void*)r52, 0x468);
        u32 t38 = (u32)(v100 & 0xFFFFFCFFu);
        f32 v101 = At<f32>(frame, 0x25C);
        f32 t39 = (t37 >= 0.0f) ? 1.0f : v96;
        f32 t40 = 1.0f - v101;
        f32 t41 = t39 + -1600.0f;
        u32 v102 = At<u32>((void*)r52, 0x218);
        u32 t42 = (u32)(v102 & 0xFFFFFCFFu);
        f32 t43 = (t41 >= 0.0f) ? 1600.0f : t39;
        u32 t44 = (u32)(t42 | (v99 << 8));
        u32 v103 = (u32)At<u8>(frame, 0x1D0);
        f32 t45 = (t40 >= 0.0f) ? 1.0f : v101;
        At<f32>((void*)r52, 0x21C) = t43;
        At<f32>((void*)r52, 0x220) = t43;
        u32 t46 = (u32)(t38 | (v103 << 8));
        u32 v104 = (u32)At<u8>(frame, 0x279);
        f32 t47 = t45 + -1600.0f;
        u32 t48 = (u32)(t44 | (v104 << 9));
        u32 t49 = (u32)(t48 | 0x4u);
        f32 t50 = 1.0f - v97;
        At<u32>((void*)r52, 0x218) = t49;
        u32 v105 = (u32)At<u8>(frame, 0x1D1);
        f32 t51 = (t47 >= 0.0f) ? 1600.0f : t45;
        u32 t52 = (u32)(t46 | (v105 << 9));
        u32 t53 = (u32)(t52 | 0x4u);
        At<f32>((void*)r52, 0x224) = t51;
        At<f32>((void*)r52, 0x228) = t51;
        At<u32>((void*)r52, 0x468) = t53;
        f32 t54 = (t50 >= 0.0f) ? 1.0f : v97;
        f32 t55 = t54 + -1600.0f;
        f32 t56 = 1.0f - v98;
        f32 t57 = (t55 >= 0.0f) ? 1600.0f : t54;
        At<f32>((void*)r52, 0x46C) = t57;
        At<f32>((void*)r52, 0x470) = t57;
        f32 t58 = (t56 >= 0.0f) ? 1.0f : v98;
        f32 t59 = t58 + -1600.0f;
        f32 t60 = (t59 >= 0.0f) ? 1600.0f : t58;
        At<f32>((void*)r52, 0x474) = t60;
        At<f32>((void*)r52, 0x478) = t60;
        Fn_7100830BD4((frame + 0x28));
        Fn_7100830BD4((frame + 0x38));
        Fn_7100830BD4((frame + 0x48));
        Fn_7100830BD4((frame + 0x58));
        Fn_7100830BD4((frame + 0x68));
        Fn_7100830BD4((frame + 0x90));
        Fn_7100019F00((frame + 0xA0));
        Fn_7100019F00((frame + 0xB8));
        Fn_7100019F00((frame + 0xD0));
        Fn_7100019F00((frame + 0x118));
        m143 = r52;
        goto tail2;
    }
    tail0:;
    {
        m143 = 0x0;
    }
    tail2:;
    ret.mUnk00 = m143;
    Fn_710082C800((frame + 0x130));
    return ret;
}
