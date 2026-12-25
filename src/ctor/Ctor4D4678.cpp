// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Floats3f Fn_710019C3D0(u64, void*) __asm__("Fn_710019C3D0");
Result Fn_71001C4968(void*, u64, void*, u64, u64, f32, f32, f32) __asm__("Fn_71001C4968");
void Fn_71004D4B0C(void*, void*) __asm__("Fn_71004D4B0C");
void Fn_71004D51A0(void*, void*) __asm__("Fn_71004D51A0");
void Fn_71004DA52C(void*, u64, u64) __asm__("Fn_71004DA52C");

struct Obj4D4678 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x5C];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x164];
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x4];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x84];
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0xC];
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x8];
    u64 mUnk2F8;  // 0x2F8
    u8 mPad300[0x8];
    u32 mUnk308;  // 0x308
    u8 mUnk30C;  // 0x30C
    u8 mPad30D[0x3];
    f32 mUnk310;  // 0x310
    f32 mUnk314;  // 0x314
    f32 mUnk318;  // 0x318
    u8 mUnk31C;  // 0x31C
    u8 mPad31D[0xF];
    u8 mUnk32C;  // 0x32C
    u8 mPad32D[0x7];
    f32 mUnk334;  // 0x334
    u8 mPad338[0x8];
    u8 mUnk340;  // 0x340
    u8 mUnk341;  // 0x341
};

void Init4D4678(Obj4D4678* self, u8* a1, f32 f0);

