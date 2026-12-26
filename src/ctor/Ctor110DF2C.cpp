// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CFAB0[] __asm__("g_71013CFAB0");
extern u8 G_71013CFAB4[] __asm__("g_71013CFAB4");

struct Obj110DF2C {
    u8 mPad00[0x5C];
    u32 mUnk5C;  // 0x5C
    u8 mPad60[0x10];
    u64 mUnk70;  // 0x70
};

void Init110DF2C(Obj110DF2C* self, u64 a1, u8* a2);

// 0x710110DF2C
void Init110DF2C(Obj110DF2C* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x788);
    u64 v1 = At<u64>(a2, 0x790);
    u64 v2 = At<u64>(a2, 0x798);
    if (v0 != 0) {
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if ((v2 & 1) == 0) {
            m0 = v1;
        } else {
            u64 v4 = At<u64>((u8*)v1 + (u64)At<u64>((void*)t1, 0), 0x0);
            m0 = v4;
        }
        u8* r0 = (u8*)(((u64 (*)(u64))m0)(t1));
        u64 v5 = self->mUnk70;
        u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v5, 0), 0x38)))(v5);
        if ((u32)r1 == 0) {
            u32 v8 = (u32)At<u8>(G_71013CFAB0, 0);
            u32 t3 = (u32)((((u32)At<u8>(r0, 0x54)) & ~(u32)3) | ((v8 >> 0) & 3));
            At<u8>(r0, 0x54) = (u8)t3;
        } else {
            u32 v10 = self->mUnk5C;
            if ((u32)(v10 + 1) == 0) {
            } else {
                u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
                u64 v11 = At<u64>(t6, 0);
                if (v11 != 0) {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    if (v12 == v10) {
                        u32 t7 = (u32)(((u32)At<u8>((void*)v11, 0x1C)) & 6);
                        if (t7 == 2) {
                            u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v11, 0), 0x10)))(v11);
                            if ((u32)r2 == 0xD0368513u) {
                                f32 v16 = At<f32>((void*)v11, 0x1C4);
                                if (!(!(v16 > 0.0f))) {
                                    u32 v17 = (u32)At<u8>(G_71013CFAB4, 0);
                                    u32 t8 = (u32)((((u32)At<u8>(r0, 0x54)) & ~(u32)3) | ((v17 >> 0) & 3));
                                    At<u8>(r0, 0x54) = (u8)t8;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 t9 = v2 & 1;
        u32 t11 = (u32)(((v2 != 0) ? (t9 | v1) == 0 : 1) ? 1 : 0);
        if (v1 != 0) {
            u64 t12 = (u64)(v0 + (u64)((s64)v2 >> 1));
            u64 m16;
            if (t9 == 0) {
                m16 = v1;
            } else {
                u8* t13 = (u8*)((u64)(At<u64>((void*)t12, 0)) + v1);
                u64 v20 = At<u64>(t13, 0);
                m16 = v20;
            }
            u8* r3 = (u8*)(((u64 (*)(u64))m16)(t12));
            u64 v21 = self->mUnk70;
            u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v21, 0), 0x38)))(v21);
            if ((u32)r4 == 0) {
                u32 v24 = (u32)At<u8>(G_71013CFAB0, 0);
                u32 t14 = (u32)((((u32)At<u8>(r3, 0x54)) & ~(u32)3) | ((v24 >> 0) & 3));
                At<u8>(r3, 0x54) = (u8)t14;
            } else {
                u32 v26 = self->mUnk5C;
                if ((u32)(v26 + 1) == 0) {
                } else {
                    u64 t15 = (u64)((u64)v26 & 0x1FFFFull);
                    u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
                    u8* t17 = (u8*)((u64)(t16) + 0x570160ull);
                    u64 v27 = At<u64>(t17, 0);
                    if (v27 != 0) {
                        u32 v28 = At<u32>((void*)v27, 0x18);
                        if (v28 == v26) {
                            u32 t18 = (u32)(((u32)At<u8>((void*)v27, 0x1C)) & 6);
                            if (t18 == 2) {
                                u64 r5 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v27, 0), 0x10)))(v27);
                                if ((u32)r5 == 0xD0368513u) {
                                    f32 v32 = At<f32>((void*)v27, 0x1C4);
                                    if (!(!(v32 > 0.0f))) {
                                        u32 v33 = (u32)At<u8>(G_71013CFAB4, 0);
                                        u32 t19 = (u32)((((u32)At<u8>(r3, 0x54)) & ~(u32)3) | ((v33 >> 0) & 3));
                                        At<u8>(r3, 0x54) = (u8)t19;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if ((t11 != 0) ? At<u64>(a2, 0x7A0) == 0 : 0) {
            } else {
                u64 t20 = (u64)(v0 + (u64)((s64)v2 >> 1));
                u64 m32;
                if (t9 == 0) {
                    m32 = v1;
                } else {
                    u64 v36 = At<u64>((void*)t20, 0);
                    m32 = At<u64>((u8*)v1 + (u64)v36, 0x0);
                }
                u8* r6 = (u8*)(((u64 (*)(u64))m32)(t20));
                u64 v38 = self->mUnk70;
                u64 v40 = (u64)VtableEntry(v38, 0x38);
                u64 r7 = ((u64 (*)(u64))v40)(v38);
                if ((u32)r7 == 0) {
                    u32 v42 = (u32)At<u8>(r6, 0x54);
                    u32 t22 = (u32)((v42 & ~(u32)3) | ((((u32)At<u8>(G_71013CFAB0, 0)) >> 0) & 3));
                    At<u8>(r6, 0x54) = (u8)t22;
                } else {
                    u32 v43 = self->mUnk5C;
                    if ((u32)(v43 + 1) == 0) {
                    } else {
                        u64 t23 = (u64)((u64)v43 & 0x1FFFFull);
                        u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
                        u8* t25 = (u8*)((u64)(t24) + 0x570160ull);
                        u64 v44 = At<u64>(t25, 0);
                        if (v44 != 0) {
                            if (At<u32>((void*)v44, 0x18) != v43) {
                            } else {
                                u32 t26 = (u32)(((u32)At<u8>((void*)v44, 0x1C)) & 6);
                                if (t26 == 2) {
                                    u64 v48 = (u64)VtableEntry(v44, 0x10);
                                    u64 r8 = ((u64 (*)(u64))v48)(v44);
                                    if ((u32)r8 == 0xD0368513u) {
                                        if (!(!(At<f32>((void*)v44, 0x1C4) > 0.0f))) {
                                            u32 v50 = (u32)At<u8>(G_71013CFAB4, 0);
                                            u32 v51 = (u32)At<u8>(r6, 0x54);
                                            u32 t27 = (u32)((v51 & ~(u32)3) | ((v50 >> 0) & 3));
                                            At<u8>(r6, 0x54) = (u8)t27;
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
