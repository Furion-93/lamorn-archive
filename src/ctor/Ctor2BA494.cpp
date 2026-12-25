// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
f32 Fn_71002BA11C(void*, u64, void*, void*, f32) __asm__("Fn_71002BA11C") NOCAPTURE;
void Fn_71002BA9D4(u64, void*, void*, u64, u64, f32) __asm__("Fn_71002BA9D4") NOCAPTURE;
void Fn_71002BAEF0(void*, u64, void*, f32) __asm__("Fn_71002BAEF0");
void Fn_71002C1194(u64, void*, void*, u64, u64, f32) __asm__("Fn_71002C1194") NOCAPTURE;
u64 Fn_Get2BA7E8(void*, void*, void*) __asm__("_Z9Get2BA7E8P9Obj2BA7E8PhS1_ff") NOCAPTURE;
u64 Fn_InSameArea2C1010(u64, void*, u64) __asm__("_Z16InSameArea2C1010P11World2C1010P16AreaEntity2C1010P16AreaParams2C1010");
void Fn_Init2BADB0(void*, void*) __asm__("_Z10Init2BADB0P9Obj2BADB0Ph");
void Fn_LocalPoint2BFAFC_Update(u64, void*) __asm__("_ZN16LocalPoint2BFAFC6UpdateEPKf") NOCAPTURE;

struct Obj2BA494 {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x14];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x30];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x10C];
    f32 mUnk200;  // 0x200
    u8 mPad204[0x20];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
    u8 mUnk230;  // 0x230
    u8 mUnk231;  // 0x231
    u8 mUnk232;  // 0x232
};

