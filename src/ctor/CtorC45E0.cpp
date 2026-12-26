// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjC45E0 {
    u8 mPad00[0x8];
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
    u64 v1 = At<u64>((u8*)self->mUnk08, 0x8);
    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x38))(v1);
    u64 v4 = self->mUnk08;
    u64 r1 = ((u64 (*)(u64))VtableEntry(v4, 0xB8))(v4);
    u32 v7 = self->mUnk20;
    u64 m22;
    if ((((u32)r1 >> 0) & 1) == 0) {
        u64 m4;
        if (((((u32)r1 | (v7 == 0)) >> 0) & 1) == 0) {
            u64 v8 = self->mUnk10;
            u8* t2 = (u8*)((u64)&((u64*)(At<u64>(v8, 0)))[0xCull]);
            u64 r2 = ((u64 (*)(u64, u64))At<u64>(t2, 0))(v8, r0);
            m4 = r2;
        } else {
            m4 = r1;
        }
        m22 = m4;
    } else {
        u64 m16;
        if (v7 == 0) {
            u64 v11 = self->mUnk10;
            u8* t3 = (u8*)((u64)&((u64*)(At<u64>(v11, 0)))[0xBull]);
            u64 r3 = ((u64 (*)(u64, u64))At<u64>(t3, 0))(v11, r0);
            m16 = r3;
        } else {
            u64 m10;
            if (((((u32)r1 | (v7 == 0)) >> 0) & 1) == 0) {
                u64 v14 = self->mUnk10;
                u8* t6 = (u8*)((u64)&((u64*)(At<u64>(v14, 0)))[0xCull]);
                u64 r4 = ((u64 (*)(u64, u64))At<u64>(t6, 0))(v14, r0);
                m10 = r4;
            } else {
                m10 = r1;
            }
            m16 = m10;
        }
        m22 = m16;
    }
    if (self->mUnk21 != 0) {
        u64 v18 = self->mUnk08;
        u64 r5 = ((u64 (*)(u64))VtableEntry(v18, 0xD8))(v18);
        if ((u64)(r5 & 0xFF00000000ull) == 0) {
            return r5;
        } else {
            u64 v21 = self->mUnk10;
            if (self->mUnk1C == 0) {
                if ((u32)r5 != 0) {
                    if ((u32)r5 != 1) {
                        if ((u32)((u32)r5 + 1) != 0) {
                            return r5;
                        } else {
                            u8* t7 = (u8*)((u64)&((u64*)(At<u64>(v21, 0)))[0xFull]);
                            u64 v24 = At<u64>(t7, 0);
                            return ((u64 (*)(u64, u64, u64))v24)(v21, r0, v24);
                        }
                    } else {
                        u64 r7 = ((u64 (*)(u64, u64))VtableEntry(v21, 0x70))(v21, r0);
                        if (self->mUnk1C == 0) {
                            return r7;
                        } else {
                            if (self->mUnk18 != 0) {
                                return r7;
                            } else {
                                u8* t8 = (u8*)((u64)&((u64*)(At<u64>(v21, 0)))[0x10ull]);
                                u64 v30 = At<u64>(t8, 0);
                                return ((u64 (*)(u64, u64, u64))v30)(v21, r0, v30);
                            }
                        }
                    }
                } else {
                    u64 r9 = ((u64 (*)(u64, u64))VtableEntry(v21, 0x68))(v21, r0);
                    if (self->mUnk1C == 0) {
                        return r9;
                    } else {
                        if (self->mUnk18 != 1) {
                            return r9;
                        } else {
                            u8* t9 = (u8*)((u64)&((u64*)(At<u64>(v21, 0)))[0x10ull]);
                            u64 v36 = At<u64>(t9, 0);
                            return ((u64 (*)(u64, u64, u64))v36)(v21, r0, v36);
                        }
                    }
                }
            } else {
                if (self->mUnk18 == (u32)r5) {
                    return r5;
                } else {
                    if ((u32)r5 != 0) {
                        if ((u32)r5 != 1) {
                            if ((u32)((u32)r5 + 1) != 0) {
                                return r5;
                            } else {
                                u8* t10 = (u8*)((u64)&((u64*)(At<u64>(v21, 0)))[0xFull]);
                                u64 v39 = At<u64>(t10, 0);
                                return ((u64 (*)(u64, u64, u64))v39)(v21, r0, v39);
                            }
                        } else {
                            u64 r12 = ((u64 (*)(u64, u64))VtableEntry(v21, 0x70))(v21, r0);
                            if (self->mUnk1C == 0) {
                                return r12;
                            } else {
                                if (self->mUnk18 != 0) {
                                    return r12;
                                } else {
                                    u8* t11 = (u8*)((u64)&((u64*)(At<u64>(v21, 0)))[0x10ull]);
                                    u64 v45 = At<u64>(t11, 0);
                                    return ((u64 (*)(u64, u64, u64))v45)(v21, r0, v45);
                                }
                            }
                        }
                    } else {
                        u64 r14 = ((u64 (*)(u64, u64))VtableEntry(v21, 0x68))(v21, r0);
                        if (self->mUnk1C == 0) {
                            return r14;
                        } else {
                            if (self->mUnk18 != 1) {
                                return r14;
                            } else {
                                u8* t12 = (u8*)((u64)&((u64*)(At<u64>(v21, 0)))[0x10ull]);
                                u64 v51 = At<u64>(t12, 0);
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
