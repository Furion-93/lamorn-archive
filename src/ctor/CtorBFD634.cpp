// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A0C9F4(u64, void*, u64) __asm__("Fn_7100A0C9F4");
u64 Fn_ParamEntity856FB0(u64, void*) __asm__("_Z17ParamEntity856FB0PK8ParamSetP11EntityWorld");

struct ObjBFD634 {
    u8 mPad0[0xEC];
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x44];
    u32 mUnk134;  // 0x134
};

u64 Fn_7100BFD634(ObjBFD634* self, u8* a1) __asm__("Fn_7100BFD634");

// 0x7100BFD634
u64 Fn_7100BFD634(ObjBFD634* self, u8* a1) {
    u32 v0 = self->mUnkEC;
    if ((u32)(v0 + 0x1u) == 0) {
        return (u64)(u64)self;  // cold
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
                    if ((u32)r0 != 0x5453C979u) {
                        return r0;
                    } else {
                        u32 v6 = self->mUnk134;
                        if ((u32)(v6 + 0x1u) == 0) {
                            return r0;
                        } else {
                            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v7 = At<u64>((void*)t6, 0x0);
                            if (v7 == 0) {
                                return r0;
                            } else {
                                u32 v8 = At<u32>((void*)v7, 0x18);
                                if (v8 != v6) {
                                    return r0;
                                } else {
                                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                    u32 t7 = (u32)(v9 & 0x6u);
                                    if (t7 != 0x2u) {
                                        return r0;
                                    } else {
                                        u64 v10 = At<u64>((void*)v7, 0x0);
                                        u64 v11 = At<u64>((void*)v10, 0x10);
                                        u64 r1 = ((u64 (*)(u64))v11)(v7);
                                        if ((u32)r1 != 0x931B692Fu) {
                                            return r1;
                                        } else {
                                            u32 v12 = At<u32>((void*)v7, 0x27C);
                                            if ((u32)(v12 + 0x1u) == 0) {
                                                return r1;
                                            } else {
                                                u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
                                                u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                                                u64 v13 = At<u64>((void*)t10, 0x0);
                                                if (v13 == 0) {
                                                    return r1;
                                                } else {
                                                    u32 v14 = At<u32>((void*)v13, 0x18);
                                                    if (v14 != v12) {
                                                        return r1;
                                                    } else {
                                                        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                                        u32 t11 = (u32)(v15 & 0x6u);
                                                        if (t11 != 0x2u) {
                                                            return r1;
                                                        } else {
                                                            u64 v16 = At<u64>((void*)v13, 0x20);
                                                            if (v16 == 0) {
                                                                return v16;
                                                            } else {
                                                                u64 r2 = Fn_ParamEntity856FB0(v16, a1);
                                                                if (r2 == 0) {
                                                                    return r2;
                                                                } else {
                                                                    return Fn_7100A0C9F4(v1, a1, r2);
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
        }
    }
}
