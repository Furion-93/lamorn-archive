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

void Fn_710026D69C(u64, void*) __asm__("Fn_710026D69C");
void Fn_710026D6C8(void*) __asm__("_ZN7HitHalfD2Ev");
Result Fn_7100302A90(u64, u64, u64) __asm__("_Z11MakeHitHalf12EntityHandlemS_");
void Fn_710098B120(void*) __asm__("Fn_710098B120");
void Fn_710098B30C(void*, void*) __asm__("_ZN9HitDamage12OptionalInfoaSERK10DamageInfo");
u64 Fn_710098B350(u64, f32) __asm__("Fn_710098B350");
u64 Fn_Get9AF910(void*, void*, u64, u64, void*) __asm__("_Z9Get9AF910P9Obj9AF910Phmmm");
Result Fn_Init98B0EC(u64) __asm__("_Z10Init98B0ECP9Obj98B0EC");
f32 Fn_Ring8428EC_SumUntil(u64, f32) __asm__("_ZNK10Ring8428EC8SumUntilEf");

struct Obj98AEB0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x54];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x55C];
    u32 mUnk5EC;  // 0x5EC
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0x33];
    u32 mUnk624;  // 0x624
    u8 mPad628[0x3C];
    f32 mUnk664;  // 0x664
    u8 mPad668[0xB0];
    u8 mUnk718;  // 0x718
};

void Init98AEB0(Obj98AEB0* self, u8* a1, u64 a2);

