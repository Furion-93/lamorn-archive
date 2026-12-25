// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100B2567C(u64, void*) __asm__("Fn_7100B2567C");
u64 Fn_7100B25710(void*, u64) __asm__("Fn_7100B25710");
u64 Fn_CastEntity6A07E4(u64) __asm__("_Z16CastEntity6A07E4P10EntityBase");
u64 Fn_CastEntity6F557C(u64) __asm__("_Z16CastEntity6F557CP10EntityBase");
u64 Fn_FindCastEntity6A0864(u64, void*) __asm__("_Z20FindCastEntity6A0864RK8ParamSetP11EntityWorld");
u64 Fn_FindCastEntity6F55C4(u64, void*) __asm__("_Z20FindCastEntity6F55C4RK8ParamSetP11EntityWorld");

struct ObjB25578 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC4];
    u32 mUnkEC;  // 0xEC
};

u64 Fn_7100B25578(ObjB25578* self, u8* a1) __asm__("Fn_7100B25578");

// 0x7100B25578
u64 Fn_7100B25578(ObjB25578* self, u8* a1) {
    self->mUnkEC = 0xFFFFFFFF;
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindCastEntity6A0864(v0, a1);
    u64 r1 = Fn_CastEntity6A07E4(r0);
    if (r1 == 0) {
        return r1;
    } else {
        u32 v1 = At<u32>((void*)r1, 0x4C);
        if ((u32)(v1 + 0x1u) == 0) {
            return r1;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
            u64 v2 = At<u64>((void*)t2, 0x0);
            if (v2 == 0) {
                return r1;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                if (v3 != v1) {
                    return r1;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    if (t3 != 0x2u) {
                        return r1;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x20);
                        if (v5 == 0) {
                            return v5;
                        } else {
                            u64 r2 = Fn_FindCastEntity6F55C4(v5, a1);
                            u64 r3 = Fn_CastEntity6F557C(r2);
                            if (r3 == 0) {
                                return r3;
                            } else {
                                u64 r4 = Fn_7100B2567C(r3, a1);
                                if ((u32)((u32)r4 + 0x1u) == 0) {
                                    return r4;
                                } else {
                                    u32 t4 = (u32)((u32)r4 & 0x1FFFFu);
                                    u64 t5 = (u64)(((u64)t4 & 0xFFFFFFFF) << 4);
                                    u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
                                    u64 v6 = At<u64>((void*)t6, 0x0);
                                    if (v6 == 0) {
                                        return r4;
                                    } else {
                                        u32 v7 = At<u32>((void*)v6, 0x18);
                                        if (v7 != (u32)r4) {
                                            return r4;
                                        } else {
                                            u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                                            u32 t7 = (u32)(v8 & 0x6u);
                                            if (t7 != 0x2u) {
                                                return r4;
                                            } else {
                                                u64 v9 = At<u64>((void*)v6, 0x20);
                                                if (v9 == 0) {
                                                    return v9;
                                                } else {
                                                    u64 r5 = Fn_FindCastEntity6F55C4(v9, a1);
                                                    u64 r6 = Fn_CastEntity6F557C(r5);
                                                    if (r6 == 0) {
                                                        return r6;
                                                    } else {
                                                        return Fn_7100B25710(self, r6);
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
