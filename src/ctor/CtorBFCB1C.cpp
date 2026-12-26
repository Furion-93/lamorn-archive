// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 PrepareSkeleton(u64) __asm__("Fn_71000A79A0");
u64 StateOf(u64) __asm__("Fn_71004EB700");

struct ObjBFCB1C {
    u8 mPad00[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x58];
    u32 mUnk134;  // 0x134
};

u64 GetBFCB1C(ObjBFCB1C* self, u8* a1);

// 0x7100BFCB1C
u64 GetBFCB1C(ObjBFCB1C* self, u8* a1) {
    u32 v0 = self->mUnk134;
    if ((u32)(v0 + 1) == 0) {
        return (u64)self;
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        if (v1 == 0) {
            return (u64)self;
        } else {
            if (At<u32>(v1, 0x18) != v0) {
                return (u64)self;
            } else {
                if ((At<u8>(v1, 0x1C) & 6) != 2) {
                    return (u64)self;
                } else {
                    u8* v4 = At<u8*>(v1, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
                    if ((u32)r0 != 0x931B692Fu) {
                        return r0;
                    } else {
                        u32 v6 = At<u32>(v1, 0x278);
                        u64 m3;
                        if ((u32)(v6 + 1) == 0) {
                            m3 = 0;  // cold
                        } else {
                            u64 t4 = (u64)v6 & 0x1FFFFull;
                            u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                            u8* v7 = At<u8*>(t6, 0);
                            u64 m2;
                            if (v7 == 0) {
                                m2 = 0;  // cold
                            } else {
                                u32 v8 = At<u32>(v7, 0x18);
                                u64 m1;
                                if (v8 != v6) {
                                    m1 = 0;  // cold
                                } else {
                                    u32 t7 = At<u8>(v7, 0x1C) & 6;
                                    u64 m0;
                                    if (t7 != 2) {
                                        m0 = 0;  // cold
                                    } else {
                                        m0 = At<u64>(v7, 0x20);
                                    }
                                    m1 = m0;
                                }
                                m2 = m1;
                            }
                            m3 = m2;
                        }
                        u32 v11 = At<u32>(v1, 0x27C);
                        if ((u32)(v11 + 1) == 0) {
                            return r0;
                        } else {
                            u64 t8 = (u64)v11 & 0x1FFFFull;
                            u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t8]);
                            u8* v12 = At<u8*>(t10, 0);
                            if (v12 == 0) {
                                return r0;
                            } else {
                                if (At<u32>(v12, 0x18) != v11) {
                                    return r0;
                                } else {
                                    if ((At<u8>(v12, 0x1C) & 6) != 2) {
                                        return r0;
                                    } else {
                                        if (m3 == 0) {
                                            return r0;
                                        } else {
                                            u8* v15 = At<u8*>(v12, 0x20);
                                            if (v15 == 0) {
                                                return r0;
                                            } else {
                                                u32 v16 = At<u16>(m3, 0x8C);
                                                if (((v16 >> 8) & 1) == 0) {
                                                    return r0;
                                                } else {
                                                    u32 v17 = At<u16>(v15, 0x8C);
                                                    if (((v17 >> 8) & 1) != 0) {
                                                        u64 t12 = (u64)self->mUnkD8 & 0x1FFFFull;  // cold
                                                        u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);  // cold
                                                        u64 v19 = At<u64>(t14, 0);  // cold
                                                        u8* v20 = At<u8*>(v19, 0);  // cold
                                                        ((void (*)(u64))At<u64>(v20, 0x10))(v19);  // cold
                                                        u8* r2 = (u8*)StateOf(v19);  // cold
                                                        return PrepareSkeleton(At<u64>(r2, 0x8));  // cold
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
