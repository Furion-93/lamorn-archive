// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100F0C8C0(void*, u64) __asm__("Fn_7100F0C8C0");

struct ObjF0C4DC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x70];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u8 mUnkC8;  // 0xC8
};

u64 InitF0C4DC(ObjF0C4DC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100F0C4DC
u64 InitF0C4DC(ObjF0C4DC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                u64 v1 = self->mUnk00;
                u64 v2 = At<u64>((void*)v1, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v2)(self, a1, a2, v2, a4, a5, a6, a7);
            } else {
                u64 m10;
                if (v0 != 0x5844454Cu) {
                    m10 = (u64)(u64)self;  // cold
                } else {
                    u64 v3 = self->mUnk48;
                    u64 m4;
                    if (v3 == 0) {
                        m4 = v3;
                    } else {
                        u64 v4 = At<u64>((void*)v3, 0x0);
                        u64 v5 = At<u64>((void*)v4, 0x8);
                        u64 r1 = ((u64 (*)(u64, void*))v5)(v3, (u8*)self + 0x40);
                        m4 = r1;
                    }
                    self->mUnk48 = 0x0;
                    m10 = m4;
                }
                return m10;
            }
        } else {
            if (v0 == 0x41435456u) {
                u64 v6 = self->mUnk00;
                u64 v7 = At<u64>((void*)v6, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v7)(self, a1, a2, v7, a4, a5, a6, a7);
            } else {
                if (v0 != 0x49434D50u) {
                    return (u64)(u64)self;  // cold
                } else {
                    u32 v8 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v8 & 0xFFFFFFF7u);
                    u32 t1 = (u32)(v8 & 0xF8u);
                    self->mUnk1C = (u8)t0;
                    u64 v9 = self->mUnk20;
                    if (!((u8*)v9 != (u8*)self)) {
                        u32 t2 = (u32)(v8 & 0xFFFFFFE7u);
                        self->mUnk1C = (u8)t2;
                    }
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;  // cold
                    } else {
                        u64 v10 = self->mUnk00;
                        u64 v11 = At<u64>((void*)v10, 0x38);
                        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v11)(self, a1, a2, v11, a4, a5, a6, a7);
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x8EA3446u) {
            if (v0 == 0x8EA3447u) {
                u32 v12 = (u32)self->mUnk1C;
                u32 t3 = (u32)(v12 & 0xF8u);
                if (t3 != 0xD8u) {
                    return (u64)(u64)self;  // cold
                } else {
                    u64 v13 = self->mUnk48;
                    self->mUnkC8 = 0x1;
                    if (v13 == 0) {
                        return v13;  // cold
                    } else {
                        u32 v14 = self->mUnkC0;
                        u32 v15 = self->mUnkC4;
                        u64 v16 = At<u64>((void*)v13, 0x0);
                        u32 t4 = (u32)((((u32)(v14 + 0x1u) != 0) ? (u32)(v15 + 0x1u) != 0 : 0) ? 1 : 0);
                        u64 v17 = At<u64>((void*)v16, 0x10);
                        return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v17)(v13, (u8*)self + 0x40, (u64)t4, v17, a4, a5, a6, a7);
                    }
                }
            } else {
                if (v0 != 0x41434D50u) {
                    return (u64)(u64)self;  // cold
                } else {
                    u32 v18 = (u32)self->mUnk1C;
                    u32 t5 = (u32)(v18 & 0xF8u);
                    u64 v19 = self->mUnk20;
                    u32 t6 = (u32)(v18 | 0x8u);
                    self->mUnk1C = (u8)t6;
                    u32 m14;
                    if ((u8*)v19 != (u8*)self) {
                        m14 = t6;
                    } else {
                        u32 t7 = (u32)(v18 | 0x18u);
                        self->mUnk1C = (u8)t7;
                        m14 = t7;
                    }
                    u32 t8 = (u32)(m14 & 0xF8u);
                    u32 t9 = (u32)((t5 == 0xD8u) ? 1 : 0);
                    u32 t10 = (u32)((t8 == 0xD8u) ? 1 : 0);
                    if (t9 != t10) {
                        u64 v20 = self->mUnk00;
                        u64 v21 = At<u64>((void*)v20, 0x38);
                        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v21)(self, a1, a2, v21, a4, a5, a6, a7);
                    } else {
                        return (u64)(u64)self;
                    }
                }
            }
        } else {
            if (v0 == 0xB23E50BEu) {
                u32 v22 = (u32)self->mUnk1C;
                u32 t11 = (u32)(v22 & 0xF8u);
                if (t11 != 0xD8u) {
                    return (u64)(u64)self;  // cold
                } else {
                    return Fn_7100F0C8C0(self, a1);
                }
            } else {
                if (v0 != 0xEA50CB90u) {
                    return (u64)(u64)self;  // cold
                } else {
                    u32 v23 = (u32)self->mUnk1C;
                    u32 t12 = (u32)(v23 & 0xF8u);
                    if (t12 != 0xD8u) {
                        return (u64)(u64)self;  // cold
                    } else {
                        u64 v24 = self->mUnk48;
                        self->mUnkC8 = 0x0;
                        if (v24 == 0) {
                            return v24;  // cold
                        } else {
                            u64 v25 = At<u64>((void*)v24, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x10);
                            return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v26)(v24, (u8*)self + 0x40, 0x0, v26, a4, a5, a6, a7);
                        }
                    }
                }
            }
        }
    }
}
