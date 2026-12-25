// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF73CFC {
    u8 mPad0[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
};

u64 GetF73CFC(ObjF73CFC* self, u8* a1, u64 a2, u64 a3, u64 a4);

// 0x7100F73CFC
u64 GetF73CFC(ObjF73CFC* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    u64 v0 = self->mUnk88;
    if (v0 == 0) {
        return 0x3;
    } else {
        u32 v1 = self->mUnkC8;
        if ((u32)(v1 + 0x1u) == 0) {
            return 0x3;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
            u64 v2 = At<u64>((void*)t2, 0x0);
            if (v2 == 0) {
                return 0x3;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                if (v3 != v1) {
                    return 0x3;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    if (t3 != 0x2u) {
                        return 0x3;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        if ((u32)r0 != 0xBCA078F7u) {
                            return 0x3;
                        } else {
                            u32 v7 = self->mUnkDC;
                            if ((u32)(v7 + 0x1u) == 0) {
                                return 0x3;
                            } else {
                                u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                u64 v8 = At<u64>((void*)t6, 0x0);
                                if (v8 == 0) {
                                    return 0x3;
                                } else {
                                    u32 v9 = At<u32>((void*)v8, 0x18);
                                    if (v9 != v7) {
                                        return 0x3;
                                    } else {
                                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                                        u32 t7 = (u32)(v10 & 0x6u);
                                        if (t7 != 0x2u) {
                                            return 0x3;
                                        } else {
                                            u64 v11 = At<u64>((void*)v8, 0x0);
                                            u64 v12 = At<u64>((void*)v11, 0x10);
                                            u64 r1 = ((u64 (*)(u64))v12)(v8);
                                            if ((u32)r1 != 0xA60A6693u) {
                                                return 0x3;
                                            } else {
                                                u64 v13 = self->mUnk88;
                                                u64 t8 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                                u64 v14 = At<u64>((void*)v2, 0x2E8);
                                                u64 v15 = At<u64>((void*)v13, 0x0);
                                                u64 v16 = At<u64>((void*)v15, 0x20);
                                                return ((u64 (*)(u64, u64, u64, void*, u64, u64, u64, u64))v16)(v13, v14, v8, a1, t8, (u64)(u32)a3, a4, v16);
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