// 0x71004D4678
void Init4D4678(Obj4D4678* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x14];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        self->mUnk248 = 0x0;
        self->mUnk250 = 0x0;
        self->mUnk2D8 = 0x0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x38);
        f32 v3 = At<f32>((void*)v2, 0x3C);
        f32 v4 = At<f32>((void*)v2, 0x40);
        f32 v5 = At<f32>((void*)v2, 0x44);
        u64 v6 = self->mUnk30;
        u32 v7 = (u32)At<u8>((void*)v6, 0x64);
        if (v7 != 0) {
            u32 v8 = (u32)self->mUnk32C;
            if (v8 == 0) {
                At<u32>(self, 0x330) = 0x0;
            } else {
                u32 v9 = self->mUnk80;
                EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, v9, 0xFBBDACDu);
                if (ent0) {
                    u64 v10 = (u64)ent0;
                    u64 v15 = At<u64>((void*)v10, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x80);
                    u64 r1 = ((u64 (*)(u64, void*))v16)(v10, a1);
                    if (!(r1 == 0)) {
                        u64 v17 = At<u64>(a1, 0x6F02B8);
                        u64 m4;
                        if (v17 == 0) {
                            Fn_710017316C(a1);  // cold
                            u64 v18 = At<u64>(a1, 0x6F02B8);  // cold
                            m4 = v18;  // cold
                        } else {
                            m4 = v17;
                        }
                        Floats3f r3 = Fn_710019C3D0(m4, (u8*)r1 + 0x10);
                        f32 v19 = At<f32>(self, 0x320);
                        f32 t5 = v19 + r3.f0;
                        f32 v20 = At<f32>(self, 0x324);
                        f32 t6 = r3.f1 + v20;
                        At<f32>(self, 0x320) = t5;
                        f32 v21 = At<f32>(self, 0x328);
                        At<f32>(self, 0x324) = t6;
                        f32 t7 = r3.f2 + v21;
                        At<f32>(self, 0x328) = t7;
                    }
                }
                u32 v22 = (u32)self->mUnk32C;
                if (v22 == 0) {
                    At<u32>(self, 0x330) = 0x0;
                } else {
                    f32 v23 = At<f32>(self, 0x320);
                    f32 t8 = __builtin_fabsf(v3 - v23);
                    f32 v24 = At<f32>(G_71013BEA10, 0);
                    if (t8 < v24) {
                        f32 v25 = At<f32>(self, 0x324);
                        f32 t9 = __builtin_fabsf(v4 - v25);
                        if (!(t9 < v24)) {
                            At<u32>(self, 0x330) = 0x0;
                        } else {
                            f32 v26 = At<f32>(self, 0x328);
                            f32 t10 = __builtin_fabsf(v5 - v26);
                            if (!(t10 < v24)) {
                                At<u32>(self, 0x330) = 0x0;
                            } else {
                                f32 v27 = At<f32>(self, 0x330);
                                f32 t11 = v27 + f0;
                                At<f32>(self, 0x330) = t11;
                            }
                        }
                    } else {
                        At<u32>(self, 0x330) = 0x0;
                    }
                }
            }
        }
        f32 v28 = self->mUnk334;
        f32 t12 = v28 - f0;
        u32 v29 = (u32)self->mUnk341;
        f32 t13 = 0.0f - t12;
        f32 t14 = (t13 >= 0.0f) ? 0.0f : t12;
        self->mUnk334 = t14;
        if (v29 != 0) {
            u32 v30 = (u32)self->mUnk340;
            if (v30 == 0) {
                u32 v31 = (u32)self->mUnk30C;
                f32 m75;
                f32 m74;
                if (v31 == 0) {
                    u64 v32 = At<u64>(a1, 0x10);
                    u64 v33 = At<u64>((void*)v32, 0x8);
                    u64 t15 = (u64)((u8*)v33) + 0x7F5D0ull;
                    u64 v34 = At<u64>((void*)t15, 0x0);
                    u64 v35 = self->mUnk20;
                    u32 v36 = At<u32>((void*)v35, 0x18);
                    new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v34 + 0x338, (u64)v36, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                    u64 v37 = At<u64>(locC, 0x0);
                    u64 v38 = At<u64>(locC, 0x8);
                    u32 v39 = (u32)self->mUnk30C;
                    self->mUnk2F8 = v37;
                    At<u64>(self, 0x300) = v38;
                    u32 v40 = At<u32>(locC, 0x10);
                    self->mUnk308 = v40;
                    if (!(v39 != 0)) {
                        self->mUnk30C = 0x1;
                    }
                    u64 v41 = At<u64>(a1, 0x6F0268);
                    f32 v42 = At<f32>(self, 0x300);
                    f32 v43 = At<f32>((void*)v41, 0xA4);
                    m75 = v43;
                    m74 = v42;
                } else {
                    f32 v44 = At<f32>(self, 0x300);
                    f32 v45 = At<f32>(G_71013BE780, 0);
                    f32 t16 = v44 + v45;
                    u64 v46 = At<u64>(a1, 0x6F0268);
                    f32 v47 = At<f32>((void*)v46, 0xA4);
                    f32 m72;
                    f32 m71;
                    if (t16 < v47) {
                        u64 v48 = At<u64>(a1, 0x10);
                        u64 v49 = At<u64>((void*)v48, 0x8);
                        u64 t17 = (u64)((u8*)v49) + 0x7F5D0ull;
                        u64 v50 = At<u64>((void*)t17, 0x0);
                        u64 v51 = self->mUnk20;
                        u32 v52 = At<u32>((void*)v51, 0x18);
                        new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v50 + 0x338, (u64)v52, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                        u64 v53 = At<u64>(locC, 0x0);
                        u64 v54 = At<u64>(locC, 0x8);
                        u32 v55 = (u32)self->mUnk30C;
                        self->mUnk2F8 = v53;
                        At<u64>(self, 0x300) = v54;
                        u32 v56 = At<u32>(locC, 0x10);
                        self->mUnk308 = v56;
                        if (!(v55 != 0)) {
                            self->mUnk30C = 0x1;
                        }
                        u64 v57 = At<u64>(a1, 0x6F0268);
                        f32 v58 = At<f32>(self, 0x300);
                        f32 v59 = At<f32>((void*)v57, 0xA4);
                        m72 = v59;
                        m71 = v58;
                    } else {
                        m72 = v47;
                        m71 = v44;
                    }
                    m75 = m72;
                    m74 = m71;
                }
                if (!(!(m75 >= m74))) {
                    Fn_71004D51A0(self, a1);
                }
            } else {
                u32 v60 = (u32)self->mUnk31C;
                if (!(v60 == 0)) {
                    u64 v61 = self->mUnk30;
                    u32 v62 = (u32)At<u8>((void*)v61, 0x63);
                    if (!(v62 == 0)) {
                        f32 v63 = self->mUnk310;
                        f32 t18 = v3 - v63;
                        f32 v64 = self->mUnk314;
                        f32 v65 = self->mUnk318;
                        f32 t19 = v4 - v64;
                        f32 t20 = v5 - v65;
                        f32 v66 = At<f32>(G_71013BE964, 0);
                        f32 t21 = t19 * t19;
                        f32 t22 = __builtin_elementwise_fma(t18, t18, t21);
                        f32 v67 = At<f32>((void*)v61, 0x58);
                        f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
                        f32 v68 = At<f32>(G_71013BEE0C, 0);
                        f32 t24 = v67 * v67;
                        f32 v69 = At<f32>(self, 0x330);
                        u32 t25 = (u32)((t23 > v68) ? 1 : 0);
                        u32 t26 = (u32)((!(v69 > v66)) ? 0x0u : t25);
                        if ((!(t23 > t24)) ? t26 != 0x0u : 1) {
                            u32 v70 = (u32)self->mUnk30C;
                            f32 m86;
                            f32 m85;
                            if (v70 == 0) {
                                u64 v71 = At<u64>(a1, 0x10);
                                u64 v72 = At<u64>((void*)v71, 0x8);
                                u64 t27 = (u64)((u8*)v72) + 0x7F5D0ull;
                                u64 v73 = At<u64>((void*)t27, 0x0);
                                u64 v74 = self->mUnk20;
                                u32 v75 = At<u32>((void*)v74, 0x18);
                                new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v73 + 0x338, (u64)v75, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                                u64 v76 = At<u64>(locC, 0x0);
                                u64 v77 = At<u64>(locC, 0x8);
                                u32 v78 = (u32)self->mUnk30C;
                                self->mUnk2F8 = v76;
                                At<u64>(self, 0x300) = v77;
                                u32 v79 = At<u32>(locC, 0x10);
                                self->mUnk308 = v79;
                                if (!(v78 != 0)) {
                                    self->mUnk30C = 0x1;
                                }
                                u64 v80 = At<u64>(a1, 0x6F0268);
                                f32 v81 = At<f32>(self, 0x300);
                                f32 v82 = At<f32>((void*)v80, 0xA4);
                                m86 = v82;
                                m85 = v81;
                            } else {
                                f32 v83 = At<f32>(self, 0x300);
                                f32 v84 = At<f32>(G_71013BE780, 0);
                                f32 t28 = v83 + v84;
                                u64 v85 = At<u64>(a1, 0x6F0268);
                                f32 v86 = At<f32>((void*)v85, 0xA4);
                                f32 m82;
                                f32 m81;
                                if (t28 < v86) {
                                    u64 v87 = At<u64>(a1, 0x10);
                                    u64 v88 = At<u64>((void*)v87, 0x8);
                                    u64 t29 = (u64)((u8*)v88) + 0x7F5D0ull;
                                    u64 v89 = At<u64>((void*)t29, 0x0);
                                    u64 v90 = self->mUnk20;
                                    u32 v91 = At<u32>((void*)v90, 0x18);
                                    new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v89 + 0x338, (u64)v91, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                                    u64 v92 = At<u64>(locC, 0x0);
                                    u64 v93 = At<u64>(locC, 0x8);
                                    u32 v94 = (u32)self->mUnk30C;
                                    self->mUnk2F8 = v92;
                                    At<u64>(self, 0x300) = v93;
                                    u32 v95 = At<u32>(locC, 0x10);
                                    self->mUnk308 = v95;
                                    if (!(v94 != 0)) {
                                        self->mUnk30C = 0x1;
                                    }
                                    u64 v96 = At<u64>(a1, 0x6F0268);
                                    f32 v97 = At<f32>(self, 0x300);
                                    f32 v98 = At<f32>((void*)v96, 0xA4);
                                    m82 = v98;
                                    m81 = v97;
                                } else {
                                    m82 = v86;
                                    m81 = v83;
                                }
                                m86 = m82;
                                m85 = m81;
                            }
                            if (!(!(m86 >= m85))) {
                                Fn_71004D4B0C(self, a1);
                                Fn_71004D51A0(self, a1);
                            }
                        }
                    }
                }
                u64 v99 = (u64)(s32)self->mUnk248;
                if (!((u32)v99 == 0)) {
                    u32 v100 = self->mUnkE0;
                    if (!((u32)(v100 + 0x1u) == 0)) {
                        u64 v101 = At<u64>(a1, 0x6F0260);
                        u64 v102 = (u64)(s32)At<u32>((void*)v101, 0x1068);
                        if (!((u32)v102 == 0)) {
                            u64 v103 = At<u64>((void*)v101, 0x1070);
                            u64 t30 = (u64)(v102 << 3);
                            u64 l0 = v103;
                            u64 l1 = t30;
                            for (;;) {
                                u64 v104 = At<u64>((void*)l0, 0x0);
                                u64 t31 = (u64)((u8*)v104) + 0x23624ull;
                                u32 v105 = At<u32>((void*)t31, 0x0);
                                if (v105 == v100) {
                                    u64 v106 = self->mUnk2E8;
                                    u64 t32 = (u64)(v99 << 2);
                                    u64 l2 = v106;
                                    u64 l3 = t32;
                                    for (;;) {
                                        u32 v107 = At<u32>((void*)l2, 0x0);
                                        Fn_71004DA52C(self, v104, (u64)v107);
                                        u64 t33 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t33;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    break;
                                } else {
                                    u64 t34 = (u64)(l1 - 0x8ull);
                                    if (l1 != 0x8ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x8);
                                        u64 nl1 = t34;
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
                    self->mUnk248 = 0x0;
                    self->mUnk250 = 0x0;
                    self->mUnk2D8 = 0x0;
                }
            }
        } else {
            if (t14 > 0.0f) {
                u32 v108 = (u32)self->mUnk340;
                if (v108 == 0) {
                    u32 v109 = (u32)self->mUnk30C;
                    f32 m130;
                    f32 m129;
                    if (v109 == 0) {
                        u64 v110 = At<u64>(a1, 0x10);
                        u64 v111 = At<u64>((void*)v110, 0x8);
                        u64 t35 = (u64)((u8*)v111) + 0x7F5D0ull;
                        u64 v112 = At<u64>((void*)t35, 0x0);
                        u64 v113 = self->mUnk20;
                        u32 v114 = At<u32>((void*)v113, 0x18);
                        new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v112 + 0x338, (u64)v114, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                        u64 v115 = At<u64>(locC, 0x0);
                        u64 v116 = At<u64>(locC, 0x8);
                        u32 v117 = (u32)self->mUnk30C;
                        self->mUnk2F8 = v115;
                        At<u64>(self, 0x300) = v116;
                        u32 v118 = At<u32>(locC, 0x10);
                        self->mUnk308 = v118;
                        if (!(v117 != 0)) {
                            self->mUnk30C = 0x1;
                        }
                        u64 v119 = At<u64>(a1, 0x6F0268);
                        f32 v120 = At<f32>(self, 0x300);
                        f32 v121 = At<f32>((void*)v119, 0xA4);
                        m130 = v121;
                        m129 = v120;
                    } else {
                        f32 v122 = At<f32>(self, 0x300);
                        f32 v123 = At<f32>(G_71013BE780, 0);
                        f32 t36 = v122 + v123;
                        u64 v124 = At<u64>(a1, 0x6F0268);
                        f32 v125 = At<f32>((void*)v124, 0xA4);
                        f32 m127;
                        f32 m126;
                        if (t36 < v125) {
                            u64 v126 = At<u64>(a1, 0x10);
                            u64 v127 = At<u64>((void*)v126, 0x8);
                            u64 t37 = (u64)((u8*)v127) + 0x7F5D0ull;
                            u64 v128 = At<u64>((void*)t37, 0x0);
                            u64 v129 = self->mUnk20;
                            u32 v130 = At<u32>((void*)v129, 0x18);
                            new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v128 + 0x338, (u64)v130, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                            u64 v131 = At<u64>(locC, 0x0);
                            u64 v132 = At<u64>(locC, 0x8);
                            u32 v133 = (u32)self->mUnk30C;
                            self->mUnk2F8 = v131;
                            At<u64>(self, 0x300) = v132;
                            u32 v134 = At<u32>(locC, 0x10);
                            self->mUnk308 = v134;
                            if (!(v133 != 0)) {
                                self->mUnk30C = 0x1;
                            }
                            u64 v135 = At<u64>(a1, 0x6F0268);
                            f32 v136 = At<f32>(self, 0x300);
                            f32 v137 = At<f32>((void*)v135, 0xA4);
                            m127 = v137;
                            m126 = v136;
                        } else {
                            m127 = v125;
                            m126 = v122;
                        }
                        m130 = m127;
                        m129 = m126;
                    }
                    if (!(!(m130 >= m129))) {
                        Fn_71004D51A0(self, a1);
                    }
                } else {
                    u32 v138 = (u32)self->mUnk31C;
                    if (!(v138 == 0)) {
                        u64 v139 = self->mUnk30;
                        u32 v140 = (u32)At<u8>((void*)v139, 0x63);
                        if (!(v140 == 0)) {
                            f32 v141 = self->mUnk310;
                            f32 t38 = v3 - v141;
                            f32 v142 = self->mUnk314;
                            f32 v143 = self->mUnk318;
                            f32 t39 = v4 - v142;
                            f32 t40 = v5 - v143;
                            f32 v144 = At<f32>(G_71013BE964, 0);
                            [[gnu::nodebug]] f32 t41 = t39 * t39;
                            f32 t42 = __builtin_elementwise_fma(t38, t38, t41);
                            f32 v145 = At<f32>((void*)v139, 0x58);
                            f32 t43 = __builtin_elementwise_fma(t40, t40, t42);
                            f32 v146 = At<f32>(G_71013BEE0C, 0);
                            f32 t44 = v145 * v145;
                            f32 v147 = At<f32>(self, 0x330);
                            u32 t45 = (u32)((t43 > v146) ? 1 : 0);
                            u32 t46 = (u32)((!(v147 > v144)) ? 0x0u : t45);
                            if ((!(t43 > t44)) ? t46 != 0x0u : 1) {
                                u32 v148 = (u32)self->mUnk30C;
                                f32 m141;
                                f32 m140;
                                if (v148 == 0) {
                                    u64 v149 = At<u64>(a1, 0x10);
                                    u64 v150 = At<u64>((void*)v149, 0x8);
                                    u64 t47 = (u64)((u8*)v150) + 0x7F5D0ull;
                                    u64 v151 = At<u64>((void*)t47, 0x0);
                                    u64 v152 = self->mUnk20;
                                    u32 v153 = At<u32>((void*)v152, 0x18);
                                    new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v151 + 0x338, (u64)v153, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                                    u64 v154 = At<u64>(locC, 0x0);
                                    u64 v155 = At<u64>(locC, 0x8);
                                    u32 v156 = (u32)self->mUnk30C;
                                    self->mUnk2F8 = v154;
                                    At<u64>(self, 0x300) = v155;
                                    u32 v157 = At<u32>(locC, 0x10);
                                    self->mUnk308 = v157;
                                    if (!(v156 != 0)) {
                                        self->mUnk30C = 0x1;
                                    }
                                    u64 v158 = At<u64>(a1, 0x6F0268);
                                    f32 v159 = At<f32>(self, 0x300);
                                    f32 v160 = At<f32>((void*)v158, 0xA4);
                                    m141 = v160;
                                    m140 = v159;
                                } else {
                                    f32 v161 = At<f32>(self, 0x300);
                                    f32 v162 = At<f32>(G_71013BE780, 0);
                                    f32 t48 = v161 + v162;
                                    u64 v163 = At<u64>(a1, 0x6F0268);
                                    f32 v164 = At<f32>((void*)v163, 0xA4);
                                    f32 m137;
                                    f32 m136;
                                    if (t48 < v164) {
                                        u64 v165 = At<u64>(a1, 0x10);
                                        u64 v166 = At<u64>((void*)v165, 0x8);
                                        u64 t49 = (u64)((u8*)v166) + 0x7F5D0ull;
                                        u64 v167 = At<u64>((void*)t49, 0x0);
                                        u64 v168 = self->mUnk20;
                                        u32 v169 = At<u32>((void*)v168, 0x18);
                                        new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v167 + 0x338, (u64)v169, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                                        u64 v170 = At<u64>(locC, 0x0);
                                        u64 v171 = At<u64>(locC, 0x8);
                                        u32 v172 = (u32)self->mUnk30C;
                                        self->mUnk2F8 = v170;
                                        At<u64>(self, 0x300) = v171;
                                        u32 v173 = At<u32>(locC, 0x10);
                                        self->mUnk308 = v173;
                                        if (!(v172 != 0)) {
                                            self->mUnk30C = 0x1;
                                        }
                                        u64 v174 = At<u64>(a1, 0x6F0268);
                                        f32 v175 = At<f32>(self, 0x300);
                                        f32 v176 = At<f32>((void*)v174, 0xA4);
                                        m137 = v176;
                                        m136 = v175;
                                    } else {
                                        m137 = v164;
                                        m136 = v161;
                                    }
                                    m141 = m137;
                                    m140 = m136;
                                }
                                if (!(!(m141 >= m140))) {
                                    Fn_71004D4B0C(self, a1);
                                    Fn_71004D51A0(self, a1);
                                }
                            }
                        }
                    }
                    u64 v177 = (u64)(s32)self->mUnk248;
                    if (!((u32)v177 == 0)) {
                        u32 v178 = self->mUnkE0;
                        if (!((u32)(v178 + 0x1u) == 0)) {
                            u64 v179 = At<u64>(a1, 0x6F0260);
                            u64 v180 = (u64)(s32)At<u32>((void*)v179, 0x1068);
                            if (!((u32)v180 == 0)) {
                                u64 v181 = At<u64>((void*)v179, 0x1070);
                                u64 t50 = (u64)(v180 << 3);
                                u64 l4 = v181;
                                u64 l5 = t50;
                                for (;;) {
                                    u64 v182 = At<u64>((void*)l4, 0x0);
                                    u64 t51 = (u64)((u8*)v182) + 0x23624ull;
                                    u32 v183 = At<u32>((void*)t51, 0x0);
                                    if (v183 == v178) {
                                        u64 v184 = self->mUnk2E8;
                                        u64 t52 = (u64)(v177 << 2);
                                        u64 l6 = v184;
                                        u64 l7 = t52;
                                        for (;;) {
                                            u32 v185 = At<u32>((void*)l6, 0x0);
                                            Fn_71004DA52C(self, v182, (u64)v185);
                                            u64 t53 = (u64)(l7 - 0x4ull);
                                            if (l7 != 0x4ull) {
                                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                                u64 nl7 = t53;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        break;
                                    } else {
                                        u64 t54 = (u64)(l5 - 0x8ull);
                                        if (l5 != 0x8ull) {
                                            u64 nl4 = (u64)((u64)l4 + 0x8);
                                            u64 nl5 = t54;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        self->mUnk248 = 0x0;
                        self->mUnk250 = 0x0;
                        self->mUnk2D8 = 0x0;
                    }
                }
            } else {
                u64 v186 = self->mUnk30;
                f32 v187 = At<f32>(self, 0x330);
                f32 v188 = At<f32>((void*)v186, 0x5C);
                if (v187 >= v188) {
                    u32 v189 = (u32)self->mUnk340;
                    if (v189 == 0) {
                        u32 v190 = (u32)self->mUnk30C;
                        f32 m185;
                        f32 m184;
                        if (v190 == 0) {
                            u64 v191 = At<u64>(a1, 0x10);
                            u64 v192 = At<u64>((void*)v191, 0x8);
                            u64 t55 = (u64)((u8*)v192) + 0x7F5D0ull;
                            u64 v193 = At<u64>((void*)t55, 0x0);
                            u64 v194 = self->mUnk20;
                            u32 v195 = At<u32>((void*)v194, 0x18);
                            new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v193 + 0x338, (u64)v195, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                            u64 v196 = At<u64>(locC, 0x0);
                            u64 v197 = At<u64>(locC, 0x8);
                            u32 v198 = (u32)self->mUnk30C;
                            self->mUnk2F8 = v196;
                            At<u64>(self, 0x300) = v197;
                            u32 v199 = At<u32>(locC, 0x10);
                            self->mUnk308 = v199;
                            if (!(v198 != 0)) {
                                self->mUnk30C = 0x1;
                            }
                            u64 v200 = At<u64>(a1, 0x6F0268);
                            f32 v201 = At<f32>(self, 0x300);
                            f32 v202 = At<f32>((void*)v200, 0xA4);
                            m185 = v202;
                            m184 = v201;
                        } else {
                            f32 v203 = At<f32>(self, 0x300);
                            f32 v204 = At<f32>(G_71013BE780, 0);
                            f32 t56 = v203 + v204;
                            u64 v205 = At<u64>(a1, 0x6F0268);
                            f32 v206 = At<f32>((void*)v205, 0xA4);
                            f32 m182;
                            f32 m181;
                            if (t56 < v206) {
                                u64 v207 = At<u64>(a1, 0x10);
                                u64 v208 = At<u64>((void*)v207, 0x8);
                                u64 t57 = (u64)((u8*)v208) + 0x7F5D0ull;
                                u64 v209 = At<u64>((void*)t57, 0x0);
                                u64 v210 = self->mUnk20;
                                u32 v211 = At<u32>((void*)v210, 0x18);
                                new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v209 + 0x338, (u64)v211, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                                u64 v212 = At<u64>(locC, 0x0);
                                u64 v213 = At<u64>(locC, 0x8);
                                u32 v214 = (u32)self->mUnk30C;
                                self->mUnk2F8 = v212;
                                At<u64>(self, 0x300) = v213;
                                u32 v215 = At<u32>(locC, 0x10);
                                self->mUnk308 = v215;
                                if (!(v214 != 0)) {
                                    self->mUnk30C = 0x1;
                                }
                                u64 v216 = At<u64>(a1, 0x6F0268);
                                f32 v217 = At<f32>(self, 0x300);
                                f32 v218 = At<f32>((void*)v216, 0xA4);
                                m182 = v218;
                                m181 = v217;
                            } else {
                                m182 = v206;
                                m181 = v203;
                            }
                            m185 = m182;
                            m184 = m181;
                        }
                        if (!(!(m185 >= m184))) {
                            Fn_71004D51A0(self, a1);
                        }
                    } else {
                        u32 v219 = (u32)self->mUnk31C;
                        if (!(v219 == 0)) {
                            u64 v220 = self->mUnk30;
                            u32 v221 = (u32)At<u8>((void*)v220, 0x63);
                            if (!(v221 == 0)) {
                                f32 v222 = self->mUnk310;
                                f32 t58 = v3 - v222;
                                f32 v223 = self->mUnk314;
                                f32 v224 = self->mUnk318;
                                f32 t59 = v4 - v223;
                                f32 t60 = v5 - v224;
                                f32 v225 = At<f32>(G_71013BE964, 0);
                                f32 t61 = t59 * t59;
                                f32 t62 = __builtin_elementwise_fma(t58, t58, t61);
                                f32 v226 = At<f32>((void*)v220, 0x58);
                                f32 t63 = __builtin_elementwise_fma(t60, t60, t62);
                                f32 v227 = At<f32>(G_71013BEE0C, 0);
                                f32 t64 = v226 * v226;
                                f32 v228 = At<f32>(self, 0x330);
                                u32 t65 = (u32)((t63 > v227) ? 1 : 0);
                                u32 t66 = (u32)((!(v228 > v225)) ? 0x0u : t65);
                                if ((!(t63 > t64)) ? t66 != 0x0u : 1) {
                                    u32 v229 = (u32)self->mUnk30C;
                                    f32 m196;
                                    f32 m195;
                                    if (v229 == 0) {
                                        u64 v230 = At<u64>(a1, 0x10);
                                        u64 v231 = At<u64>((void*)v230, 0x8);
                                        u64 t67 = (u64)((u8*)v231) + 0x7F5D0ull;
                                        u64 v232 = At<u64>((void*)t67, 0x0);
                                        u64 v233 = self->mUnk20;
                                        u32 v234 = At<u32>((void*)v233, 0x18);
                                        new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v232 + 0x338, (u64)v234, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                                        u64 v235 = At<u64>(locC, 0x0);
                                        u64 v236 = At<u64>(locC, 0x8);
                                        u32 v237 = (u32)self->mUnk30C;
                                        self->mUnk2F8 = v235;
                                        At<u64>(self, 0x300) = v236;
                                        u32 v238 = At<u32>(locC, 0x10);
                                        self->mUnk308 = v238;
                                        if (!(v237 != 0)) {
                                            self->mUnk30C = 0x1;
                                        }
                                        u64 v239 = At<u64>(a1, 0x6F0268);
                                        f32 v240 = At<f32>(self, 0x300);
                                        f32 v241 = At<f32>((void*)v239, 0xA4);
                                        m196 = v241;
                                        m195 = v240;
                                    } else {
                                        f32 v242 = At<f32>(self, 0x300);
                                        f32 v243 = At<f32>(G_71013BE780, 0);
                                        f32 t68 = v242 + v243;
                                        u64 v244 = At<u64>(a1, 0x6F0268);
                                        f32 v245 = At<f32>((void*)v244, 0xA4);
                                        f32 m192;
                                        f32 m191;
                                        if (t68 < v245) {
                                            u64 v246 = At<u64>(a1, 0x10);
                                            u64 v247 = At<u64>((void*)v246, 0x8);
                                            u64 t69 = (u64)((u8*)v247) + 0x7F5D0ull;
                                            u64 v248 = At<u64>((void*)t69, 0x0);
                                            u64 v249 = self->mUnk20;
                                            u32 v250 = At<u32>((void*)v249, 0x18);
                                            new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v248 + 0x338, (u64)v250, a1, 0x3, 0x0, 0.0f, 1.0f, 0.25f));
                                            u64 v251 = At<u64>(locC, 0x0);
                                            u64 v252 = At<u64>(locC, 0x8);
                                            u32 v253 = (u32)self->mUnk30C;
                                            self->mUnk2F8 = v251;
                                            At<u64>(self, 0x300) = v252;
                                            u32 v254 = At<u32>(locC, 0x10);
                                            self->mUnk308 = v254;
                                            if (!(v253 != 0)) {
                                                self->mUnk30C = 0x1;
                                            }
                                            u64 v255 = At<u64>(a1, 0x6F0268);
                                            f32 v256 = At<f32>(self, 0x300);
                                            f32 v257 = At<f32>((void*)v255, 0xA4);
                                            m192 = v257;
                                            m191 = v256;
                                        } else {
                                            m192 = v245;
                                            m191 = v242;
                                        }
                                        m196 = m192;
                                        m195 = m191;
                                    }
                                    if (!(!(m196 >= m195))) {
                                        Fn_71004D4B0C(self, a1);
                                        Fn_71004D51A0(self, a1);
                                    }
                                }
                            }
                        }
                        u64 v258 = (u64)(s32)self->mUnk248;
                        if (!((u32)v258 == 0)) {
                            u32 v259 = self->mUnkE0;
                            if (!((u32)(v259 + 0x1u) == 0)) {
                                u64 v260 = At<u64>(a1, 0x6F0260);
                                u64 v261 = (u64)(s32)At<u32>((void*)v260, 0x1068);
                                if (!((u32)v261 == 0)) {
                                    u64 v262 = At<u64>((void*)v260, 0x1070);
                                    u64 t70 = (u64)(v261 << 3);
                                    u64 l8 = v262;
                                    u64 l9 = t70;
                                    for (;;) {
                                        u64 v263 = At<u64>((void*)l8, 0x0);
                                        u64 t71 = (u64)((u8*)v263) + 0x23624ull;
                                        u32 v264 = At<u32>((void*)t71, 0x0);
                                        if (v264 == v259) {
                                            u64 v265 = self->mUnk2E8;
                                            u64 t72 = (u64)(v258 << 2);
                                            u64 l10 = v265;
                                            u64 l11 = t72;
                                            for (;;) {
                                                u32 v266 = At<u32>((void*)l10, 0x0);
                                                Fn_71004DA52C(self, v263, (u64)v266);
                                                u64 t73 = (u64)(l11 - 0x4ull);
                                                if (l11 != 0x4ull) {
                                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                                    u64 nl11 = t73;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            break;
                                        } else {
                                            u64 t74 = (u64)(l9 - 0x8ull);
                                            if (l9 != 0x8ull) {
                                                u64 nl8 = (u64)((u64)l8 + 0x8);
                                                u64 nl9 = t74;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            self->mUnk248 = 0x0;
                            self->mUnk250 = 0x0;
                            self->mUnk2D8 = 0x0;
                        }
                    }
                } else {
                    u32 v267 = (u32)self->mUnk340;
                    if (v267 != 0) {
                        Fn_71004D4B0C(self, a1);
                    }
                }
            }
        }
        u64 v268 = self->mUnk20;
        u64 v269 = At<u64>((void*)v268, 0x38);
        u32 v270 = At<u32>((void*)v269, 0x44);
        u64 v271 = At<u64>((void*)v269, 0x3C);
        At<u64>(self, 0x320) = v271;
        u32 v272 = (u32)self->mUnk32C;
        At<u32>(self, 0x328) = v270;
        if (!(v272 != 0)) {
            self->mUnk32C = 0x1;
        }
    }
}
