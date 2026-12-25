// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710051AE34(u64, u64) __asm__("Fn_710051AE34");
u64 Fn_710094FFB4(u64, u64) __asm__("Fn_710094FFB4");
void Fn_710094FFC4(u64, u64) __asm__("Fn_710094FFC4");
u64 Fn_710094FFFC(u64) __asm__("Fn_710094FFFC");
void Fn_7100950240(u64) __asm__("Fn_7100950240");
void Fn_710095047C(u64, u64) __asm__("Fn_710095047C");
f32 Fn_Get95003C(void*, u32, void*) __asm__("_Z9Get95003CP9Obj95003CmPh");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj94FBB8 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x56C];
    f32 mUnk580;  // 0x580
    f32 mUnk584;  // 0x584
};

u32 Fn_710094FBB8(Obj94FBB8* self, u64 a1, u64 a2) __asm__("Fn_710094FBB8");

// 0x710094FBB8
u32 Fn_710094FBB8(Obj94FBB8* self, u64 a1, u64 a2) {
    alignas(4) u8 loc24[0x8C];
    alignas(8) u8 loc18[0xC];
    alignas(8) u8 loc8[0x10];
    u32 v0 = self->mUnk08;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x3;  // cold
    } else {
        u64 v1 = self->mUnk00;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x0);
        u32 m113;
        if ((u32)v2 == 0) {
            m113 = 0x3;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x8);
            u64 t0 = (u64)(v2 << 3);
            u32 m110;
            u64 l0 = 0x0;
            for (;;) {
                u64 t1 = (u64)((u8*)v3) + l0;
                u64 v4 = At<u64>((void*)t1, 0x0);
                u64 t2 = (u64)(v4 + 0x23624ull);
                u32 v5 = At<u32>((void*)t2, 0x0);
                if (v5 == v0) {
                    u64 v6 = At<u64>((void*)v3, 0x0);
                    u64 t3 = (u64)((u8*)v6) + 0x23624ull;
                    u32 v7 = At<u32>((void*)t3, 0x0);
                    u64 m3;
                    if (v7 == v0) {
                        m3 = v6;
                    } else {
                        u64 t4 = (u64)(t0 - 0x8ull);
                        u64 m0;
                        u64 l1 = t4;
                        u64 l2 = (u64)((u64)v3 + 0x8);
                        for (;;) {
                            u64 v8 = At<u64>((void*)l2, 0x0);
                            u64 t5 = (u64)((u8*)v8) + 0x23624ull;
                            u32 v9 = At<u32>((void*)t5, 0x0);
                            if (v9 != v0) {
                                u64 nl1 = (u64)((u64)l1 - 0x8);
                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m0 = v8;
                                break;
                            }
                        }
                        m3 = m0;
                    }
                    u64 t6 = (u64)((u8*)m3) + 0x236C8ull;
                    u64 v10 = At<u64>((void*)t6, 0x0);
                    if (v10 == 0) {
                        m110 = 0x3;
                        break;
                    } else {
                        Fn_7100950240(v10);
                        u32 r1 = Fn_710051AE34(v4, a1);
                        u32 r2 = Fn_710051AE34(v4, a2);
                        u64 v11 = At<u64>((void*)t2, 0x6C);
                        u64 t7 = (u64)(s32)r2;
                        u64 t8 = (u64)(v11 + (u64)(s64)(s32)r2 * (u64)(s64)(s32)0x38u);
                        f32 v12 = At<f32>((void*)t8, 0x8);
                        u64 v13 = At<u64>((void*)t8, 0x0);
                        At<u64>(loc24, 0x0) = v13;
                        At<f32>(loc24, 0x8) = v12;
                        u64 r3 = Fn_710094FFB4(v10, (u64)r1);
                        At<u32>((void*)r3, 0x0) = r1;
                        At<u32>((void*)r3, 0x10) = 0x0;
                        f32 r4 = Fn_Get95003C(self, (u64)r1, (loc24 + 0x0));
                        u32 v14 = (u32)At<u8>((void*)r3, 0x18);
                        At<f32>((void*)r3, 0x14) = r4;
                        At<u64>((void*)r3, 0x8) = 0x0;
                        u32 t9 = (u32)(v14 & 0xFCu);
                        u32 t10 = (u32)(t9 | 0x1u);
                        At<u8>((void*)r3, 0x18) = (u8)t10;
                        Fn_710094FFC4(v10, r3);
                        At<void*>(loc8, 0x0) = (u8*)self + 0x18;
                        At<u64>(loc8, 0x8) = t7;
                        u32 m106;
                        u64 l3 = t7;
                        u64 l4 = 0x38;
                        u64 l5 = 0x23624;
                        for (;;) {
                            u32 v15 = At<u32>((void*)v10, 0x18);
                            if (v15 == 0) {
                                m106 = 0x3;
                                break;
                            } else {
                                u64 r6 = Fn_710094FFFC(v10);
                                u64 v16 = (u64)(s32)At<u32>((void*)r6, 0x0);
                                u64 v17 = At<u64>((void*)t2, 0x6C);
                                u64 m105;
                                u64 m102;
                                u64 m103;
                                u64 m104;
                                if ((u32)v16 == (u32)l3) {
                                    u64 t11 = (u64)(v17 + (u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)(u32)l4);
                                    f32 v18 = At<f32>((void*)t11, 0x8);
                                    f32 v19 = At<f32>((void*)t11, 0x0);
                                    f32 v20 = At<f32>((void*)t11, 0x4);
                                    u64 l6 = r6;
                                    for (;;) {
                                        u64 v21 = (u64)(s32)self->mUnk10;
                                        if ((s32)(u32)v21 > (s32)0x1Fu) {
                                            break;
                                        } else {
                                            u64 v22 = self->mUnk00;
                                            u32 v23 = self->mUnk08;
                                            u64 v24 = At<u64>((void*)v22, 0x8);
                                            u64 v25 = At<u64>((void*)v24, 0x0);
                                            u64 t12 = (u64)((u8*)v25) + l5;
                                            u32 v26 = At<u32>((void*)t12, 0x0);
                                            u64 m9;
                                            if (v26 == v23) {
                                                m9 = v25;
                                            } else {
                                                u64 v27 = (u64)(s32)At<u32>((void*)v22, 0x0);
                                                u64 t13 = (u64)(v27 << 3);
                                                u64 t14 = (u64)(t13 - 0x8ull);
                                                u64 m7;
                                                u64 l7 = (u64)((u64)v24 + 0x8);
                                                u64 l8 = t14;
                                                for (;;) {
                                                    u64 v28 = At<u64>((void*)l7, 0x0);
                                                    u64 t15 = (u64)((u8*)v28) + l5;
                                                    u32 v29 = At<u32>((void*)t15, 0x0);
                                                    if (v29 != v23) {
                                                        u64 nl7 = (u64)((u64)l7 + 0x8);
                                                        u64 nl8 = (u64)((u64)l8 - 0x8);
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        continue;
                                                    } else {
                                                        m7 = v28;
                                                        break;
                                                    }
                                                }
                                                m9 = m7;
                                            }
                                            u32 v30 = At<u32>((void*)l6, 0x0);
                                            u64 t16 = (u64)((u8*)m9) + 0x23690ull;
                                            u64 v31 = At<u64>((void*)t16, 0x0);
                                            u64 t17 = (u64)(s32)v30;
                                            u64 t18 = (u64)(v31 + (u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)(u32)l4);
                                            u64 v32 = At<u64>((void*)t18, 0x0);
                                            u64 v33 = At<u64>((void*)t18, 0x8);
                                            f32 v34 = At<f32>((void*)t18, 0x10);
                                            f32 v35 = At<f32>((void*)t18, 0x14);
                                            u64 v36 = At<u64>(loc8, 0x0);
                                            u64 t19 = (u64)(v36 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x28u);
                                            At<f32>((void*)t19, 0x1C) = v34;
                                            At<f32>((void*)t19, 0x20) = v35;
                                            At<u64>((void*)t19, 0x0) = v22;
                                            At<u32>((void*)t19, 0x8) = v23;
                                            At<u64>((void*)t19, 0xC) = v32;
                                            At<u64>((void*)t19, 0x14) = v33;
                                            At<u32>((void*)t19, 0x24) = v30;
                                            u32 v37 = self->mUnk10;
                                            u32 t20 = (u32)(v37 + 0x1u);
                                            self->mUnk10 = t20;
                                            u64 v38 = At<u64>((void*)l6, 0x8);
                                            if (v38 == 0) {
                                                break;
                                            } else {
                                                u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x0);
                                                u64 v40 = At<u64>((void*)t2, 0x6C);
                                                u64 t21 = (u64)(v40 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)(u32)l4);
                                                f32 v41 = At<f32>((void*)t21, 0x0);
                                                f32 v42 = At<f32>((void*)t21, 0x4);
                                                f32 v43 = At<f32>((void*)t21, 0x8);
                                                f32 t22 = v42 - v20;
                                                f32 t23 = v41 - v19;
                                                At<f32>(loc18, 0x0) = t23;
                                                At<f32>(loc18, 0x4) = t22;
                                                f32 t24 = v43 - v18;
                                                At<f32>(loc18, 0x8) = t24;
                                                f32 r7 = Fn_Vec3Length((loc18 + 0x0));
                                                f32 v44 = self->mUnk580;
                                                f32 t25 = r7 + v44;
                                                self->mUnk580 = t25;
                                                u64 v45 = At<u64>((void*)l6, 0x8);
                                                if (v45 != 0) {
                                                    l6 = v45;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    f32 v46 = At<f32>((void*)r6, 0x10);
                                    self->mUnk584 = v46;
                                    m105 = v16;
                                    m102 = l3;
                                    m103 = l4;
                                    m104 = l5;
                                } else {
                                    u64 t26 = (u64)(v17 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)(u32)l4);
                                    At<u64>(loc24, 0x14) = v16;
                                    u32 v47 = At<u32>((void*)t26, 0x1C);
                                    if (!((s32)v47 < (s32)0x1u)) {
                                        u64 v48 = At<u64>(loc24, 0x14);
                                        u64 t27 = (u64)(v17 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x38u);
                                        u64 t28 = (u64)(t27 + 0x20ull);
                                        u64 t29 = (u64)(t27 + 0x28ull);
                                        u64 l9 = 0x0;
                                        for (;;) {
                                            u64 v49 = At<u64>((void*)t28, 0x0);
                                            u64 t30 = (u64)((u8*)v49) + (l9 << 2);
                                            u32 v50 = At<u32>((void*)t30, 0x0);
                                            u64 v51 = At<u64>((void*)r6, 0x8);
                                            if (v51 != 0) {
                                                u32 v52 = At<u32>((void*)v51, 0x0);
                                                if (v52 != v50) {
                                                    u64 v53 = At<u64>((void*)t29, 0x0);
                                                    f32 v54 = At<f32>((void*)r6, 0x10);
                                                    u64 t31 = (u64)((u8*)v53) + (l9 << 2);
                                                    f32 v55 = At<f32>((void*)t31, 0x0);
                                                    f32 t32 = v54 + v55;
                                                    f32 r8 = Fn_Get95003C(self, (u64)v50, (loc24 + 0x0));
                                                    u64 r9 = Fn_710094FFB4(v10, (u64)v50);
                                                    u32 v56 = (u32)At<u8>((void*)r9, 0x18);
                                                    if (((v56 >> 0) & 1) != 0) {
                                                        f32 v57 = At<f32>((void*)r9, 0x10);
                                                        if (!(t32 > v57)) {
                                                            if (((v56 >> 1) & 1) != 0) {
                                                                f32 v58 = At<f32>((void*)r9, 0x10);
                                                                if (!(t32 > v58)) {
                                                                    u32 t33 = (u32)(v56 & 0xFFFFFFFDu);
                                                                    At<u64>((void*)r9, 0x8) = r6;
                                                                    At<u8>((void*)r9, 0x18) = (u8)t33;
                                                                    At<f32>((void*)r9, 0x10) = t32;
                                                                    At<f32>((void*)r9, 0x14) = r8;
                                                                    At<u32>((void*)r9, 0x0) = v50;
                                                                    if (((v56 >> 0) & 1) != 0) {
                                                                        Fn_710095047C(v10, r9);
                                                                    } else {
                                                                        Fn_710094FFC4(v10, r9);
                                                                        u32 v59 = (u32)At<u8>((void*)r9, 0x18);
                                                                        u32 t34 = (u32)(v59 | 0x1u);
                                                                        At<u8>((void*)r9, 0x18) = (u8)t34;
                                                                    }
                                                                }
                                                            } else {
                                                                u32 t35 = (u32)(v56 & 0xFFFFFFFDu);
                                                                At<u64>((void*)r9, 0x8) = r6;
                                                                At<u8>((void*)r9, 0x18) = (u8)t35;
                                                                At<f32>((void*)r9, 0x10) = t32;
                                                                At<f32>((void*)r9, 0x14) = r8;
                                                                At<u32>((void*)r9, 0x0) = v50;
                                                                if (((v56 >> 0) & 1) != 0) {
                                                                    Fn_710095047C(v10, r9);
                                                                } else {
                                                                    Fn_710094FFC4(v10, r9);
                                                                    u32 v60 = (u32)At<u8>((void*)r9, 0x18);
                                                                    u32 t36 = (u32)(v60 | 0x1u);
                                                                    At<u8>((void*)r9, 0x18) = (u8)t36;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        if (((v56 >> 1) & 1) != 0) {
                                                            f32 v61 = At<f32>((void*)r9, 0x10);
                                                            if (!(t32 > v61)) {
                                                                u32 t37 = (u32)(v56 & 0xFFFFFFFDu);
                                                                At<u64>((void*)r9, 0x8) = r6;
                                                                At<u8>((void*)r9, 0x18) = (u8)t37;
                                                                At<f32>((void*)r9, 0x10) = t32;
                                                                At<f32>((void*)r9, 0x14) = r8;
                                                                At<u32>((void*)r9, 0x0) = v50;
                                                                if (((v56 >> 0) & 1) != 0) {
                                                                    Fn_710095047C(v10, r9);
                                                                } else {
                                                                    Fn_710094FFC4(v10, r9);
                                                                    u32 v62 = (u32)At<u8>((void*)r9, 0x18);
                                                                    u32 t38 = (u32)(v62 | 0x1u);
                                                                    At<u8>((void*)r9, 0x18) = (u8)t38;
                                                                }
                                                            }
                                                        } else {
                                                            u32 t39 = (u32)(v56 & 0xFFFFFFFDu);
                                                            At<u64>((void*)r9, 0x8) = r6;
                                                            At<u8>((void*)r9, 0x18) = (u8)t39;
                                                            At<f32>((void*)r9, 0x10) = t32;
                                                            At<f32>((void*)r9, 0x14) = r8;
                                                            At<u32>((void*)r9, 0x0) = v50;
                                                            if (((v56 >> 0) & 1) != 0) {
                                                                Fn_710095047C(v10, r9);
                                                            } else {
                                                                Fn_710094FFC4(v10, r9);
                                                                u32 v63 = (u32)At<u8>((void*)r9, 0x18);
                                                                u32 t40 = (u32)(v63 | 0x1u);
                                                                At<u8>((void*)r9, 0x18) = (u8)t40;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 v64 = At<u64>((void*)t29, 0x0);
                                                f32 v65 = At<f32>((void*)r6, 0x10);
                                                u64 t41 = (u64)((u8*)v64) + (l9 << 2);
                                                f32 v66 = At<f32>((void*)t41, 0x0);
                                                f32 t42 = v65 + v66;
                                                f32 r18 = Fn_Get95003C(self, (u64)v50, (loc24 + 0x0));
                                                u64 r19 = Fn_710094FFB4(v10, (u64)v50);
                                                u32 v67 = (u32)At<u8>((void*)r19, 0x18);
                                                if (((v67 >> 0) & 1) != 0) {
                                                    f32 v68 = At<f32>((void*)r19, 0x10);
                                                    if (!(t42 > v68)) {
                                                        if (((v67 >> 1) & 1) != 0) {
                                                            f32 v69 = At<f32>((void*)r19, 0x10);
                                                            if (!(t42 > v69)) {
                                                                u32 t43 = (u32)(v67 & 0xFFFFFFFDu);
                                                                At<u64>((void*)r19, 0x8) = r6;
                                                                At<u8>((void*)r19, 0x18) = (u8)t43;
                                                                At<f32>((void*)r19, 0x10) = t42;
                                                                At<f32>((void*)r19, 0x14) = r18;
                                                                At<u32>((void*)r19, 0x0) = v50;
                                                                if (((v67 >> 0) & 1) != 0) {
                                                                    Fn_710095047C(v10, r19);
                                                                } else {
                                                                    Fn_710094FFC4(v10, r19);
                                                                    u32 v70 = (u32)At<u8>((void*)r19, 0x18);
                                                                    u32 t44 = (u32)(v70 | 0x1u);
                                                                    At<u8>((void*)r19, 0x18) = (u8)t44;
                                                                }
                                                            }
                                                        } else {
                                                            u32 t45 = (u32)(v67 & 0xFFFFFFFDu);
                                                            At<u64>((void*)r19, 0x8) = r6;
                                                            At<u8>((void*)r19, 0x18) = (u8)t45;
                                                            At<f32>((void*)r19, 0x10) = t42;
                                                            At<f32>((void*)r19, 0x14) = r18;
                                                            At<u32>((void*)r19, 0x0) = v50;
                                                            if (((v67 >> 0) & 1) != 0) {
                                                                Fn_710095047C(v10, r19);
                                                            } else {
                                                                Fn_710094FFC4(v10, r19);
                                                                u32 v71 = (u32)At<u8>((void*)r19, 0x18);
                                                                u32 t46 = (u32)(v71 | 0x1u);
                                                                At<u8>((void*)r19, 0x18) = (u8)t46;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (((v67 >> 1) & 1) != 0) {
                                                        f32 v72 = At<f32>((void*)r19, 0x10);
                                                        if (!(t42 > v72)) {
                                                            u32 t47 = (u32)(v67 & 0xFFFFFFFDu);
                                                            At<u64>((void*)r19, 0x8) = r6;
                                                            At<u8>((void*)r19, 0x18) = (u8)t47;
                                                            At<f32>((void*)r19, 0x10) = t42;
                                                            At<f32>((void*)r19, 0x14) = r18;
                                                            At<u32>((void*)r19, 0x0) = v50;
                                                            if (((v67 >> 0) & 1) != 0) {
                                                                Fn_710095047C(v10, r19);
                                                            } else {
                                                                Fn_710094FFC4(v10, r19);
                                                                u32 v73 = (u32)At<u8>((void*)r19, 0x18);
                                                                u32 t48 = (u32)(v73 | 0x1u);
                                                                At<u8>((void*)r19, 0x18) = (u8)t48;
                                                            }
                                                        }
                                                    } else {
                                                        u32 t49 = (u32)(v67 & 0xFFFFFFFDu);
                                                        At<u64>((void*)r19, 0x8) = r6;
                                                        At<u8>((void*)r19, 0x18) = (u8)t49;
                                                        At<f32>((void*)r19, 0x10) = t42;
                                                        At<f32>((void*)r19, 0x14) = r18;
                                                        At<u32>((void*)r19, 0x0) = v50;
                                                        if (((v67 >> 0) & 1) != 0) {
                                                            Fn_710095047C(v10, r19);
                                                        } else {
                                                            Fn_710094FFC4(v10, r19);
                                                            u32 v74 = (u32)At<u8>((void*)r19, 0x18);
                                                            u32 t50 = (u32)(v74 | 0x1u);
                                                            At<u8>((void*)r19, 0x18) = (u8)t50;
                                                        }
                                                    }
                                                }
                                            }
                                            u64 v75 = (u64)(s32)At<u32>((void*)t26, 0x1C);
                                            if ((s64)(u64)((u64)l9 + 0x1) < (s64)v75) {
                                                l9 = (u64)((u64)l9 + 0x1);
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u32 v76 = (u32)At<u8>((void*)r6, 0x18);
                                    u64 v77 = At<u64>(loc8, 0x8);
                                    u32 t51 = (u32)(v76 | 0x2u);
                                    u64 v78 = At<u64>(loc24, 0x14);
                                    At<u8>((void*)r6, 0x18) = (u8)t51;
                                    m105 = v78;
                                    m102 = v77;
                                    m103 = 0x38;
                                    m104 = 0x23624;
                                }
                                if ((u32)m105 != (u32)m102) {
                                    u64 nl3 = m102;
                                    u64 nl4 = m103;
                                    u64 nl5 = m104;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m106 = 0x0;
                                    break;
                                }
                            }
                        }
                        m110 = m106;
                        break;
                    }
                } else {
                    if (t0 != (u64)((u64)l0 + 0x8)) {
                        l0 = (u64)((u64)l0 + 0x8);
                        continue;
                    } else {
                        m110 = 0x3;
                        break;
                    }
                }
            }
            m113 = m110;
        }
        return m113;
    }
}
