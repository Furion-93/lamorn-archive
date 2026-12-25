// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");

struct ObjBFCB1C {
    u8 mPad0[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x58];
    u32 mUnk134;  // 0x134
};

u64 GetBFCB1C(ObjBFCB1C* self, u8* a1);

// 0x7100BFCB1C
u64 GetBFCB1C(ObjBFCB1C* self, u8* a1) {
    u32 v0 = self->mUnk134;
    if ((u32)(v0 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                return (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    return (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x931B692Fu) {
                        return r0;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x278);
                        u64 m3;
                        if ((u32)(v6 + 0x1u) == 0) {
                            m3 = 0x0;  // cold
                        } else {
                            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v7 = At<u64>((void*)t6, 0x0);
                            u64 m2;
                            if (v7 == 0) {
                                m2 = 0x0;  // cold
                            } else {
                                u32 v8 = At<u32>((void*)v7, 0x18);
                                u64 m1;
                                if (v8 != v6) {
                                    m1 = 0x0;  // cold
                                } else {
                                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                    u32 t7 = (u32)(v9 & 0x6u);
                                    u64 m0;
                                    if (t7 != 0x2u) {
                                        m0 = 0x0;  // cold
                                    } else {
                                        u64 v10 = At<u64>((void*)v7, 0x20);
                                        m0 = v10;
                                    }
                                    m1 = m0;
                                }
                                m2 = m1;
                            }
                            m3 = m2;
                        }
                        u32 v11 = At<u32>((void*)v1, 0x27C);
                        if ((u32)(v11 + 0x1u) == 0) {
                            return r0;
                        } else {
                            u64 t8 = (u64)((u64)v11 & 0x1FFFFull);
                            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                            u64 v12 = At<u64>((void*)t10, 0x0);
                            if (v12 == 0) {
                                return r0;
                            } else {
                                u32 v13 = At<u32>((void*)v12, 0x18);
                                if (v13 != v11) {
                                    return r0;
                                } else {
                                    u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                    u32 t11 = (u32)(v14 & 0x6u);
                                    if (t11 != 0x2u) {
                                        return r0;
                                    } else {
                                        if (m3 == 0) {
                                            return r0;
                                        } else {
                                            u64 v15 = At<u64>((void*)v12, 0x20);
                                            if (v15 == 0) {
                                                return r0;
                                            } else {
                                                u32 v16 = (u32)At<u16>((void*)m3, 0x8C);
                                                if (((v16 >> 8) & 1) == 0) {
                                                    return r0;
                                                } else {
                                                    u32 v17 = (u32)At<u16>((void*)v15, 0x8C);
                                                    if (((v17 >> 8) & 1) != 0) {
                                                        u32 v18 = self->mUnkD8;  // cold
                                                        u64 t12 = (u64)((u64)v18 & 0x1FFFFull);  // cold
                                                        u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];  // cold
                                                        u64 v19 = At<u64>((void*)t14, 0x0);  // cold
                                                        u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                                                        u64 v21 = At<u64>((void*)v20, 0x10);  // cold
                                                        ((void (*)(u64))v21)(v19);  // cold
                                                        u64 r2 = Fn_71004EB700(v19);  // cold
                                                        u64 v22 = At<u64>((void*)r2, 0x8);  // cold
                                                        return Fn_71000A79A0(v22);  // cold
                                                    } else {
                                                        return r0;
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
        }
    }
}