// 0x710098AEB0
void Init98AEB0(Obj98AEB0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x1470];
    u32 v0 = (u32)self->mUnk718;
    if (!(v0 != 0xFFu)) {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x21B);
        if (v2 != 0) {
            u64 v3 = self->mUnk30;
            u32 v4 = (u32)At<u8>((void*)v3, 0x219);
            if (v4 == 0) {
                u32 v5 = (u32)At<u8>((void*)v3, 0x21A);
                if (!(v5 == 0)) {
                    f32 v6 = self->mUnk664;
                    u64 t0 = (u64)(a1) + 0x6F0268ull;
                    u64 v7 = At<u64>((void*)t0, 0x0);
                    f32 v8 = At<f32>((void*)v7, 0xA4);
                    f32 t1 = v8 - v6;
                    f32 v9 = At<f32>((void*)v3, 0x214);
                    f32 t2 = v9 - t1;
                    f32 t3 = (t2 >= 0.0f) ? t1 : v9;
                    u64 r0 = Fn_710098B350(a2, t3);
                    u64 v10 = self->mUnk30;
                    u32 v11 = At<u32>((void*)v10, 0x210);
                    if (!((s32)(u32)r0 < (s32)v11)) {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x21C);
                        new ((frame + 0xE58)) Result(Fn_Init98B0EC(a2));
                        u64 v13 = At<u64>(frame, 0x1448);
                        u32 m6;
                        if (v13 == 0) {
                            m6 = 0x3;
                        } else {
                            u64 t4 = (u64)(v13 + 0x1C7Cull);
                            if (!((u64)(u64)((u8*)self + 0x5E4) == t4)) {
                                u64 t5 = (u64)((u8*)v13) + 0x1C88ull;
                                u32 v14 = (u32)At<u8>((void*)t5, 0x0);
                                if (v14 != 0) {
                                    u32 v15 = At<u32>((void*)t4, 0x8);
                                    u64 v16 = At<u64>((void*)t4, 0x0);
                                    At<u64>(self, 0x5E4) = v16;
                                    u32 v17 = (u32)self->mUnk5F0;
                                    self->mUnk5EC = v15;
                                    if (!(v17 != 0)) {
                                        self->mUnk5F0 = 0x1;
                                    }
                                } else {
                                    self->mUnk5F0 = 0x0;
                                }
                            }
                            u32 v18 = At<u32>((void*)v13, 0x1CB0);
                            m6 = v18;
                        }
                        Fn_710098B30C((u8*)self + 0xC0, (frame + 0xE58));
                        u32 v19 = At<u32>(frame, 0x1250);
                        u64 t6 = (u64)((v12 == 0x0u) ? 0x8000ull : 0x80000ull);
                        new ((frame + 0x0)) Result(Fn_7100302A90((u64)v19, t6, 0xFFFFFFFF));
                        u32 v20 = self->mUnk8C;
                        u64 t7 = (u64)((u64)v20 & 0x1FFFFull);
                        u64 t8 = (u64)((u64)(u64)a1 + (t7 << 4));
                        u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                        u64 v21 = At<u64>((void*)t9, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        ((void (*)(u64))v23)(v21);
                        Fn_710026D69C(v21, (frame + 0x0));
                        u32 v24 = self->mUnk624;
                        if (!((u32)(v24 + 0x1u) != 0)) {
                            u32 v25 = At<u32>(frame, 0xDEC);
                            u64 r6 = Fn_Get9AF910(self, a1, (u64)v25, (u64)m6, (frame + 0x80));
                            self->mUnk624 = (u32)r6;
                        }
                        Fn_710026D6C8((frame + 0x0));
                        u32 v26 = (u32)At<u8>(frame, 0x1468);
                        if (!(v26 == 0)) {
                            Fn_710098B120((frame + 0xE58));
                        }
                    }
                }
            } else {
                f32 v27 = self->mUnk664;
                u64 t10 = (u64)(a1) + 0x6F0268ull;
                u64 v28 = At<u64>((void*)t10, 0x0);
                f32 v29 = At<f32>((void*)v28, 0xA4);
                f32 t11 = v29 - v27;
                f32 v30 = At<f32>((void*)v3, 0x20C);
                f32 t12 = v30 - t11;
                f32 t13 = (t12 >= 0.0f) ? t11 : v30;
                f32 r9 = Fn_Ring8428EC_SumUntil(a2, t13);
                u64 v31 = self->mUnk30;
                f32 v32 = At<f32>((void*)v31, 0x208);
                if (r9 >= v32) {
                    u32 v33 = (u32)At<u8>((void*)v31, 0x21C);
                    new ((frame + 0xE58)) Result(Fn_Init98B0EC(a2));
                    u64 v34 = At<u64>(frame, 0x1448);
                    u32 m40;
                    if (v34 == 0) {
                        m40 = 0x3;
                    } else {
                        u64 t14 = (u64)(v34 + 0x1C7Cull);
                        if (!((u64)(u64)((u8*)self + 0x5E4) == t14)) {
                            u64 t15 = (u64)((u8*)v34) + 0x1C88ull;
                            u32 v35 = (u32)At<u8>((void*)t15, 0x0);
                            if (v35 != 0) {
                                u32 v36 = At<u32>((void*)t14, 0x8);
                                u64 v37 = At<u64>((void*)t14, 0x0);
                                At<u64>(self, 0x5E4) = v37;
                                u32 v38 = (u32)self->mUnk5F0;
                                self->mUnk5EC = v36;
                                if (!(v38 != 0)) {
                                    self->mUnk5F0 = 0x1;
                                }
                            } else {
                                self->mUnk5F0 = 0x0;
                            }
                        }
                        u32 v39 = At<u32>((void*)v34, 0x1CB0);
                        m40 = v39;
                    }
                    Fn_710098B30C((u8*)self + 0xC0, (frame + 0xE58));
                    u32 v40 = At<u32>(frame, 0x1250);
                    u64 t16 = (u64)((v33 == 0x0u) ? 0x8000ull : 0x80000ull);
                    new ((frame + 0x0)) Result(Fn_7100302A90((u64)v40, t16, 0xFFFFFFFF));
                    u32 v41 = self->mUnk8C;
                    u64 t17 = (u64)((u64)v41 & 0x1FFFFull);
                    u64 t18 = (u64)((u64)(u64)a1 + (t17 << 4));
                    u64 t19 = (u64)((u8*)t18) + 0x570160ull;
                    u64 v42 = At<u64>((void*)t19, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x10);
                    ((void (*)(u64))v44)(v42);
                    Fn_710026D69C(v42, (frame + 0x0));
                    u32 v45 = self->mUnk624;
                    if (!((u32)(v45 + 0x1u) != 0)) {
                        u32 v46 = At<u32>(frame, 0xDEC);
                        u64 r15 = Fn_Get9AF910(self, a1, (u64)v46, (u64)m40, (frame + 0x80));
                        self->mUnk624 = (u32)r15;
                    }
                    Fn_710026D6C8((frame + 0x0));
                    u32 v47 = (u32)At<u8>(frame, 0x1468);
                    if (!(v47 == 0)) {
                        Fn_710098B120((frame + 0xE58));
                    }
                } else {
                    u32 v48 = (u32)At<u8>((void*)v31, 0x21A);
                    if (!(v48 == 0)) {
                        f32 v49 = self->mUnk664;
                        u64 t20 = (u64)(a1) + 0x6F0268ull;
                        u64 v50 = At<u64>((void*)t20, 0x0);
                        f32 v51 = At<f32>((void*)v50, 0xA4);
                        f32 t21 = v51 - v49;
                        f32 v52 = At<f32>((void*)v31, 0x214);
                        f32 t22 = v52 - t21;
                        f32 t23 = (t22 >= 0.0f) ? t21 : v52;
                        u64 r18 = Fn_710098B350(a2, t23);
                        u64 v53 = self->mUnk30;
                        u32 v54 = At<u32>((void*)v53, 0x210);
                        if (!((s32)(u32)r18 < (s32)v54)) {
                            u32 v55 = (u32)At<u8>((void*)v53, 0x21C);
                            new ((frame + 0xE58)) Result(Fn_Init98B0EC(a2));
                            u64 v56 = At<u64>(frame, 0x1448);
                            u32 m59;
                            if (v56 == 0) {
                                m59 = 0x3;
                            } else {
                                u64 t24 = (u64)(v56 + 0x1C7Cull);
                                if (!((u64)(u64)((u8*)self + 0x5E4) == t24)) {
                                    u64 t25 = (u64)((u8*)v56) + 0x1C88ull;
                                    u32 v57 = (u32)At<u8>((void*)t25, 0x0);
                                    if (v57 != 0) {
                                        u32 v58 = At<u32>((void*)t24, 0x8);
                                        u64 v59 = At<u64>((void*)t24, 0x0);
                                        At<u64>(self, 0x5E4) = v59;
                                        u32 v60 = (u32)self->mUnk5F0;
                                        self->mUnk5EC = v58;
                                        if (!(v60 != 0)) {
                                            self->mUnk5F0 = 0x1;
                                        }
                                    } else {
                                        self->mUnk5F0 = 0x0;
                                    }
                                }
                                u32 v61 = At<u32>((void*)v56, 0x1CB0);
                                m59 = v61;
                            }
                            Fn_710098B30C((u8*)self + 0xC0, (frame + 0xE58));
                            u32 v62 = At<u32>(frame, 0x1250);
                            u64 t26 = (u64)((v55 == 0x0u) ? 0x8000ull : 0x80000ull);
                            new ((frame + 0x0)) Result(Fn_7100302A90((u64)v62, t26, 0xFFFFFFFF));
                            u32 v63 = self->mUnk8C;
                            u64 t27 = (u64)((u64)v63 & 0x1FFFFull);
                            u64 t28 = (u64)((u64)(u64)a1 + (t27 << 4));
                            u64 t29 = (u64)((u8*)t28) + 0x570160ull;
                            u64 v64 = At<u64>((void*)t29, 0x0);
                            u64 v65 = At<u64>((void*)v64, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x10);
                            ((void (*)(u64))v66)(v64);
                            Fn_710026D69C(v64, (frame + 0x0));
                            u32 v67 = self->mUnk624;
                            if (!((u32)(v67 + 0x1u) != 0)) {
                                u32 v68 = At<u32>(frame, 0xDEC);
                                u64 r24 = Fn_Get9AF910(self, a1, (u64)v68, (u64)m59, (frame + 0x80));
                                self->mUnk624 = (u32)r24;
                            }
                            Fn_710026D6C8((frame + 0x0));
                            u32 v69 = (u32)At<u8>(frame, 0x1468);
                            if (!(v69 == 0)) {
                                Fn_710098B120((frame + 0xE58));
                            }
                        }
                    }
                }
            }
        } else {
            new ((frame + 0x0)) Result(Fn_Init98B0EC(a2));
            u32 v70 = (u32)At<u8>(frame, 0x610);
            if (v70 == 0) {
                u64 v71 = self->mUnk30;
                u32 v72 = (u32)At<u8>((void*)v71, 0x219);
                if (v72 == 0) {
                    u32 v73 = (u32)At<u8>((void*)v71, 0x21A);
                    if (!(v73 == 0)) {
                        f32 v74 = self->mUnk664;
                        u64 t30 = (u64)(a1) + 0x6F0268ull;
                        u64 v75 = At<u64>((void*)t30, 0x0);
                        f32 v76 = At<f32>((void*)v75, 0xA4);
                        f32 t31 = v76 - v74;
                        f32 v77 = At<f32>((void*)v71, 0x214);
                        f32 t32 = v77 - t31;
                        f32 t33 = (t32 >= 0.0f) ? t31 : v77;
                        u64 r28 = Fn_710098B350(a2, t33);
                        u64 v78 = self->mUnk30;
                        u32 v79 = At<u32>((void*)v78, 0x210);
                        if (!((s32)(u32)r28 < (s32)v79)) {
                            u32 v80 = (u32)At<u8>((void*)v78, 0x21C);
                            new ((frame + 0xE58)) Result(Fn_Init98B0EC(a2));
                            u64 v81 = At<u64>(frame, 0x1448);
                            u32 m107;
                            if (v81 == 0) {
                                m107 = 0x3;
                            } else {
                                u64 t34 = (u64)(v81 + 0x1C7Cull);
                                if (!((u64)(u64)((u8*)self + 0x5E4) == t34)) {
                                    u64 t35 = (u64)((u8*)v81) + 0x1C88ull;
                                    u32 v82 = (u32)At<u8>((void*)t35, 0x0);
                                    if (v82 != 0) {
                                        u32 v83 = At<u32>((void*)t34, 0x8);
                                        u64 v84 = At<u64>((void*)t34, 0x0);
                                        At<u64>(self, 0x5E4) = v84;
                                        u32 v85 = (u32)self->mUnk5F0;
                                        self->mUnk5EC = v83;
                                        if (!(v85 != 0)) {
                                            self->mUnk5F0 = 0x1;
                                        }
                                    } else {
                                        self->mUnk5F0 = 0x0;
                                    }
                                }
                                u32 v86 = At<u32>((void*)v81, 0x1CB0);
                                m107 = v86;
                            }
                            Fn_710098B30C((u8*)self + 0xC0, (frame + 0xE58));
                            u32 v87 = At<u32>(frame, 0x1250);
                            u64 t36 = (u64)((v80 == 0x0u) ? 0x8000ull : 0x80000ull);
                            new ((frame + 0x0)) Result(Fn_7100302A90((u64)v87, t36, 0xFFFFFFFF));
                            u32 v88 = self->mUnk8C;
                            u64 t37 = (u64)((u64)v88 & 0x1FFFFull);
                            u64 t38 = (u64)((u64)(u64)a1 + (t37 << 4));
                            u64 t39 = (u64)((u8*)t38) + 0x570160ull;
                            u64 v89 = At<u64>((void*)t39, 0x0);
                            u64 v90 = At<u64>((void*)v89, 0x0);
                            u64 v91 = At<u64>((void*)v90, 0x10);
                            ((void (*)(u64))v91)(v89);
                            Fn_710026D69C(v89, (frame + 0x0));
                            u32 v92 = self->mUnk624;
                            if (!((u32)(v92 + 0x1u) != 0)) {
                                u32 v93 = At<u32>(frame, 0xDEC);
                                u64 r34 = Fn_Get9AF910(self, a1, (u64)v93, (u64)m107, (frame + 0x80));
                                self->mUnk624 = (u32)r34;
                            }
                            Fn_710026D6C8((frame + 0x0));
                            u32 v94 = (u32)At<u8>(frame, 0x1468);
                            if (!(v94 == 0)) {
                                Fn_710098B120((frame + 0xE58));
                            }
                        }
                    }
                } else {
                    f32 v95 = self->mUnk664;
                    u64 t40 = (u64)(a1) + 0x6F0268ull;
                    u64 v96 = At<u64>((void*)t40, 0x0);
                    f32 v97 = At<f32>((void*)v96, 0xA4);
                    f32 t41 = v97 - v95;
                    f32 v98 = At<f32>((void*)v71, 0x20C);
                    f32 t42 = v98 - t41;
                    f32 t43 = (t42 >= 0.0f) ? t41 : v98;
                    f32 r37 = Fn_Ring8428EC_SumUntil(a2, t43);
                    u64 v99 = self->mUnk30;
                    f32 v100 = At<f32>((void*)v99, 0x208);
                    if (r37 >= v100) {
                        u32 v101 = (u32)At<u8>((void*)v99, 0x21C);
                        new ((frame + 0xE58)) Result(Fn_Init98B0EC(a2));
                        u64 v102 = At<u64>(frame, 0x1448);
                        u32 m135;
                        if (v102 == 0) {
                            m135 = 0x3;
                        } else {
                            u64 t44 = (u64)(v102 + 0x1C7Cull);
                            if (!((u64)(u64)((u8*)self + 0x5E4) == t44)) {
                                u64 t45 = (u64)((u8*)v102) + 0x1C88ull;
                                u32 v103 = (u32)At<u8>((void*)t45, 0x0);
                                if (v103 != 0) {
                                    u32 v104 = At<u32>((void*)t44, 0x8);
                                    u64 v105 = At<u64>((void*)t44, 0x0);
                                    At<u64>(self, 0x5E4) = v105;
                                    u32 v106 = (u32)self->mUnk5F0;
                                    self->mUnk5EC = v104;
                                    if (!(v106 != 0)) {
                                        self->mUnk5F0 = 0x1;
                                    }
                                } else {
                                    self->mUnk5F0 = 0x0;
                                }
                            }
                            u32 v107 = At<u32>((void*)v102, 0x1CB0);
                            m135 = v107;
                        }
                        Fn_710098B30C((u8*)self + 0xC0, (frame + 0xE58));
                        u32 v108 = At<u32>(frame, 0x1250);
                        u64 t46 = (u64)((v101 == 0x0u) ? 0x8000ull : 0x80000ull);
                        new ((frame + 0x0)) Result(Fn_7100302A90((u64)v108, t46, 0xFFFFFFFF));
                        u32 v109 = self->mUnk8C;
                        u64 t47 = (u64)((u64)v109 & 0x1FFFFull);
                        u64 t48 = (u64)((u64)(u64)a1 + (t47 << 4));
                        u64 t49 = (u64)((u8*)t48) + 0x570160ull;
                        u64 v110 = At<u64>((void*)t49, 0x0);
                        u64 v111 = At<u64>((void*)v110, 0x0);
                        u64 v112 = At<u64>((void*)v111, 0x10);
                        ((void (*)(u64))v112)(v110);
                        Fn_710026D69C(v110, (frame + 0x0));
                        u32 v113 = self->mUnk624;
                        if (!((u32)(v113 + 0x1u) != 0)) {
                            u32 v114 = At<u32>(frame, 0xDEC);
                            u64 r43 = Fn_Get9AF910(self, a1, (u64)v114, (u64)m135, (frame + 0x80));
                            self->mUnk624 = (u32)r43;
                        }
                        Fn_710026D6C8((frame + 0x0));
                        u32 v115 = (u32)At<u8>(frame, 0x1468);
                        if (!(v115 == 0)) {
                            Fn_710098B120((frame + 0xE58));
                        }
                    } else {
                        u32 v116 = (u32)At<u8>((void*)v99, 0x21A);
                        if (!(v116 == 0)) {
                            f32 v117 = self->mUnk664;
                            u64 t50 = (u64)(a1) + 0x6F0268ull;
                            u64 v118 = At<u64>((void*)t50, 0x0);
                            f32 v119 = At<f32>((void*)v118, 0xA4);
                            f32 t51 = v119 - v117;
                            f32 v120 = At<f32>((void*)v99, 0x214);
                            f32 t52 = v120 - t51;
                            f32 t53 = (t52 >= 0.0f) ? t51 : v120;
                            u64 r46 = Fn_710098B350(a2, t53);
                            u64 v121 = self->mUnk30;
                            u32 v122 = At<u32>((void*)v121, 0x210);
                            if (!((s32)(u32)r46 < (s32)v122)) {
                                u32 v123 = (u32)At<u8>((void*)v121, 0x21C);
                                new ((frame + 0xE58)) Result(Fn_Init98B0EC(a2));
                                u64 v124 = At<u64>(frame, 0x1448);
                                u32 m154;
                                if (v124 == 0) {
                                    m154 = 0x3;
                                } else {
                                    u64 t54 = (u64)(v124 + 0x1C7Cull);
                                    if (!((u64)(u64)((u8*)self + 0x5E4) == t54)) {
                                        u64 t55 = (u64)((u8*)v124) + 0x1C88ull;
                                        u32 v125 = (u32)At<u8>((void*)t55, 0x0);
                                        if (v125 != 0) {
                                            u32 v126 = At<u32>((void*)t54, 0x8);
                                            u64 v127 = At<u64>((void*)t54, 0x0);
                                            At<u64>(self, 0x5E4) = v127;
                                            u32 v128 = (u32)self->mUnk5F0;
                                            self->mUnk5EC = v126;
                                            if (!(v128 != 0)) {
                                                self->mUnk5F0 = 0x1;
                                            }
                                        } else {
                                            self->mUnk5F0 = 0x0;
                                        }
                                    }
                                    u32 v129 = At<u32>((void*)v124, 0x1CB0);
                                    m154 = v129;
                                }
                                Fn_710098B30C((u8*)self + 0xC0, (frame + 0xE58));
                                u32 v130 = At<u32>(frame, 0x1250);
                                u64 t56 = (u64)((v123 == 0x0u) ? 0x8000ull : 0x80000ull);
                                new ((frame + 0x0)) Result(Fn_7100302A90((u64)v130, t56, 0xFFFFFFFF));
                                u32 v131 = self->mUnk8C;
                                u64 t57 = (u64)((u64)v131 & 0x1FFFFull);
                                u64 t58 = (u64)((u64)(u64)a1 + (t57 << 4));
                                u64 t59 = (u64)((u8*)t58) + 0x570160ull;
                                u64 v132 = At<u64>((void*)t59, 0x0);
                                u64 v133 = At<u64>((void*)v132, 0x0);
                                u64 v134 = At<u64>((void*)v133, 0x10);
                                ((void (*)(u64))v134)(v132);
                                Fn_710026D69C(v132, (frame + 0x0));
                                u32 v135 = self->mUnk624;
                                if (!((u32)(v135 + 0x1u) != 0)) {
                                    u32 v136 = At<u32>(frame, 0xDEC);
                                    u64 r52 = Fn_Get9AF910(self, a1, (u64)v136, (u64)m154, (frame + 0x80));
                                    self->mUnk624 = (u32)r52;
                                }
                                Fn_710026D6C8((frame + 0x0));
                                u32 v137 = (u32)At<u8>(frame, 0x1468);
                                if (!(v137 == 0)) {
                                    Fn_710098B120((frame + 0xE58));
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v138 = At<u32>(frame, 0x4AC);
                u32 t60 = (u32)(v138 - 0x4u);
                u32 v139 = At<u32>(frame, 0x4DC);
                Fn_710098B120((frame + 0x0));
                if (!(t60 < 0x3u)) {
                    if (!(v139 == 0x2u)) {
                        u64 v140 = self->mUnk30;
                        u32 v141 = (u32)At<u8>((void*)v140, 0x219);
                        if (v141 == 0) {
                            u32 v142 = (u32)At<u8>((void*)v140, 0x21A);
                            if (!(v142 == 0)) {
                                f32 v143 = self->mUnk664;
                                u64 t61 = (u64)(a1) + 0x6F0268ull;
                                u64 v144 = At<u64>((void*)t61, 0x0);
                                f32 v145 = At<f32>((void*)v144, 0xA4);
                                f32 t62 = v145 - v143;
                                f32 v146 = At<f32>((void*)v140, 0x214);
                                f32 t63 = v146 - t62;
                                f32 t64 = (t63 >= 0.0f) ? t62 : v146;
                                u64 r56 = Fn_710098B350(a2, t64);
                                u64 v147 = self->mUnk30;
                                u32 v148 = At<u32>((void*)v147, 0x210);
                                if (!((s32)(u32)r56 < (s32)v148)) {
                                    u32 v149 = (u32)At<u8>((void*)v147, 0x21C);
                                    new ((frame + 0xE58)) Result(Fn_Init98B0EC(a2));
                                    u64 v150 = At<u64>(frame, 0x1448);
                                    u32 m196;
                                    if (v150 == 0) {
                                        m196 = 0x3;
                                    } else {
                                        u64 t65 = (u64)(v150 + 0x1C7Cull);
                                        if (!((u64)(u64)((u8*)self + 0x5E4) == t65)) {
                                            u64 t66 = (u64)((u8*)v150) + 0x1C88ull;
                                            u32 v151 = (u32)At<u8>((void*)t66, 0x0);
                                            if (v151 != 0) {
                                                u32 v152 = At<u32>((void*)t65, 0x8);
                                                u64 v153 = At<u64>((void*)t65, 0x0);
                                                At<u64>(self, 0x5E4) = v153;
                                                u32 v154 = (u32)self->mUnk5F0;
                                                self->mUnk5EC = v152;
                                                if (!(v154 != 0)) {
                                                    self->mUnk5F0 = 0x1;
                                                }
                                            } else {
                                                self->mUnk5F0 = 0x0;
                                            }
                                        }
                                        u32 v155 = At<u32>((void*)v150, 0x1CB0);
                                        m196 = v155;
                                    }
                                    Fn_710098B30C((u8*)self + 0xC0, (frame + 0xE58));
                                    u32 v156 = At<u32>(frame, 0x1250);
                                    u64 t67 = (u64)((v149 == 0x0u) ? 0x8000ull : 0x80000ull);
                                    new ((frame + 0x0)) Result(Fn_7100302A90((u64)v156, t67, 0xFFFFFFFF));
                                    u32 v157 = self->mUnk8C;
                                    u64 t68 = (u64)((u64)v157 & 0x1FFFFull);
                                    u64 t69 = (u64)((u64)(u64)a1 + (t68 << 4));
                                    u64 t70 = (u64)((u8*)t69) + 0x570160ull;
                                    u64 v158 = At<u64>((void*)t70, 0x0);
                                    u64 v159 = At<u64>((void*)v158, 0x0);
                                    u64 v160 = At<u64>((void*)v159, 0x10);
                                    ((void (*)(u64))v160)(v158);
                                    Fn_710026D69C(v158, (frame + 0x0));
                                    u32 v161 = self->mUnk624;
                                    if (!((u32)(v161 + 0x1u) != 0)) {
                                        u32 v162 = At<u32>(frame, 0xDEC);
                                        u64 r62 = Fn_Get9AF910(self, a1, (u64)v162, (u64)m196, (frame + 0x80));
                                        self->mUnk624 = (u32)r62;
                                    }
                                    Fn_710026D6C8((frame + 0x0));
                                    u32 v163 = (u32)At<u8>(frame, 0x1468);
                                    if (!(v163 == 0)) {
                                        Fn_710098B120((frame + 0xE58));
                                    }
                                }
                            }
                        } else {
                            f32 v164 = self->mUnk664;
                            u64 t71 = (u64)(a1) + 0x6F0268ull;
                            u64 v165 = At<u64>((void*)t71, 0x0);
                            f32 v166 = At<f32>((void*)v165, 0xA4);
                            f32 t72 = v166 - v164;
                            f32 v167 = At<f32>((void*)v140, 0x20C);
                            f32 t73 = v167 - t72;
                            f32 t74 = (t73 >= 0.0f) ? t72 : v167;
                            f32 r65 = Fn_Ring8428EC_SumUntil(a2, t74);
                            u64 v168 = self->mUnk30;
                            f32 v169 = At<f32>((void*)v168, 0x208);
                            if (r65 >= v169) {
                                u32 v170 = (u32)At<u8>((void*)v168, 0x21C);
                                new ((frame + 0xE58)) Result(Fn_Init98B0EC(a2));
                                u64 v171 = At<u64>(frame, 0x1448);
                                u32 m232;
                                if (v171 == 0) {
                                    m232 = 0x3;
                                } else {
                                    u64 t75 = (u64)(v171 + 0x1C7Cull);
                                    if (!((u64)(u64)((u8*)self + 0x5E4) == t75)) {
                                        u64 t76 = (u64)((u8*)v171) + 0x1C88ull;
                                        u32 v172 = (u32)At<u8>((void*)t76, 0x0);
                                        if (v172 != 0) {
                                            u32 v173 = At<u32>((void*)t75, 0x8);
                                            u64 v174 = At<u64>((void*)t75, 0x0);
                                            At<u64>(self, 0x5E4) = v174;
                                            u32 v175 = (u32)self->mUnk5F0;
                                            self->mUnk5EC = v173;
                                            if (!(v175 != 0)) {
                                                self->mUnk5F0 = 0x1;
                                            }
                                        } else {
                                            self->mUnk5F0 = 0x0;
                                        }
                                    }
                                    u32 v176 = At<u32>((void*)v171, 0x1CB0);
                                    m232 = v176;
                                }
                                Fn_710098B30C((u8*)self + 0xC0, (frame + 0xE58));
                                u32 v177 = At<u32>(frame, 0x1250);
                                u64 t77 = (u64)((v170 == 0x0u) ? 0x8000ull : 0x80000ull);
                                new ((frame + 0x0)) Result(Fn_7100302A90((u64)v177, t77, 0xFFFFFFFF));
                                u32 v178 = self->mUnk8C;
                                u64 t78 = (u64)((u64)v178 & 0x1FFFFull);
                                u64 t79 = (u64)((u64)(u64)a1 + (t78 << 4));
                                u64 t80 = (u64)((u8*)t79) + 0x570160ull;
                                u64 v179 = At<u64>((void*)t80, 0x0);
                                u64 v180 = At<u64>((void*)v179, 0x0);
                                u64 v181 = At<u64>((void*)v180, 0x10);
                                ((void (*)(u64))v181)(v179);
                                Fn_710026D69C(v179, (frame + 0x0));
                                u32 v182 = self->mUnk624;
                                if (!((u32)(v182 + 0x1u) != 0)) {
                                    u32 v183 = At<u32>(frame, 0xDEC);
                                    u64 r71 = Fn_Get9AF910(self, a1, (u64)v183, (u64)m232, (frame + 0x80));
                                    self->mUnk624 = (u32)r71;
                                }
                                Fn_710026D6C8((frame + 0x0));
                                u32 v184 = (u32)At<u8>(frame, 0x1468);
                                if (!(v184 == 0)) {
                                    Fn_710098B120((frame + 0xE58));
                                }
                            } else {
                                u32 v185 = (u32)At<u8>((void*)v168, 0x21A);
                                if (!(v185 == 0)) {
                                    f32 v186 = self->mUnk664;
                                    u64 t81 = (u64)(a1) + 0x6F0268ull;
                                    u64 v187 = At<u64>((void*)t81, 0x0);
                                    f32 v188 = At<f32>((void*)v187, 0xA4);
                                    f32 t82 = v188 - v186;
                                    f32 v189 = At<f32>((void*)v168, 0x214);
                                    f32 t83 = v189 - t82;
                                    f32 t84 = (t83 >= 0.0f) ? t82 : v189;
                                    u64 r74 = Fn_710098B350(a2, t84);
                                    u64 v190 = self->mUnk30;
                                    u32 v191 = At<u32>((void*)v190, 0x210);
                                    if (!((s32)(u32)r74 < (s32)v191)) {
                                        u32 v192 = (u32)At<u8>((void*)v190, 0x21C);
                                        new ((frame + 0xE58)) Result(Fn_Init98B0EC(a2));
                                        u64 v193 = At<u64>(frame, 0x1448);
                                        u32 m251;
                                        if (v193 == 0) {
                                            m251 = 0x3;
                                        } else {
                                            u64 t85 = (u64)(v193 + 0x1C7Cull);
                                            if (!((u64)(u64)((u8*)self + 0x5E4) == t85)) {
                                                u64 t86 = (u64)((u8*)v193) + 0x1C88ull;
                                                u32 v194 = (u32)At<u8>((void*)t86, 0x0);
                                                if (v194 != 0) {
                                                    u32 v195 = At<u32>((void*)t85, 0x8);
                                                    u64 v196 = At<u64>((void*)t85, 0x0);
                                                    At<u64>(self, 0x5E4) = v196;
                                                    u32 v197 = (u32)self->mUnk5F0;
                                                    self->mUnk5EC = v195;
                                                    if (!(v197 != 0)) {
                                                        self->mUnk5F0 = 0x1;
                                                    }
                                                } else {
                                                    self->mUnk5F0 = 0x0;
                                                }
                                            }
                                            u32 v198 = At<u32>((void*)v193, 0x1CB0);
                                            m251 = v198;
                                        }
                                        Fn_710098B30C((u8*)self + 0xC0, (frame + 0xE58));
                                        u32 v199 = At<u32>(frame, 0x1250);
                                        u64 t87 = (u64)((v192 == 0x0u) ? 0x8000ull : 0x80000ull);
                                        new ((frame + 0x0)) Result(Fn_7100302A90((u64)v199, t87, 0xFFFFFFFF));
                                        u32 v200 = self->mUnk8C;
                                        u64 t88 = (u64)((u64)v200 & 0x1FFFFull);
                                        u64 t89 = (u64)((u64)(u64)a1 + (t88 << 4));
                                        u64 t90 = (u64)((u8*)t89) + 0x570160ull;
                                        u64 v201 = At<u64>((void*)t90, 0x0);
                                        u64 v202 = At<u64>((void*)v201, 0x0);
                                        u64 v203 = At<u64>((void*)v202, 0x10);
                                        ((void (*)(u64))v203)(v201);
                                        Fn_710026D69C(v201, (frame + 0x0));
                                        u32 v204 = self->mUnk624;
                                        if (!((u32)(v204 + 0x1u) != 0)) {
                                            u32 v205 = At<u32>(frame, 0xDEC);
                                            u64 r80 = Fn_Get9AF910(self, a1, (u64)v205, (u64)m251, (frame + 0x80));
                                            self->mUnk624 = (u32)r80;
                                        }
                                        Fn_710026D6C8((frame + 0x0));
                                        u32 v206 = (u32)At<u8>(frame, 0x1468);
                                        if (!(v206 == 0)) {
                                            Fn_710098B120((frame + 0xE58));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
