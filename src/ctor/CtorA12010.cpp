// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A120E8(void*, u64, u32) __asm__("Fn_7100A120E8");

struct ObjA12010 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xBD8];
    u32 mUnkC00;  // 0xC00
    u8 mPadC04[0x10];
    u32 mUnkC14;  // 0xC14
    u8 mPadC18[0x158];
    u32 mUnkD70;  // 0xD70
    u8 mPadD74[0x48];
    u32 mUnkDBC;  // 0xDBC
};

u64 InitA12010(ObjA12010* self, u64 a1, u64 a2, u8* a3);

// 0x7100A12010
u64 InitA12010(ObjA12010* self, u64 a1, u64 a2, u8* a3) {
    u32 v0 = self->mUnkDBC;
    u32 v1 = self->mUnkD70;
    if (v1 != 0) {
        if (v1 == 0x4u) {
            u32 v2 = At<u32>(a3, 0x8);
            u32 t0 = (u32)(v2 - 0x3u);
            if (t0 < 0x2u) {
                u64 v3 = self->mUnk20;
                u32 v4 = At<u32>(a3, 0x4);
                u32 v5 = At<u32>((void*)v3, 0x18);
                if (v4 == v5) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100A120E8(self, a1, 0x0);
                }
            } else {
                if (v2 != 0) {
                    return (u64)(u64)self;
                } else {
                    u64 v6 = self->mUnk20;
                    u32 v7 = At<u32>(a3, 0x4);
                    u32 v8 = At<u32>((void*)v6, 0x18);
                    if (v7 != v8) {
                        return Fn_7100A120E8(self, a1, 0x0);
                    } else {
                        return Fn_7100A120E8(self, a1, 0x1);
                    }
                }
            }
        } else {
            u32 t1 = (u32)(v1 - 0x2u);
            if (t1 >= 0x2u) {
                return (u64)(u64)self;
            } else {
                u32 t2 = (u32)(v0 | 0x4000000u);
                self->mUnkDBC = t2;
                return (u64)(u64)self;
            }
        }
    } else {
        if ((u32)(v0 & 0x1C00000u) != 0) {
            return (u64)(u64)self;
        } else {
            u64 v9 = self->mUnk20;
            u32 v10 = At<u32>(a3, 0x4);
            u32 v11 = At<u32>((void*)v9, 0x18);
            if (v10 == v11) {
                return Fn_7100A120E8(self, a1, 0x1);
            } else {
                u32 v12 = At<u32>(a3, 0x8);
                u32 t3 = (u32)(v12 - 0x1u);
                if (t3 <= 0x1u) {
                    u32 v13 = self->mUnkC00;
                    if (v13 != 0x1344B4AAu) {
                        u32 t4 = (u32)(v0 | 0x2000000u);
                        self->mUnkDBC = t4;
                        return (u64)(u64)self;
                    } else {
                        if (((v0 >> 0) & 1) != 0) {
                            u32 t5 = (u32)(v0 | 0x2000000u);
                            self->mUnkDBC = t5;
                            return (u64)(u64)self;
                        } else {
                            u32 v14 = self->mUnkC14;
                            if (v14 != 0x1344B4AAu) {
                                u32 t6 = (u32)(v0 | 0x2000000u);
                                self->mUnkDBC = t6;
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100A120E8(self, a1, 0x1);
                            }
                        }
                    }
                } else {
                    return (u64)(u64)self;
                }
            }
        }
    }
}
