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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Fn_710020E140(u64, u64, u64, u64, f32, f32) __asm__("Fn_710020E140") NOCAPTURE;
Result Fn_710028D010(u64, u64) __asm__("Fn_710028D010") NOCAPTURE;
void Fn_710029571C(void*, u64, u64, void*) __asm__("Fn_710029571C");
Result Fn_7100295910(u64, u64, u64, u64, u64) __asm__("Fn_7100295910") NOCAPTURE;
u64 Fn_7100295E70(u64) __asm__("Fn_7100295E70");
u64 Fn_FindLinkedEntity295E90(u64, u64) __asm__("_Z22FindLinkedEntity295E90P11EntityWorldRK8ParamSet");
Floats3f Fn_Mtx34MulPoint(u64, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
u64 Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf") NOCAPTURE;

struct Obj29553C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret29553C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

Ret29553C Init29553C(Obj29553C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1);

// 0x710029553C
Ret29553C Init29553C(Obj29553C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1) {
    alignas(8) u8 loc8[0x48];
    Ret29553C ret;
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x40);
    if (v1 != 0) {
        u32 v2 = (u32)At<u8>((void*)v0, 0x41);
        if (v2 != 0) {
            new ((loc8 + 0x14)) Result(Fn_710028D010(a1, a3));
            u32 v3 = (u32)At<u8>(loc8, 0x44);
            if (v3 != 0) {
                u64 r1 = Fn_7100295E70(a2);
                f32 v4 = At<f32>((void*)r1, 0xC);
                f32 v5 = At<f32>(loc8, 0x1C);
                f32 v6 = At<f32>(loc8, 0x20);
                f32 t0 = v4 - v6;
                f32 v7 = At<f32>((void*)r1, 0x2C);
                f32 v8 = At<f32>(loc8, 0x3C);
                f32 v9 = At<f32>(loc8, 0x40);
                u64 v10 = self->mUnk08;
                f32 t1 = v7 - v9;
                At<f32>(loc8, 0xC) = v5;
                At<f32>(loc8, 0x10) = v8;
                At<f32>(loc8, 0x4) = t0;
                At<f32>(loc8, 0x8) = t1;
                f32 v11 = At<f32>((void*)v10, 0x38);
                f32 v12 = G_71013BEF24;
                f32 t2 = v11 * v12;
                At<f32>(loc8, 0x0) = t2;
                u64 r2 = Fn_WithinAngle2D((loc8 + 0xC), (loc8 + 0x4), (loc8 + 0x0));
                if ((((u32)r2 >> 0) & 1) == 0) {
                    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                } else {
                    u64 v13 = self->mUnk08;
                    u32 v14 = (u32)At<u8>((void*)v13, 0x41);
                    if (v14 != 0) {
                        f32 v15 = At<f32>(loc8, 0x20);
                        f32 v16 = At<f32>(loc8, 0x30);
                        f32 v17 = At<f32>(loc8, 0x40);
                        ret.mUnk00 = v15;
                        ret.mUnk04 = v16;
                        ret.mUnk08 = v17;
                        ret.mUnk24 = 0x1;
                        At<u64>(&ret, 0xC) = 0x0;
                        At<u64>(&ret, 0x14) = 0x0;
                        At<u64>(&ret, 0x1C) = 0x0;
                    } else {
                        u32 v18 = (u32)At<u8>((void*)v13, 0x42);
                        if (v18 == 0) {
                            new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                        } else {
                            u64 r5 = Fn_FindLinkedEntity295E90(a1, a3);
                            if (r5 == 0) {
                                new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                            } else {
                                u64 v19 = At<u64>((void*)r5, 0x20);
                                u64 v20 = At<u64>((void*)r5, 0x30);
                                u64 v21 = At<u64>((void*)v19, 0x38);
                                Floats3f r7 = Fn_Mtx34MulPoint(v21, (u8*)v20 + 0x3C);
                                ret.mUnk00 = r7.f0;
                                ret.mUnk04 = r7.f1;
                                ret.mUnk08 = r7.f2;
                                ret.mUnk24 = 0x1;
                                At<u64>(&ret, 0xC) = 0x0;
                                At<u64>(&ret, 0x14) = 0x0;
                                At<u64>(&ret, 0x1C) = 0x0;
                            }
                        }
                    }
                }
            } else {
                new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
            }
        } else {
            u32 v22 = (u32)At<u8>((void*)v0, 0x42);
            if (v22 == 0) {
                new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
            } else {
                new ((loc8 + 0x14)) Result(Fn_710028D010(a1, a3));
                u32 v23 = (u32)At<u8>(loc8, 0x44);
                if (v23 != 0) {
                    u64 r11 = Fn_7100295E70(a2);
                    f32 v24 = At<f32>((void*)r11, 0xC);
                    f32 v25 = At<f32>(loc8, 0x1C);
                    f32 v26 = At<f32>(loc8, 0x20);
                    f32 t3 = v24 - v26;
                    f32 v27 = At<f32>((void*)r11, 0x2C);
                    f32 v28 = At<f32>(loc8, 0x3C);
                    f32 v29 = At<f32>(loc8, 0x40);
                    u64 v30 = self->mUnk08;
                    f32 t4 = v27 - v29;
                    At<f32>(loc8, 0xC) = v25;
                    At<f32>(loc8, 0x10) = v28;
                    At<f32>(loc8, 0x4) = t3;
                    At<f32>(loc8, 0x8) = t4;
                    f32 v31 = At<f32>((void*)v30, 0x38);
                    f32 v32 = G_71013BEF24;
                    f32 t5 = v31 * v32;
                    At<f32>(loc8, 0x0) = t5;
                    u64 r12 = Fn_WithinAngle2D((loc8 + 0xC), (loc8 + 0x4), (loc8 + 0x0));
                    if ((((u32)r12 >> 0) & 1) == 0) {
                        new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                    } else {
                        u64 v33 = self->mUnk08;
                        u32 v34 = (u32)At<u8>((void*)v33, 0x41);
                        if (v34 != 0) {
                            f32 v35 = At<f32>(loc8, 0x20);
                            f32 v36 = At<f32>(loc8, 0x30);
                            f32 v37 = At<f32>(loc8, 0x40);
                            ret.mUnk00 = v35;
                            ret.mUnk04 = v36;
                            ret.mUnk08 = v37;
                            ret.mUnk24 = 0x1;
                            At<u64>(&ret, 0xC) = 0x0;
                            At<u64>(&ret, 0x14) = 0x0;
                            At<u64>(&ret, 0x1C) = 0x0;
                        } else {
                            u32 v38 = (u32)At<u8>((void*)v33, 0x42);
                            if (v38 == 0) {
                                new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                            } else {
                                u64 r15 = Fn_FindLinkedEntity295E90(a1, a3);
                                if (r15 == 0) {
                                    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                                } else {
                                    u64 v39 = At<u64>((void*)r15, 0x20);
                                    u64 v40 = At<u64>((void*)r15, 0x30);
                                    u64 v41 = At<u64>((void*)v39, 0x38);
                                    Floats3f r17 = Fn_Mtx34MulPoint(v41, (u8*)v40 + 0x3C);
                                    ret.mUnk00 = r17.f0;
                                    ret.mUnk04 = r17.f1;
                                    ret.mUnk08 = r17.f2;
                                    ret.mUnk24 = 0x1;
                                    At<u64>(&ret, 0xC) = 0x0;
                                    At<u64>(&ret, 0x14) = 0x0;
                                    At<u64>(&ret, 0x1C) = 0x0;
                                }
                            }
                        }
                    }
                } else {
                    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                }
            }
        }
        Fn_710029571C(self, a1, a2, &ret);
        return ret;
    } else {
        new (&ret) Result(Fn_7100295910(a1, a2, a3, (u64)(u32)a4, (u64)(u32)a5));
        u32 v42 = (u32)ret.mUnk24;
        if (v42 != 0) {
            Fn_710029571C(self, a1, a2, &ret);
            return ret;
        } else {
            u64 v43 = self->mUnk08;
            u32 v44 = (u32)At<u8>((void*)v43, 0x41);
            if (v44 != 0) {
                new ((loc8 + 0x14)) Result(Fn_710028D010(a1, a3));
                u32 v45 = (u32)At<u8>(loc8, 0x44);
                if (v45 != 0) {
                    u64 r23 = Fn_7100295E70(a2);
                    f32 v46 = At<f32>((void*)r23, 0xC);
                    f32 v47 = At<f32>(loc8, 0x1C);
                    f32 v48 = At<f32>(loc8, 0x20);
                    f32 t6 = v46 - v48;
                    f32 v49 = At<f32>((void*)r23, 0x2C);
                    f32 v50 = At<f32>(loc8, 0x3C);
                    f32 v51 = At<f32>(loc8, 0x40);
                    u64 v52 = self->mUnk08;
                    f32 t7 = v49 - v51;
                    At<f32>(loc8, 0xC) = v47;
                    At<f32>(loc8, 0x10) = v50;
                    At<f32>(loc8, 0x4) = t6;
                    At<f32>(loc8, 0x8) = t7;
                    f32 v53 = At<f32>((void*)v52, 0x38);
                    f32 v54 = G_71013BEF24;
                    f32 t8 = v53 * v54;
                    At<f32>(loc8, 0x0) = t8;
                    u64 r24 = Fn_WithinAngle2D((loc8 + 0xC), (loc8 + 0x4), (loc8 + 0x0));
                    if ((((u32)r24 >> 0) & 1) == 0) {
                        new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                    } else {
                        u64 v55 = self->mUnk08;
                        u32 v56 = (u32)At<u8>((void*)v55, 0x41);
                        if (v56 != 0) {
                            f32 v57 = At<f32>(loc8, 0x20);
                            f32 v58 = At<f32>(loc8, 0x30);
                            f32 v59 = At<f32>(loc8, 0x40);
                            ret.mUnk00 = v57;
                            ret.mUnk04 = v58;
                            ret.mUnk08 = v59;
                            ret.mUnk24 = 0x1;
                            At<u64>(&ret, 0xC) = 0x0;
                            At<u64>(&ret, 0x14) = 0x0;
                            At<u64>(&ret, 0x1C) = 0x0;
                        } else {
                            u32 v60 = (u32)At<u8>((void*)v55, 0x42);
                            if (v60 == 0) {
                                new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                            } else {
                                u64 r27 = Fn_FindLinkedEntity295E90(a1, a3);
                                if (r27 == 0) {
                                    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                                } else {
                                    u64 v61 = At<u64>((void*)r27, 0x20);
                                    u64 v62 = At<u64>((void*)r27, 0x30);
                                    u64 v63 = At<u64>((void*)v61, 0x38);
                                    Floats3f r29 = Fn_Mtx34MulPoint(v63, (u8*)v62 + 0x3C);
                                    ret.mUnk00 = r29.f0;
                                    ret.mUnk04 = r29.f1;
                                    ret.mUnk08 = r29.f2;
                                    ret.mUnk24 = 0x1;
                                    At<u64>(&ret, 0xC) = 0x0;
                                    At<u64>(&ret, 0x14) = 0x0;
                                    At<u64>(&ret, 0x1C) = 0x0;
                                }
                            }
                        }
                    }
                } else {
                    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                }
            } else {
                u32 v64 = (u32)At<u8>((void*)v43, 0x42);
                if (v64 == 0) {
                    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                } else {
                    new ((loc8 + 0x14)) Result(Fn_710028D010(a1, a3));
                    u32 v65 = (u32)At<u8>(loc8, 0x44);
                    if (v65 != 0) {
                        u64 r33 = Fn_7100295E70(a2);
                        f32 v66 = At<f32>((void*)r33, 0xC);
                        f32 v67 = At<f32>(loc8, 0x1C);
                        f32 v68 = At<f32>(loc8, 0x20);
                        f32 t9 = v66 - v68;
                        f32 v69 = At<f32>((void*)r33, 0x2C);
                        f32 v70 = At<f32>(loc8, 0x3C);
                        f32 v71 = At<f32>(loc8, 0x40);
                        u64 v72 = self->mUnk08;
                        f32 t10 = v69 - v71;
                        At<f32>(loc8, 0xC) = v67;
                        At<f32>(loc8, 0x10) = v70;
                        At<f32>(loc8, 0x4) = t9;
                        At<f32>(loc8, 0x8) = t10;
                        f32 v73 = At<f32>((void*)v72, 0x38);
                        f32 v74 = G_71013BEF24;
                        f32 t11 = v73 * v74;
                        At<f32>(loc8, 0x0) = t11;
                        u64 r34 = Fn_WithinAngle2D((loc8 + 0xC), (loc8 + 0x4), (loc8 + 0x0));
                        if ((((u32)r34 >> 0) & 1) == 0) {
                            new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                        } else {
                            u64 v75 = self->mUnk08;
                            u32 v76 = (u32)At<u8>((void*)v75, 0x41);
                            if (v76 != 0) {
                                f32 v77 = At<f32>(loc8, 0x20);
                                f32 v78 = At<f32>(loc8, 0x30);
                                f32 v79 = At<f32>(loc8, 0x40);
                                ret.mUnk00 = v77;
                                ret.mUnk04 = v78;
                                ret.mUnk08 = v79;
                                ret.mUnk24 = 0x1;
                                At<u64>(&ret, 0xC) = 0x0;
                                At<u64>(&ret, 0x14) = 0x0;
                                At<u64>(&ret, 0x1C) = 0x0;
                            } else {
                                u32 v80 = (u32)At<u8>((void*)v75, 0x42);
                                if (v80 == 0) {
                                    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                                } else {
                                    u64 r37 = Fn_FindLinkedEntity295E90(a1, a3);
                                    if (r37 == 0) {
                                        new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                                    } else {
                                        u64 v81 = At<u64>((void*)r37, 0x20);
                                        u64 v82 = At<u64>((void*)r37, 0x30);
                                        u64 v83 = At<u64>((void*)v81, 0x38);
                                        Floats3f r39 = Fn_Mtx34MulPoint(v83, (u8*)v82 + 0x3C);
                                        ret.mUnk00 = r39.f0;
                                        ret.mUnk04 = r39.f1;
                                        ret.mUnk08 = r39.f2;
                                        ret.mUnk24 = 0x1;
                                        At<u64>(&ret, 0xC) = 0x0;
                                        At<u64>(&ret, 0x14) = 0x0;
                                        At<u64>(&ret, 0x1C) = 0x0;
                                    }
                                }
                            }
                        }
                    } else {
                        new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
                    }
                }
            }
            Fn_710029571C(self, a1, a2, &ret);
            return ret;
        }
    }
}