void Fn_71002BA494(Obj2BA494* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_71002BA494");

// 0x71002BA494
void Fn_71002BA494(Obj2BA494* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk22C;
    if (!(v0 != 0)) {
        u64 v1 = At<u64>(a2, 0x20);
        u64 v2 = At<u64>((void*)v1, 0x38);
        u64 v3 = At<u64>((void*)v2, 0x3C);
        u32 v4 = At<u32>((void*)v2, 0x44);
        At<u64>(frame, 0x10) = v3;
        u64 v5 = At<u64>(a2, 0xA8);
        At<u32>(frame, 0x18) = v4;
        u32 v6 = (u32)At<u8>((void*)v5, 0xD13);
        if (v6 != 0) {
            u32 v7 = (u32)self->mUnk232;
            if (v7 != 0) {
                u64 v8 = (u64)(s32)At<u32>((void*)v5, 0x18);
                u64 t0 = (u64)((u64)(u64)((u8*)v5 + 0x20) + (u64)(u64)((u8*)v8 - 0x1) * 0x58ull);
                u32 v9 = At<u32>((void*)t0, 0x8);
                if (!((u32)(v9 + 0x1u) == 0)) {
                    u64 t1 = (u64)((u64)(u64)((u8*)v8 - 0x1) * 0x58ull);
                    u64 t2 = (u64)((u8*)v5 + 0x20) + t1;
                    u64 v10 = At<u64>((void*)t2, 0x0);
                    u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x0);
                    if (!((u32)v11 == 0)) {
                        u64 v12 = At<u64>((void*)v10, 0x8);
                        u64 t3 = (u64)(v11 << 3);
                        u64 l0 = v12;
                        u64 l1 = t3;
                        for (;;) {
                            u64 v13 = At<u64>((void*)l0, 0x0);
                            u64 t4 = (u64)(v13 + 0x235F0ull);
                            u32 v14 = At<u32>((void*)t4, 0x34);
                            if (v14 == v9) {
                                f32 v15 = At<f32>(self, 0xA8);  // cold
                                f32 v16 = At<f32>(self, 0xAC);  // cold
                                f32 v17 = At<f32>((void*)t4, 0x8);  // cold
                                f32 v18 = At<f32>((void*)t4, 0xC);  // cold
                                u64 t5 = (u64)((u64)(u64)((u8*)v5 + 0x20) + (u64)(u64)((u8*)v8 - 0x1) * 0x58ull);  // cold
                                f32 v19 = At<f32>(self, 0xB0);  // cold
                                f32 t6 = v15 - v18;  // cold
                                f32 v20 = At<f32>((void*)t4, 0x18);  // cold
                                f32 v21 = At<f32>((void*)t4, 0x1C);  // cold
                                f32 t7 = v16 - v21;  // cold
                                f32 v22 = At<f32>((void*)t4, 0x28);  // cold
                                f32 v23 = At<f32>((void*)t4, 0x2C);  // cold
                                f32 t8 = v19 - v23;  // cold
                                f32 v24 = At<f32>((void*)t4, 0x0);  // cold
                                f32 v25 = At<f32>((void*)t4, 0x4);  // cold
                                f32 t9 = t7 * v20;  // cold
                                f32 v26 = At<f32>((void*)t4, 0x10);  // cold
                                f32 v27 = At<f32>((void*)t4, 0x14);  // cold
                                f32 t10 = t7 * v26;  // cold
                                f32 t11 = __builtin_elementwise_fma(v24, t6, t10);  // cold
                                f32 t12 = t7 * v27;  // cold
                                f32 t13 = __builtin_elementwise_fma(v25, t6, t12);  // cold
                                f32 v28 = At<f32>((void*)t4, 0x20);  // cold
                                f32 v29 = At<f32>((void*)t4, 0x24);  // cold
                                f32 t14 = __builtin_elementwise_fma(v17, t6, t9);  // cold
                                f32 t15 = __builtin_elementwise_fma(v22, t8, t14);  // cold
                                f32 t16 = __builtin_elementwise_fma(v28, t8, t11);  // cold
                                f32 t17 = __builtin_elementwise_fma(v29, t8, t13);  // cold
                                At<f32>((void*)t5, 0x14) = t15;  // cold
                                At<f32>((void*)t5, 0xC) = t16;  // cold
                                At<f32>((void*)t5, 0x10) = t17;  // cold
                                break;  // cold
                            } else {
                                u64 t18 = (u64)(l1 - 0x8ull);
                                if (l1 != 0x8ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                                    u64 nl1 = t18;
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
        } else {
            f32 v30 = At<f32>(frame, 0x10);
            f32 v31 = At<f32>(frame, 0x14);
            f32 v32 = At<f32>(frame, 0x18);
            f32 t19 = v30 + 0.0f;
            f32 v33 = G_71013BECC4;
            f32 t20 = v32 + 0.0f;
            u32 v34 = self->mUnkF0;
            f32 t21 = v31 + v33;
            At<f32>(frame, 0x18) = t20;
            At<f32>(frame, 0x10) = t19;
            At<f32>(frame, 0x14) = t21;
            if ((u32)(v34 + 0x1u) != 0) {
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v34);
                if (ent0) {
                    u64 v35 = (u64)ent0;
                    u64 v38 = At<u64>((void*)v35, 0x20);
                    if (!(v38 == 0)) {
                        u64 r0 = Fn_InSameArea2C1010(a1, a2, v38);
                        if (!((((u32)r0 >> 0) & 1) == 0)) {
                            u64 v39 = At<u64>((void*)v38, 0x38);
                            u64 v40 = At<u64>((void*)v39, 0x3C);
                            u32 v41 = At<u32>((void*)v39, 0x44);
                            At<u32>(frame, 0x8) = v41;
                            u64 v42 = At<u64>(a2, 0xA8);
                            At<u64>(frame, 0x0) = v40;
                            u64 v43 = (u64)(s32)At<u32>((void*)v42, 0x18);
                            u64 t26 = (u64)((u64)(u64)((u8*)v42 + 0x18) + (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0x58u);
                            u64 t27 = (u64)(t26 - 0x50ull);
                            Fn_LocalPoint2BFAFC_Update(t27, (frame + 0x0));
                            u64 v44 = At<u64>(frame, 0x0);
                            At<u64>(self, 0xA8) = v44;
                            u32 v45 = At<u32>(frame, 0x8);
                            At<u32>(self, 0xB0) = v45;
                        }
                    }
                }
            } else {
                u32 v46 = (u32)self->mUnk232;
                if (v46 != 0) {
                    u64 v47 = (u64)(s32)At<u32>((void*)v5, 0x18);
                    u64 t28 = (u64)((u64)(u64)((u8*)v5 + 0x20) + (u64)(u64)((u8*)v47 - 0x1) * 0x58ull);
                    u32 v48 = At<u32>((void*)t28, 0x8);
                    if (!((u32)(v48 + 0x1u) == 0)) {
                        u64 t29 = (u64)((u64)(u64)((u8*)v47 - 0x1) * 0x58ull);
                        u64 t30 = (u64)((u8*)v5 + 0x20) + t29;
                        u64 v49 = At<u64>((void*)t30, 0x0);
                        u64 v50 = (u64)(s32)At<u32>((void*)v49, 0x0);
                        if (!((u32)v50 == 0)) {
                            u64 v51 = At<u64>((void*)v49, 0x8);
                            u64 t31 = (u64)(v50 << 3);
                            u64 l2 = v51;
                            u64 l3 = t31;
                            for (;;) {
                                u64 v52 = At<u64>((void*)l2, 0x0);
                                u64 t32 = (u64)(v52 + 0x235F0ull);
                                u32 v53 = At<u32>((void*)t32, 0x34);
                                if (v53 == v48) {
                                    f32 v54 = At<f32>(self, 0xA8);
                                    f32 v55 = At<f32>(self, 0xAC);
                                    f32 v56 = At<f32>((void*)t32, 0x8);
                                    f32 v57 = At<f32>((void*)t32, 0xC);
                                    u64 t33 = (u64)((u64)(u64)((u8*)v5 + 0x20) + (u64)(u64)((u8*)v47 - 0x1) * 0x58ull);
                                    f32 v58 = At<f32>(self, 0xB0);
                                    f32 t34 = v54 - v57;
                                    f32 v59 = At<f32>((void*)t32, 0x18);
                                    f32 v60 = At<f32>((void*)t32, 0x1C);
                                    f32 t35 = v55 - v60;
                                    f32 v61 = At<f32>((void*)t32, 0x28);
                                    f32 v62 = At<f32>((void*)t32, 0x2C);
                                    f32 t36 = v58 - v62;
                                    f32 v63 = At<f32>((void*)t32, 0x0);
                                    f32 v64 = At<f32>((void*)t32, 0x4);
                                    f32 t37 = t35 * v59;
                                    f32 v65 = At<f32>((void*)t32, 0x10);
                                    f32 v66 = At<f32>((void*)t32, 0x14);
                                    f32 t38 = t35 * v65;
                                    f32 t39 = __builtin_elementwise_fma(v63, t34, t38);
                                    f32 t40 = t35 * v66;
                                    f32 t41 = __builtin_elementwise_fma(v64, t34, t40);
                                    f32 v67 = At<f32>((void*)t32, 0x20);
                                    f32 v68 = At<f32>((void*)t32, 0x24);
                                    f32 t42 = __builtin_elementwise_fma(v56, t34, t37);
                                    f32 t43 = __builtin_elementwise_fma(v61, t36, t42);
                                    f32 t44 = __builtin_elementwise_fma(v67, t36, t39);
                                    f32 t45 = __builtin_elementwise_fma(v68, t36, t41);
                                    At<f32>((void*)t33, 0x14) = t43;
                                    At<f32>((void*)t33, 0xC) = t44;
                                    At<f32>((void*)t33, 0x10) = t45;
                                    break;
                                } else {
                                    u64 t46 = (u64)(l3 - 0x8ull);
                                    if (l3 != 0x8ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                        u64 nl3 = t46;
                                        l2 = nl2;
                                        l3 = nl3;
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
        u64 v69 = At<u64>(a2, 0x20);
        u64 v70 = At<u64>((void*)v69, 0x38);
        f32 v71 = At<f32>((void*)v70, 0x38);
        f32 v72 = At<f32>((void*)v70, 0x8);
        f32 v73 = At<f32>((void*)v70, 0x18);
        f32 v74 = At<f32>((void*)v70, 0x28);
        f32 t47 = v71 * v72;
        f32 t48 = v71 * v73;
        f32 t49 = v71 * v74;
        f32 v75 = At<f32>(frame, 0x10);
        f32 v76 = At<f32>(frame, 0x14);
        f32 t50 = t47 + v75;
        f32 v77 = At<f32>(frame, 0x18);
        f32 t51 = t48 + v76;
        f32 t52 = t49 + v77;
        At<f32>(frame, 0x0) = t50;
        At<f32>(frame, 0x4) = t51;
        At<f32>(frame, 0x8) = t52;
        f32 r2 = Fn_71002BA11C(self, a1, a2, (frame + 0x10), f0);
        self->mUnk200 = r2;
        u32 v78 = self->mUnk22C;
        u64 v79 = At<u64>(a2, 0xA8);
        if (v78 != 0) {
            if (!(v78 != 0x1u)) {
                u64 v80 = At<u64>((void*)v79, 0x8);
                if (!(v80 == 0)) {
                    u32 v81 = self->mUnk224;
                    Fn_71002C1194(v80, (frame + 0x0), (frame + 0x10), (u64)v81, 0x0, r2);
                }
            }
        } else {
            u32 v82 = self->mUnk224;
            Fn_71002BA9D4(v79, (frame + 0x0), (frame + 0x10), (u64)v82, 0x1, r2);
        }
        u64 v83 = At<u64>(frame, 0x0);
        At<u64>(self, 0x9C) = v83;
        u32 v84 = At<u32>(frame, 0x8);
        self->mUnkA4 = v84;
        Fn_71002BAEF0(self, a1, a2, f0);
        self->mUnk231 = 0x0;
        u64 r6 = Fn_Get2BA7E8(self, a2, (frame + 0x10));
        if ((((u32)r6 >> 0) & 1) != 0) {
            for (;;) {
                Fn_Init2BADB0(self, a2);
                self->mUnk230 = 0x0;
                u64 v85 = At<u64>(a2, 0x20);
                u64 v86 = At<u64>((void*)v85, 0x38);
                u64 v87 = At<u64>((void*)v86, 0x3C);
                u32 v88 = At<u32>((void*)v86, 0x44);
                self->mUnk98 = v88;
                self->mUnk90 = v87;
                u64 r8 = Fn_Get2BA7E8(self, a2, (frame + 0x10));
                if ((((u32)r8 >> 0) & 1) != 0) {
                    continue;
                } else {
                    u32 v89 = (u32)self->mUnk230;
                    if (v89 == 0) {
                        break;
                    } else {
                        continue;
                    }
                }
            }
        } else {
            u32 v90 = (u32)self->mUnk230;
            if (v90 != 0) {
                for (;;) {
                    Fn_Init2BADB0(self, a2);
                    self->mUnk230 = 0x0;
                    u64 v91 = At<u64>(a2, 0x20);
                    u64 v92 = At<u64>((void*)v91, 0x38);
                    u64 v93 = At<u64>((void*)v92, 0x3C);
                    u32 v94 = At<u32>((void*)v92, 0x44);
                    self->mUnk98 = v94;
                    self->mUnk90 = v93;
                    u64 r10 = Fn_Get2BA7E8(self, a2, (frame + 0x10));
                    if ((((u32)r10 >> 0) & 1) != 0) {
                        continue;
                    } else {
                        u32 v95 = (u32)self->mUnk230;
                        if (v95 == 0) {
                            break;
                        } else {
                            continue;
                        }
                    }
                }
            }
        }
        u64 v96 = At<u64>(a2, 0x20);
        u64 v97 = At<u64>((void*)v96, 0x38);
        u64 v98 = At<u64>((void*)v97, 0x3C);
        u32 v99 = At<u32>((void*)v97, 0x44);
        self->mUnkBC = v99;
        At<u64>(self, 0xB4) = v98;
    }
}
