// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjC45E0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
};

u64 Fn_71000C45E0(ObjC45E0* self) __asm__("Fn_71000C45E0");

// 0x71000C45E0
u64 Fn_71000C45E0(ObjC45E0* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x38);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = self->mUnk08;
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0xB8);
    u64 r1 = ((u64 (*)(u64))v6)(v4);
    u32 v7 = (u32)self->mUnk20;
    u64 m22;
    if ((((u32)r1 >> 0) & 1) == 0) {
        u32 t0 = (u32)((v7 == 0x0u) ? 1 : 0);
        u32 t1 = (u32)((u32)r1 | t0);
        u64 m4;
        if (((t1 >> 0) & 1) == 0) {
            u64 v8 = self->mUnk10;
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 t2 = (u64)&((u64*)(v9))[0xCull];
            u64 v10 = At<u64>((void*)t2, 0x0);
            u64 r2 = ((u64 (*)(u64, u64))v10)(v8, r0);
            m4 = r2;
        } else {
            m4 = r1;
        }
        m22 = m4;
    } else {
        u64 m16;
        if (v7 == 0) {
            u64 v11 = self->mUnk10;
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 t3 = (u64)&((u64*)(v12))[0xBull];
            u64 v13 = At<u64>((void*)t3, 0x0);
            u64 r3 = ((u64 (*)(u64, u64))v13)(v11, r0);
            m16 = r3;
        } else {
            u32 t4 = (u32)((v7 == 0x0u) ? 1 : 0);
            u32 t5 = (u32)((u32)r1 | t4);
            u64 m10;
            if (((t5 >> 0) & 1) == 0) {
                u64 v14 = self->mUnk10;
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 t6 = (u64)&((u64*)(v15))[0xCull];
                u64 v16 = At<u64>((void*)t6, 0x0);
                u64 r4 = ((u64 (*)(u64, u64))v16)(v14, r0);
                m10 = r4;
            } else {
                m10 = r1;
            }
            m16 = m10;
        }
        m22 = m16;
    }
    u32 v17 = (u32)self->mUnk21;
    if (v17 != 0) {
        u64 v18 = self->mUnk08;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0xD8);
        u64 r5 = ((u64 (*)(u64))v20)(v18);
        if ((u64)(r5 & 0xFF00000000ull) == 0) {
            return r5;
        } else {
            u64 v21 = self->mUnk10;
            u32 v22 = (u32)self->mUnk1C;
            if (v22 == 0) {
                if ((u32)r5 != 0) {
                    if ((u32)r5 != 0x1u) {
                        if ((u32)((u32)r5 + 0x1u) != 0) {
                            return r5;
                        } else {
                            u64 v23 = At<u64>((void*)v21, 0x0);
                            u64 t7 = (u64)&((u64*)(v23))[0xFull];
                            u64 v24 = At<u64>((void*)t7, 0x0);
                            return ((u64 (*)(u64, u64, u64))v24)(v21, r0, v24);
                        }
                    } else {
                        u64 v25 = At<u64>((void*)v21, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x70);
                        u64 r7 = ((u64 (*)(u64, u64))v26)(v21, r0);
                        u32 v27 = (u32)self->mUnk1C;
                        if (v27 == 0) {
                            return r7;
                        } else {
                            u32 v28 = self->mUnk18;
                            if (v28 != 0) {
                                return r7;
                            } else {
                                u64 v29 = At<u64>((void*)v21, 0x0);
                                u64 t8 = (u64)&((u64*)(v29))[0x10ull];
                                u64 v30 = At<u64>((void*)t8, 0x0);
                                return ((u64 (*)(u64, u64, u64))v30)(v21, r0, v30);
                            }
                        }
                    }
                } else {
                    u64 v31 = At<u64>((void*)v21, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x68);
                    u64 r9 = ((u64 (*)(u64, u64))v32)(v21, r0);
                    u32 v33 = (u32)self->mUnk1C;
                    if (v33 == 0) {
                        return r9;
                    } else {
                        u32 v34 = self->mUnk18;
                        if (v34 != 0x1u) {
                            return r9;
                        } else {
                            u64 v35 = At<u64>((void*)v21, 0x0);
                            u64 t9 = (u64)&((u64*)(v35))[0x10ull];
                            u64 v36 = At<u64>((void*)t9, 0x0);
                            return ((u64 (*)(u64, u64, u64))v36)(v21, r0, v36);
                        }
                    }
                }
            } else {
                u32 v37 = self->mUnk18;
                if (v37 == (u32)r5) {
                    return r5;
                } else {
                    if ((u32)r5 != 0) {
                        if ((u32)r5 != 0x1u) {
                            if ((u32)((u32)r5 + 0x1u) != 0) {
                                return r5;
                            } else {
                                u64 v38 = At<u64>((void*)v21, 0x0);
                                u64 t10 = (u64)&((u64*)(v38))[0xFull];
                                u64 v39 = At<u64>((void*)t10, 0x0);
                                return ((u64 (*)(u64, u64, u64))v39)(v21, r0, v39);
                            }
                        } else {
                            u64 v40 = At<u64>((void*)v21, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x70);
                            u64 r12 = ((u64 (*)(u64, u64))v41)(v21, r0);
                            u32 v42 = (u32)self->mUnk1C;
                            if (v42 == 0) {
                                return r12;
                            } else {
                                u32 v43 = self->mUnk18;
                                if (v43 != 0) {
                                    return r12;
                                } else {
                                    u64 v44 = At<u64>((void*)v21, 0x0);
                                    u64 t11 = (u64)&((u64*)(v44))[0x10ull];
                                    u64 v45 = At<u64>((void*)t11, 0x0);
                                    return ((u64 (*)(u64, u64, u64))v45)(v21, r0, v45);
                                }
                            }
                        }
                    } else {
                        u64 v46 = At<u64>((void*)v21, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x68);
                        u64 r14 = ((u64 (*)(u64, u64))v47)(v21, r0);
                        u32 v48 = (u32)self->mUnk1C;
                        if (v48 == 0) {
                            return r14;
                        } else {
                            u32 v49 = self->mUnk18;
                            if (v49 != 0x1u) {
                                return r14;
                            } else {
                                u64 v50 = At<u64>((void*)v21, 0x0);
                                u64 t12 = (u64)&((u64*)(v50))[0x10ull];
                                u64 v51 = At<u64>((void*)t12, 0x0);
                                return ((u64 (*)(u64, u64, u64))v51)(v21, r0, v51);
                            }
                        }
                    }
                }
            }
        }
    } else {
        return m22;
    }
}
