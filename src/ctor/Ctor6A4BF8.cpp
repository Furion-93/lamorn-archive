// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6A4BF8 {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
    u8 mUnk0B;  // 0x0B
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
    u8 mUnk0E;  // 0x0E
    u8 mUnk0F;  // 0x0F
};

u32 Fn_71006A4BF8(Obj6A4BF8* self, u8* a1) __asm__("Fn_71006A4BF8");

// 0x71006A4BF8
u32 Fn_71006A4BF8(Obj6A4BF8* self, u8* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = At<u32>(a1, 0x0);
    if (v0 != v1) {
        u32 t0 = (u32)((v0 < v1) ? 1 : 0);
        return t0;
    } else {
        u32 v2 = (u32)self->mUnk04;
        u32 v3 = (u32)At<u16>(a1, 0x4);
        if (v2 != v3) {
            u32 t1 = (u32)((v2 < v3) ? 1 : 0);
            return t1;
        } else {
            u32 v4 = (u32)self->mUnk06;
            u32 v5 = (u32)At<u16>(a1, 0x6);
            if (v4 == v5) {
                u32 v6 = (u32)self->mUnk08;
                u32 v7 = (u32)At<u8>(a1, 0x8);
                if (v6 < v7) {
                    u32 t2 = (u32)(0x1u & 0x1u);
                    return t2;
                } else {
                    if (v6 > v7) {
                        u32 t3 = (u32)(0x1u & 0x0u);
                        return t3;
                    } else {
                        u32 v8 = (u32)self->mUnk09;
                        u32 v9 = (u32)At<u8>(a1, 0x9);
                        if (v8 < v9) {
                            u32 t4 = (u32)(0x1u & 0x1u);
                            return t4;
                        } else {
                            if (v8 > v9) {
                                u32 t5 = (u32)(0x1u & 0x0u);
                                return t5;
                            } else {
                                u32 v10 = (u32)self->mUnk0A;
                                u32 v11 = (u32)At<u8>(a1, 0xA);
                                if (v10 < v11) {
                                    u32 t6 = (u32)(0x1u & 0x1u);
                                    return t6;
                                } else {
                                    if (v10 > v11) {
                                        u32 t7 = (u32)(0x1u & 0x0u);
                                        return t7;
                                    } else {
                                        u32 v12 = (u32)self->mUnk0B;
                                        u32 v13 = (u32)At<u8>(a1, 0xB);
                                        if (v12 < v13) {
                                            u32 t8 = (u32)(0x1u & 0x1u);
                                            return t8;
                                        } else {
                                            if (v12 > v13) {
                                                u32 t9 = (u32)(0x1u & 0x0u);
                                                return t9;
                                            } else {
                                                u32 v14 = (u32)self->mUnk0C;
                                                u32 v15 = (u32)At<u8>(a1, 0xC);
                                                if (v14 < v15) {
                                                    u32 t10 = (u32)(0x1u & 0x1u);
                                                    return t10;
                                                } else {
                                                    if (v14 > v15) {
                                                        u32 t11 = (u32)(0x1u & 0x0u);
                                                        return t11;
                                                    } else {
                                                        u32 v16 = (u32)self->mUnk0D;
                                                        u32 v17 = (u32)At<u8>(a1, 0xD);
                                                        if (v16 < v17) {
                                                            u32 t12 = (u32)(0x1u & 0x1u);
                                                            return t12;
                                                        } else {
                                                            if (v16 > v17) {
                                                                u32 t13 = (u32)(0x1u & 0x0u);
                                                                return t13;
                                                            } else {
                                                                u32 v18 = (u32)self->mUnk0E;
                                                                u32 v19 = (u32)At<u8>(a1, 0xE);
                                                                if (v18 < v19) {
                                                                    u32 t14 = (u32)(0x1u & 0x1u);
                                                                    return t14;
                                                                } else {
                                                                    if (v18 > v19) {
                                                                        u32 t15 = (u32)(0x1u & 0x0u);
                                                                        return t15;
                                                                    } else {
                                                                        u32 v20 = (u32)self->mUnk0F;
                                                                        u32 v21 = (u32)At<u8>(a1, 0xF);
                                                                        u32 t16 = (u32)((v20 < v21) ? 1 : 0);
                                                                        u32 t17 = (u32)((v20 != v21) ? 1 : 0);
                                                                        u32 t18 = (u32)(t17 & t16);
                                                                        return t18;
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
            } else {
                u32 t19 = (u32)((v4 < v5) ? 1 : 0);
                return t19;
            }
        }
    }
}
