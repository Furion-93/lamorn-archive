// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
u64 Fn_7100F67A50(void*, u64, void*) __asm__("Fn_7100F67A50");
Floats3f Fn_7100F67CE0(void*, u64) __asm__("Fn_7100F67CE0");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjF676A4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x84];
    u32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
};

u64 Fn_7100F676A4(ObjF676A4* self, u64 a1, u8* a2) __asm__("Fn_7100F676A4");

// 0x7100F676A4
u64 Fn_7100F676A4(ObjF676A4* self, u64 a1, u8* a2) {
    alignas(4) u8 loc5C[0x4];
    alignas(4) u8 loc34[0xC];
    alignas(4) u8 loc4[0x30];
    Floats3f r0 = Fn_7100F67CE0(self, a1);
    At<f32>(loc4, 0x0) = r0.f0;
    At<u32>(loc4, 0x4) = 0x0;
    At<f32>(loc4, 0x8) = r0.f2;
    Floats3f r1 = Fn_SafeNormalized((loc4 + 0x0));
    At<f32>(loc34, 0x0) = r1.f0;
    At<f32>(loc34, 0x4) = r1.f1;
    At<f32>(loc34, 0x8) = r1.f2;
    At<u32>(loc5C, 0x0) = 0x0;
    new ((loc4 + 0x0)) Result(Fn_71001EC44C((loc5C + 0x0)));
    Floats3f r3 = Fn_Mtx34MulPoint((loc4 + 0x0), (loc34 + 0x0));
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x50);
    f32 t0 = r3.f0 * v1;
    f32 t1 = r3.f1 * v1;
    f32 t2 = r3.f2 * v1;
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 t3 = v2 + t0;
    f32 t4 = t1 + v3;
    f32 v4 = At<f32>(a2, 0x8);
    At<f32>(loc4, 0x0) = t3;
    At<f32>(loc4, 0x4) = t4;
    f32 t5 = t2 + v4;
    At<f32>(loc4, 0x8) = t5;
    u64 r4 = Fn_7100F67A50(self, a1, (loc4 + 0x0));
    u64 m14;
    if ((((u32)r4 >> 0) & 1) != 0) {
        u64 v5 = At<u64>(loc4, 0x0);
        At<u64>(self, 0xB4) = v5;
        u32 v6 = (u32)self->mUnkC0;
        u32 v7 = At<u32>(loc4, 0x8);
        self->mUnkBC = v7;
        if (!(v6 != 0)) {
            self->mUnkC0 = 0x1;
        }
        m14 = r4;
    } else {
        At<u32>(loc5C, 0x0) = 0xBF490FDB;
        new ((loc4 + 0x0)) Result(Fn_71001EC44C((loc5C + 0x0)));
        Floats3f r6 = Fn_Mtx34MulPoint((loc4 + 0x0), (loc34 + 0x0));
        u64 v8 = self->mUnk30;
        f32 v9 = At<f32>((void*)v8, 0x50);
        f32 t6 = r6.f0 * v9;
        f32 t7 = r6.f1 * v9;
        f32 t8 = r6.f2 * v9;
        f32 v10 = At<f32>(a2, 0x0);
        f32 v11 = At<f32>(a2, 0x4);
        f32 t9 = v10 + t6;
        f32 t10 = t7 + v11;
        f32 v12 = At<f32>(a2, 0x8);
        At<f32>(loc4, 0x0) = t9;
        At<f32>(loc4, 0x4) = t10;
        f32 t11 = t8 + v12;
        At<f32>(loc4, 0x8) = t11;
        u64 r7 = Fn_7100F67A50(self, a1, (loc4 + 0x0));
        u64 m13;
        if ((((u32)r7 >> 0) & 1) != 0) {
            u64 v13 = At<u64>(loc4, 0x0);
            At<u64>(self, 0xB4) = v13;
            u32 v14 = (u32)self->mUnkC0;
            u32 v15 = At<u32>(loc4, 0x8);
            self->mUnkBC = v15;
            if (!(v14 != 0)) {
                self->mUnkC0 = 0x1;
            }
            m13 = r7;
        } else {
            At<u32>(loc5C, 0x0) = 0x3F490FDB;
            new ((loc4 + 0x0)) Result(Fn_71001EC44C((loc5C + 0x0)));
            Floats3f r9 = Fn_Mtx34MulPoint((loc4 + 0x0), (loc34 + 0x0));
            u64 v16 = self->mUnk30;
            f32 v17 = At<f32>((void*)v16, 0x50);
            f32 t12 = r9.f0 * v17;
            f32 t13 = r9.f1 * v17;
            f32 t14 = r9.f2 * v17;
            f32 v18 = At<f32>(a2, 0x0);
            f32 v19 = At<f32>(a2, 0x4);
            f32 t15 = v18 + t12;
            f32 t16 = t13 + v19;
            f32 v20 = At<f32>(a2, 0x8);
            At<f32>(loc4, 0x0) = t15;
            At<f32>(loc4, 0x4) = t16;
            f32 t17 = t14 + v20;
            At<f32>(loc4, 0x8) = t17;
            u64 r10 = Fn_7100F67A50(self, a1, (loc4 + 0x0));
            u64 m12;
            if ((((u32)r10 >> 0) & 1) != 0) {
                u64 v21 = At<u64>(loc4, 0x0);
                At<u64>(self, 0xB4) = v21;
                u32 v22 = (u32)self->mUnkC0;
                u32 v23 = At<u32>(loc4, 0x8);
                self->mUnkBC = v23;
                if (!(v22 != 0)) {
                    self->mUnkC0 = 0x1;
                }
                m12 = r10;
            } else {
                At<u32>(loc5C, 0x0) = 0xBFC90FDB;
                new ((loc4 + 0x0)) Result(Fn_71001EC44C((loc5C + 0x0)));
                Floats3f r12 = Fn_Mtx34MulPoint((loc4 + 0x0), (loc34 + 0x0));
                u64 v24 = self->mUnk30;
                f32 v25 = At<f32>((void*)v24, 0x50);
                f32 t18 = r12.f0 * v25;
                f32 t19 = r12.f1 * v25;
                f32 t20 = r12.f2 * v25;
                f32 v26 = At<f32>(a2, 0x0);
                f32 v27 = At<f32>(a2, 0x4);
                f32 t21 = v26 + t18;
                f32 t22 = t19 + v27;
                f32 v28 = At<f32>(a2, 0x8);
                At<f32>(loc4, 0x0) = t21;
                At<f32>(loc4, 0x4) = t22;
                f32 t23 = t20 + v28;
                At<f32>(loc4, 0x8) = t23;
                u64 r13 = Fn_7100F67A50(self, a1, (loc4 + 0x0));
                u64 m11;
                if ((((u32)r13 >> 0) & 1) != 0) {
                    u64 v29 = At<u64>(loc4, 0x0);
                    At<u64>(self, 0xB4) = v29;
                    u32 v30 = (u32)self->mUnkC0;
                    u32 v31 = At<u32>(loc4, 0x8);
                    self->mUnkBC = v31;
                    if (!(v30 != 0)) {
                        self->mUnkC0 = 0x1;
                    }
                    m11 = r13;
                } else {
                    At<u32>(loc5C, 0x0) = 0x3FC90FDB;
                    new ((loc4 + 0x0)) Result(Fn_71001EC44C((loc5C + 0x0)));
                    Floats3f r15 = Fn_Mtx34MulPoint((loc4 + 0x0), (loc34 + 0x0));
                    u64 v32 = self->mUnk30;
                    f32 v33 = At<f32>((void*)v32, 0x50);
                    f32 t24 = r15.f0 * v33;
                    f32 t25 = r15.f1 * v33;
                    f32 t26 = r15.f2 * v33;
                    f32 v34 = At<f32>(a2, 0x0);
                    f32 v35 = At<f32>(a2, 0x4);
                    f32 t27 = v34 + t24;
                    f32 t28 = t25 + v35;
                    f32 v36 = At<f32>(a2, 0x8);
                    At<f32>(loc4, 0x0) = t27;
                    At<f32>(loc4, 0x4) = t28;
                    f32 t29 = t26 + v36;
                    At<f32>(loc4, 0x8) = t29;
                    u64 r16 = Fn_7100F67A50(self, a1, (loc4 + 0x0));
                    u64 m10;
                    if ((((u32)r16 >> 0) & 1) != 0) {
                        u64 v37 = At<u64>(loc4, 0x0);
                        At<u64>(self, 0xB4) = v37;
                        u32 v38 = (u32)self->mUnkC0;
                        u32 v39 = At<u32>(loc4, 0x8);
                        self->mUnkBC = v39;
                        if (!(v38 != 0)) {
                            self->mUnkC0 = 0x1;
                        }
                        m10 = r16;
                    } else {
                        At<u32>(loc5C, 0x0) = 0xC016CBE4;
                        new ((loc4 + 0x0)) Result(Fn_71001EC44C((loc5C + 0x0)));
                        Floats3f r18 = Fn_Mtx34MulPoint((loc4 + 0x0), (loc34 + 0x0));
                        u64 v40 = self->mUnk30;
                        f32 v41 = At<f32>((void*)v40, 0x50);
                        f32 t30 = r18.f0 * v41;
                        f32 t31 = r18.f1 * v41;
                        f32 t32 = r18.f2 * v41;
                        f32 v42 = At<f32>(a2, 0x0);
                        f32 v43 = At<f32>(a2, 0x4);
                        f32 t33 = v42 + t30;
                        f32 t34 = t31 + v43;
                        f32 v44 = At<f32>(a2, 0x8);
                        At<f32>(loc4, 0x0) = t33;
                        At<f32>(loc4, 0x4) = t34;
                        f32 t35 = t32 + v44;
                        At<f32>(loc4, 0x8) = t35;
                        u64 r19 = Fn_7100F67A50(self, a1, (loc4 + 0x0));
                        u64 m9;
                        if ((((u32)r19 >> 0) & 1) != 0) {
                            u64 v45 = At<u64>(loc4, 0x0);
                            At<u64>(self, 0xB4) = v45;
                            u32 v46 = (u32)self->mUnkC0;
                            u32 v47 = At<u32>(loc4, 0x8);
                            self->mUnkBC = v47;
                            if (!(v46 != 0)) {
                                self->mUnkC0 = 0x1;
                            }
                            m9 = r19;
                        } else {
                            At<u32>(loc5C, 0x0) = 0x4016CBE4;
                            new ((loc4 + 0x0)) Result(Fn_71001EC44C((loc5C + 0x0)));
                            Floats3f r21 = Fn_Mtx34MulPoint((loc4 + 0x0), (loc34 + 0x0));
                            u64 v48 = self->mUnk30;
                            f32 v49 = At<f32>((void*)v48, 0x50);
                            f32 t36 = r21.f0 * v49;
                            f32 t37 = r21.f1 * v49;
                            f32 t38 = r21.f2 * v49;
                            f32 v50 = At<f32>(a2, 0x0);
                            f32 v51 = At<f32>(a2, 0x4);
                            f32 t39 = v50 + t36;
                            f32 t40 = t37 + v51;
                            f32 v52 = At<f32>(a2, 0x8);
                            At<f32>(loc4, 0x0) = t39;
                            At<f32>(loc4, 0x4) = t40;
                            f32 t41 = t38 + v52;
                            At<f32>(loc4, 0x8) = t41;
                            u64 r22 = Fn_7100F67A50(self, a1, (loc4 + 0x0));
                            u64 m8;
                            if ((((u32)r22 >> 0) & 1) != 0) {
                                u64 v53 = At<u64>(loc4, 0x0);
                                At<u64>(self, 0xB4) = v53;
                                u32 v54 = (u32)self->mUnkC0;
                                u32 v55 = At<u32>(loc4, 0x8);
                                self->mUnkBC = v55;
                                if (!(v54 != 0)) {
                                    self->mUnkC0 = 0x1;
                                }
                                m8 = r22;
                            } else {
                                At<u32>(loc5C, 0x0) = 0xC0490FDB;
                                new ((loc4 + 0x0)) Result(Fn_71001EC44C((loc5C + 0x0)));
                                Floats3f r24 = Fn_Mtx34MulPoint((loc4 + 0x0), (loc34 + 0x0));
                                u64 v56 = self->mUnk30;
                                f32 v57 = At<f32>((void*)v56, 0x50);
                                f32 t42 = r24.f0 * v57;
                                f32 t43 = r24.f1 * v57;
                                f32 t44 = r24.f2 * v57;
                                f32 v58 = At<f32>(a2, 0x0);
                                f32 v59 = At<f32>(a2, 0x4);
                                f32 t45 = v58 + t42;
                                f32 t46 = t43 + v59;
                                f32 v60 = At<f32>(a2, 0x8);
                                At<f32>(loc4, 0x0) = t45;
                                At<f32>(loc4, 0x4) = t46;
                                f32 t47 = t44 + v60;
                                At<f32>(loc4, 0x8) = t47;
                                u64 r25 = Fn_7100F67A50(self, a1, (loc4 + 0x0));
                                if (!((((u32)r25 >> 0) & 1) == 0)) {
                                    u64 v61 = At<u64>(loc4, 0x0);
                                    At<u64>(self, 0xB4) = v61;
                                    u32 v62 = (u32)self->mUnkC0;
                                    u32 v63 = At<u32>(loc4, 0x8);
                                    self->mUnkBC = v63;
                                    if (!(v62 != 0)) {
                                        self->mUnkC0 = 0x1;
                                    }
                                }
                                m8 = r25;
                            }
                            m9 = m8;
                        }
                        m10 = m9;
                    }
                    m11 = m10;
                }
                m12 = m11;
            }
            m13 = m12;
        }
        m14 = m13;
    }
    return m14;
}
