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

extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u64, u64) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710001E270(u64, void*, void*, u64, u64, u64, u64) __asm__("Fn_710001E270");
bool Fn_7100022D70(u64) __asm__("Fn_7100022D70");
void Fn_7100022E40(void*, u64) __asm__("Fn_7100022E40");
u64 Fn_710002302C(u64, void*, u64, void*) __asm__("Fn_710002302C");
void Fn_710006C07C(u64, void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_710006C07C");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_Init15DD4(void*, void*) __asm__("_Z9Init15DD4P8Obj15DD4Ph");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6BA10 {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
};

void Fn_710006BA10(Obj6BA10* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u8* a6) __asm__("Fn_710006BA10");

// 0x710006BA10
void Fn_710006BA10(Obj6BA10* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u8* a6) {
    // frame: entry sp - 0x490
    alignas(16) u8 frame[0x428];
    u64 v0 = self->mUnk50;
    u32 v1 = (u32)At<u16>(a2, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x30);
    u64 r0 = ((u64 (*)(u64, u64))v3)(v0, (u64)v1);
    u32 v4 = (u32)At<u8>((void*)r0, 0x2B);
    if (!(v4 == 0)) {
        goto tail0;
    }
    {
        u64 v5 = At<u64>((void*)r0, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        bool r1 = ((bool (*)(u64))v7)(v5);
        if (!(!r1)) {
            u32 v8 = (u32)At<u8>((void*)r0, 0x20);
            if (v8 == 0) {
                goto tail1;
            }
            {
                u64 v9 = At<u64>((void*)r0, 0x18);
                if (v9 != 0) {
                    goto tail1;
                }
                u32 v10 = (u32)At<u8>((void*)r0, 0x10);
                if (!(v10 == 0)) {
                    u64 v11 = At<u64>((void*)r0, 0x8);
                    u64 t0 = __atomic_load_n((u64*)((u8*)v11 + 0x38), __ATOMIC_ACQUIRE);
                    if (!(t0 == 0)) {
                        u64 v12 = At<u64>((void*)t0, 0x0);
                        if (!(v12 == 0)) {
                            u64 r2 = Fn_AssetRef_Get((u8*)r0 + 0x8);
                            u64 v13 = At<u64>((void*)r2, 0x8);
                            At<u64>((void*)r0, 0x18) = v13;
                            if (!(v13 == 0)) {
                                goto tail1;
                            }
                        }
                    }
                }
                goto tail3;
            }
            tail1:;
            {
                At<u8>((void*)r0, 0x2B) = 0x1;
                goto tail0;
            }
            tail3:;
        }
        goto tail4;
    }
    tail0:;
    {
        u64 v14 = At<u64>((void*)v0, 0x0);
        At<u64>(frame, 0x10) = a4;
        At<u32>(frame, 0x1C) = (u32)a5;
        u64 v15 = At<u64>((void*)v14, 0x40);
        u64 r3 = ((u64 (*)(u64, u64))v15)(v0, (u64)v1);
        Fn_memset((frame + 0x240), 0x0, 0x140);
        u32 v16 = At<u32>(a3, 0x0);
        At<u32>(frame, 0x220) = v16;
        u32 v17 = At<u32>(a3, 0x18);
        u64 v18 = At<u64>(a3, 0x8);
        u64 v19 = At<u64>(a3, 0x10);
        u32 v20 = (u32)At<u16>(a3, 0x1C);
        At<u32>(frame, 0x238) = v17;
        At<u16>(frame, 0x23C) = (u16)v20;
        At<u64>(frame, 0x228) = v18;
        u32 v21 = (u32)At<u16>(a3, 0x1E);
        At<u64>(frame, 0x230) = v19;
        At<u16>(frame, 0x23E) = (u16)v21;
        if (!(v20 == 0)) {
            u64 m32;
            if (v20 != 0x1u) {
                u64 t1 = (u64)((u64)v20 & 0xFFFEull);
                u64 t2 = (u64)(-t1);
                u64 l0 = 0x0;
                u64 l1 = 0x20;
                u64 l2 = 0x160;
                for (;;) {
                    u64 t3 = (u64)((u64)(u64)a3 + l1);
                    u64 t4 = (u64)((u64)(u64)((frame + 0x220)) + l1);
                    u64 t5 = (u64)((u64)(u64)a3 + l2);
                    u64 v22 = At<u64>((void*)t3, 0x0);
                    u64 v23 = At<u64>((void*)t3, 0x8);
                    u64 t6 = (u64)((u64)(u64)((frame + 0x220)) + l2);
                    At<u64>((void*)t4, 0x0) = v22;
                    At<u64>((void*)t4, 0x8) = v23;
                    u64 v24 = At<u64>((void*)t5, 0x0);
                    u64 v25 = At<u64>((void*)t5, 0x8);
                    At<u64>((void*)t6, 0x0) = v24;
                    u64 v26 = At<u64>((void*)t3, 0x10);
                    u64 v27 = At<u64>((void*)t3, 0x18);
                    At<u64>((void*)t4, 0x10) = v26;
                    At<u64>((void*)t4, 0x18) = v27;
                    At<u64>((void*)t6, 0x8) = v25;
                    if (t2 != (u64)((u64)l0 - 0x2)) {
                        u64 nl0 = (u64)((u64)l0 - 0x2);
                        u64 nl1 = (u64)((u64)l1 + 0x20);
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t7 = (u64)(-(u64)((u64)l0 - 0x2));
                if (!(((v20 >> 0) & 1) == 0)) {
                    m32 = t7;
                    goto tail5;
                }
            } else {
                if (((v20 >> 0) & 1) != 0) {
                    m32 = 0x0;
                    goto tail5;
                }
            }
            goto tail6;
            tail5:;
            {
                u64 t8 = (u64)((u64)(u64)((frame + 0x240)) + (m32 << 4));
                u64 t9 = (u64)((u64)((u64)a3 + 0x20) + (m32 << 4));
                u64 t10 = (u64)&((u64*)(a3 + 0x160))[m32];
                u64 v28 = At<u64>((void*)t10, 0x0);
                u64 v29 = At<u64>((void*)t9, 0x0);
                u64 v30 = At<u64>((void*)t9, 0x8);
                At<u64>((void*)t8, 0x0) = v29;
                At<u64>((void*)t8, 0x8) = v30;
                u64 t11 = (u64)&((u64*)((frame + 0x380)))[m32];
                At<u64>((void*)t11, 0x0) = v28;
            }
            tail6:;
        }
        if (v21 != 0) {
            if (!(v21 > 0x14u)) {  // warm 1
                u64 t12 = (u64)(0x40ull - (u64)v21);  // warm 1
                u64 t13 = (u64)(0x160ull - ((u64)v21 << 4));  // warm 1
                u64 l3 = t13;  // warm 1
                u64 l4 = t12;  // warm 1
                for (;;) {  // warm 1
                    u64 t14 = (u64)((u64)(u64)a3 + l3);  // warm 1
                    u64 t15 = (u64)&((u64*)(a3))[l4];  // warm 1
                    u64 v31 = At<u64>((void*)t15, 0x0);  // warm 1
                    u64 v32 = At<u64>((void*)t14, 0x0);  // warm 1
                    u64 v33 = At<u64>((void*)t14, 0x8);  // warm 1
                    u64 t16 = (u64)((u64)(u64)((frame + 0x220)) + l3);  // warm 1
                    At<u64>((void*)t16, 0x0) = v32;  // warm 1
                    At<u64>((void*)t16, 0x8) = v33;  // warm 1
                    u64 t17 = (u64)&((u64*)((frame + 0x220)))[l4];  // warm 1
                    At<u64>((void*)t17, 0x0) = v31;  // warm 1
                    if ((u32)l4 != 0x3Fu) {  // warm 1
                        u64 nl3 = (u64)((u64)l3 + 0x10);  // warm 1
                        u64 nl4 = (u64)((u64)l4 + 0x1);  // warm 1
                        l3 = nl3;  // warm 1
                        l4 = nl4;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 v34 = At<u64>((void*)r0, 0x0);
        if (!(v34 == 0)) {
            u32 v35 = At<u32>(frame, 0x220);
            if (!((u32)(v35 + 0x2u) != 0)) {
                u32 v36 = At<u32>((void*)v34, 0x1C);
                At<u32>(frame, 0x220) = v36;
            }
            u64 v37 = At<u64>((void*)v34, 0x8);
            u64 v38 = At<u64>((void*)v34, 0x10);
            u64 v39 = At<u64>(frame, 0x228);
            u64 t18 = (u64)(v39 | v37);
            u64 v40 = At<u64>(frame, 0x230);
            u32 v41 = At<u32>((void*)v34, 0x18);
            u64 t19 = (u64)(v40 | v38);
            u32 v42 = At<u32>(frame, 0x238);
            At<u64>(frame, 0x228) = t18;
            At<u64>(frame, 0x230) = t19;
            u32 t20 = (u32)(v42 | v41);
            u32 v43 = (u32)At<u16>(frame, 0x23C);
            At<u32>(frame, 0x238) = t20;
            u64 t21 = (u64)((u64)(u64)((frame + 0x240)) + ((u64)v43 << 4));
            u64 v44 = At<u64>((void*)v34, 0x8);
            u64 v45 = At<u64>((void*)v34, 0x10);
            At<u64>((void*)t21, 0x0) = v44;
            At<u64>((void*)t21, 0x8) = v45;
            u64 t22 = (u64)((u64)(u64)((frame + 0x220)) + ((u64)v43 << 3));
            At<u64>((void*)t22, 0x160) = v34;
            u32 t23 = (u32)(v43 + 0x1u);
            At<u16>(frame, 0x23C) = (u16)t23;
        }
        u64 v46 = At<u64>((void*)v0, 0x0);
        u64 v47 = At<u64>((void*)v46, 0x18);
        ((void (*)(u64, void*))v47)(v0, (frame + 0x220));
        u32 v48 = At<u32>(frame, 0x220);
        At<void*>(frame, 0x420) = (frame + 0x220);
        u32 v49 = At<u32>((void*)r3, 0x170);
        u32 v50 = At<u32>((void*)r3, 0x10);
        u32 t24 = (u32)((v48 == v49) ? v50 : ~0x0u);
        u64 t25 = (u64)((v48 != v49) ? 0x9ull + 1 : 0x9ull);
        u64 r6 = Fn_710000E460((u64)v48, (u64)t24);
        u64 v51 = At<u64>((void*)r6, 0x0);
        u64 v52 = At<u64>((void*)v51, 0x0);
        u64 t26 = (u64)&((u64*)(v52))[t25];
        u64 v53 = At<u64>((void*)t26, 0x0);
        bool r7 = ((bool (*)(u64, u64, void*, u64, void*))v53)(v51, a1, (frame + 0x420), r3, a6);
        u64 m72;
        if (!(!r7)) {
            m72 = v51;
            goto tail7;
        }
        {
            u64 v54 = At<u64>(G_710182FB30, 0);
            if (v54 != 0) {
                u64 v55 = At<u64>((void*)v51, 0x0);
                u64 v56 = At<u64>((void*)v55, 0x30);
                new ((frame + 0x20)) Result(((Result (*)(u64, void*, void*))v56)(v51, (frame + 0x420), a6));
                u32 v57 = (u32)At<u8>(frame, 0x38);
                if (v57 == 0) {
                    goto tail8;
                } else {
                    u64 v58 = At<u64>(G_710182FB30, 0);
                    u64 r9 = Fn_7100015BC8();
                    u64 v59 = At<u64>((void*)v58, 0x0);
                    u64 v60 = At<u64>((void*)v59, 0x20);
                    bool r10 = ((bool (*)(u64, u64, void*, u64))v60)(v58, v51, (frame + 0x20), (u64)(u32)r9);
                    if (!r10) {
                        goto tail8;
                    } else {
                        u64 v61 = At<u64>((void*)v51, 0x0);
                        u64 t27 = (u64)&((u64*)(v61))[t25];
                        u64 v62 = At<u64>((void*)t27, 0x0);
                        bool r11 = ((bool (*)(u64, u64, void*, u64, void*))v62)(v51, a1, (frame + 0x420), r3, a6);
                        if (r11) {
                            m72 = v51;
                            goto tail7;
                        } else {
                            goto tail8;
                        }
                    }
                }
            } else {
                goto tail8;
            }
            tail8:;
            {
                u32 v63 = At<u32>(frame, 0x1C);
                u64 v64 = At<u64>(frame, 0x10);
                if (v64 != 0) {
                    u32 v65 = (u32)At<u16>((void*)v64, 0x1C);
                    u32 v66 = (u32)At<u16>((void*)v64, 0x1E);
                    if ((u32)(v66 + v65) == 0) {
                        goto tail13;
                    } else {
                        bool r12 = Fn_7100022D70(v64);
                        if (!r12) {
                            goto tail13;
                        } else {
                            At<u32>(frame, 0x20) = 0xFFFFFFFE;
                            Fn_memset((frame + 0x28), 0x0, 0x1F8);
                            Fn_7100022E40((frame + 0x20), v64);
                            Fn_7100022E40((frame + 0x20), (u64)(u64)(frame + 0x220));
                            u64 r16 = Fn_710002302C(a1, (frame + 0x20), r3, a6);
                            if (r16 != 0) {
                                m72 = r16;
                                goto tail7;
                            } else {
                                goto tail13;
                            }
                        }
                    }
                } else {
                    goto tail13;
                }
                tail13:;
                {
                    if (!((u32)(v63 + 0x1u) == 0)) {
                        Fn_Init15DD4((frame + 0x20), a6);
                        At<u32>(frame, 0x20) = v63;
                        u64 r18 = Fn_710002302C(a1, (frame + 0x220), r3, (frame + 0x20));
                        if (r18 != 0) {
                            m72 = r18;
                            goto tail7;
                        }
                    }
                }
            }
            goto tail18;
        }
        tail7:;
        {
            u32 v67 = At<u32>(a6, 0x38);
            if (v67 >= 0x2u) {
                goto tail19;  // cold
            }
            {
                u32 v68 = At<u32>(a6, 0x8);
                if (v68 == 0) {
                    goto tail20;  // cold
                } else {
                    u32 v69 = At<u32>(a6, 0x30);
                    if ((u32)(v69 + 0x1u) == 0) {
                        goto tail20;  // cold
                    } else {
                        goto tail19;
                    }
                }
                tail20:;
                {
                    u32 v70 = (u32)At<u8>(a2, 0x2);
                    At<u32>(frame, 0x220) = 0x0;
                    u64 v71 = self->mUnk60;
                    u64 t28 = (u64)(v71 + (u64)(u64)(u32)v70 * (u64)(u64)(u32)0x60u);
                    u32 v72 = At<u32>((void*)t28, 0x58);
                    At<u32>(frame, 0x248) = v72;
                    u32 v73 = At<u32>((void*)t28, 0x0);
                    if (!(v73 == 0)) {
                        u64 t29 = (u64)(v71 + (u64)(u64)(u32)v70 * (u64)(u64)(u32)0x60u);
                        u64 t30 = (u64)(t29 + 0x28ull);
                        u64 l5 = 0x0;
                        u64 l6 = 0x0;
                        u64 l7 = t30;
                        for (;;) {
                            u64 v74 = At<u64>((void*)l7, -0x18);
                            u64 t31 = (u64)((u64)(u64)((frame + 0x228)) + ((u64)(s32)(u32)l6 << 4));
                            u32 v75 = At<u32>((void*)l7, -0x8);
                            u32 v76 = At<u32>((void*)l7, 0x0);
                            At<u32>((void*)t31, 0x8) = v75;
                            At<u32>((void*)t31, 0xC) = v76;
                            At<u64>((void*)t31, 0x0) = v74;
                            u32 v77 = At<u32>(frame, 0x220);
                            u32 t32 = (u32)(v77 + 0x1u);
                            At<u32>(frame, 0x220) = t32;
                            u32 v78 = At<u32>((void*)t28, 0x0);
                            if ((u64)((u64)l5 + 0x1) < (u64)v78) {
                                u64 nl5 = (u64)((u64)l5 + 0x1);
                                u64 nl6 = (u64)t32;
                                u64 nl7 = (u64)((u64)l7 + 0x28);
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v79 = self->mUnk70;
                    At<u32>(frame, 0x278) = 0xFFFFFFFF;
                    u32 v80 = (u32)At<u8>(a2, 0x3);
                    At<u32>(frame, 0x250) = 0x0;
                    u32 v81 = At<u32>(a2, 0x4);
                    u32 v82 = At<u32>(a2, 0x8);
                    u64 t33 = (u64)(v79 + (u64)(u64)(u32)v80 * (u64)(u64)(u32)0x28u);
                    u64 v83 = At<u64>((void*)t33, 0x8);
                    At<u64>(frame, 0x20) = v83;
                    u32 v84 = At<u32>((void*)t33, 0x18);
                    At<u32>(frame, 0x28) = v84;
                    u32 v85 = At<u32>((void*)t33, 0x20);
                    At<u32>(frame, 0x2C) = v85;
                    Fn_710001E270(a1, (frame + 0x220), (frame + 0x20), 0x3, 0x0, (u64)v81, (u64)v82);
                }
                goto tail22;
            }
            tail19:;
            {
                u32 v86 = (u32)At<u8>(a2, 0x2);
                At<u32>(frame, 0x220) = 0x0;
                u64 v87 = self->mUnk60;
                u64 t34 = (u64)(v87 + (u64)(u64)(u32)v86 * (u64)(u64)(u32)0x60u);
                u32 v88 = At<u32>((void*)t34, 0x58);
                At<u32>(frame, 0x248) = v88;
                u32 v89 = At<u32>((void*)t34, 0x0);
                if (!(v89 == 0)) {
                    u64 t35 = (u64)(v87 + (u64)(u64)(u32)v86 * (u64)(u64)(u32)0x60u);
                    u64 t36 = (u64)(t35 + 0x28ull);
                    u64 l8 = 0x0;
                    u64 l9 = 0x0;
                    u64 l10 = t36;
                    for (;;) {
                        u64 v90 = At<u64>((void*)l10, -0x18);
                        u64 t37 = (u64)((u64)(u64)((frame + 0x228)) + ((u64)(s32)(u32)l9 << 4));
                        u32 v91 = At<u32>((void*)l10, -0x8);
                        u32 v92 = At<u32>((void*)l10, 0x0);
                        At<u32>((void*)t37, 0x8) = v91;
                        At<u32>((void*)t37, 0xC) = v92;
                        At<u64>((void*)t37, 0x0) = v90;
                        u32 v93 = At<u32>(frame, 0x220);
                        u32 t38 = (u32)(v93 + 0x1u);
                        At<u32>(frame, 0x220) = t38;
                        u32 v94 = At<u32>((void*)t34, 0x0);
                        if ((u64)((u64)l8 + 0x1) < (u64)v94) {
                            u64 nl8 = (u64)((u64)l8 + 0x1);
                            u64 nl9 = (u64)t38;
                            u64 nl10 = (u64)((u64)l10 + 0x28);
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v95 = (u32)At<u8>(a2, 0x3);
                At<u32>(frame, 0x250) = 0x0;
                u64 v96 = self->mUnk70;
                u64 t39 = (u64)(v96 + (u64)(u64)(u32)v95 * (u64)(u64)(u32)0x28u);
                At<u32>(frame, 0x278) = 0xFFFFFFFF;
                u64 v97 = At<u64>((void*)t39, 0x8);
                At<u64>(frame, 0x20) = v97;
                u32 v98 = At<u32>((void*)t39, 0x18);
                At<u32>(frame, 0x28) = v98;
                u32 v99 = At<u32>((void*)t39, 0x20);
                At<u32>(frame, 0x2C) = v99;
                u32 v100 = At<u32>(a6, 0x8);
                if (!(v100 == 0)) {
                    u32 v101 = At<u32>(a6, 0x30);
                    if (!((u32)(v101 + 0x1u) == 0)) {
                        if (!((u64)(u64)((frame + 0x250)) == (u64)((u64)a6 + 0x8))) {
                            u64 t40 = (u64)(s32)v100;
                            u64 t41 = (u64)(t40 << 4);
                            Fn_memcpy((frame + 0x258), (u8*)a6 + 0x10, t41);
                            At<u32>(frame, 0x250) = v100;
                        }
                        At<u32>(frame, 0x278) = v101;
                    }
                }
                u32 v102 = At<u32>(a2, 0x4);
                u32 v103 = At<u32>(a2, 0x8);
                u32 v104 = At<u32>(a6, 0x3C);
                Fn_710006C07C(a1, (frame + 0x220), (frame + 0x20), 0x3, (u64)v102, (u64)v103, 0x0, (u64)v104, (u64)v67);
            }
            tail22:;
            u64 v105 = At<u64>((void*)m72, 0x0);
            u64 v106 = At<u64>((void*)v105, 0x58);
            ((void (*)(u64, u64, void*))v106)(m72, a1, a6);
        }
        tail18:;
    }
    tail4:;
}

