// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101833070[] __asm__("g_7101833070") __attribute__((aligned(8)));
extern u8 G_7101833110[] __asm__("g_7101833110") __attribute__((aligned(8)));
void Fn_7100761564(u64, u32) __asm__("Fn_7100761564");

struct Obj761478 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x118];
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x1];
    u8 mUnk1AA;  // 0x1AA
    u8 mPad1AB[0x13D];
    u32 mUnk2E8;  // 0x2E8
};

void Init761478(Obj761478* self);

// 0x7100761478
void Init761478(Obj761478* self) {
    u32 v0 = self->mUnk1A8;
    u32 v1 = self->mUnk1AA;
    if (v0 == 0 || v1 != 0) {
        return;  // cold
    } else {
        u32 v2 = self->mUnk18;
        u8* v3 = At<u8*>(G_7101833110, 0);
        u64 v4 = (u64)(s32)At<u32>(v3, 0x190);
        if ((u32)v4 == 0) {
            u64 v5 = At<u64>(G_7101833070, 0);
            Fn_7100761564(v5, (u64)v2);
            u64 v6 = self->mUnk48;
            self->mUnk1A8 = 0;
            u32 m10;
            if (v6 == 0) {
                m10 = 0;  // cold
            } else {
                u64 v8 = (u64)VtableEntry(v6, 0x10);
                ((void (*)(u64, void*, u64))v8)(v6, (u8*)self + 0x40, 0);
                u32 v9 = self->mUnk1C;
                u32 m2;
                if ((v9 & 0xF8u) != 0xD8u) {
                    m2 = 0;
                } else {
                    u32 v10 = self->mUnk1A8;
                    u32 m0;
                    if (v10 == 0) {
                        m0 = 0;
                    } else {
                        m0 = self->mUnk2E8 != 0;
                    }
                    m2 = m0;
                }
                m10 = m2;
            }
            u64 v12 = self->mUnk88;
            if (v12 == 0) {
                return;  // cold
            } else {
                u8* v13 = At<u8*>(v12, 0);
                u64 v14 = At<u64>(v13, 0x10);
                ((u64 (*)(u64, void*, u32, u64))v14)(v12, (u8*)self + 0x80, (u64)m10, v14);
                return;
            }
        } else {
            u64 t2 = (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0xD8u;
            u64 l0 = (u64)v3 + 0x194;
            u64 l1 = t2;
            for (;;) {
                if (At<u8>(l0, 0xD4) == 0) {
                    u64 t3 = l1 - 0xD8ull;
                    if (l1 != 0xD8ull) {
                        u64 nl0 = (u64)l0 + 0xD8;
                        u64 nl1 = t3;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u64 v16 = At<u64>(G_7101833070, 0);
                        Fn_7100761564(v16, (u64)v2);
                        u64 v17 = self->mUnk48;
                        self->mUnk1A8 = 0;
                        u32 m21;
                        if (v17 == 0) {
                            m21 = 0;  // cold
                        } else {
                            u64 v19 = (u64)VtableEntry(v17, 0x10);
                            ((void (*)(u64, void*, u32))v19)(v17, (u8*)self + 0x40, 0);
                            u32 v20 = self->mUnk1C;
                            u32 m13;
                            if ((v20 & 0xF8u) != 0xD8u) {
                                m13 = 0;
                            } else {
                                u32 v21 = self->mUnk1A8;
                                u32 m11;
                                if (v21 == 0) {
                                    m11 = 0;
                                } else {
                                    m11 = self->mUnk2E8 != 0;
                                }
                                m13 = m11;
                            }
                            m21 = m13;
                        }
                        u64 v23 = self->mUnk88;
                        if (v23 == 0) {
                            return;  // cold
                        } else {
                            u8* v24 = At<u8*>(v23, 0);
                            u64 v25 = At<u64>(v24, 0x10);
                            ((u64 (*)(u64, void*, u32, u64))v25)(v23, (u8*)self + 0x80, (u64)m21, v25);
                            return;
                        }
                    }
                } else {
                    if (At<u32>(l0, 0) == v2) {
                        return;  // cold
                    } else {
                        u64 t6 = l1 - 0xD8ull;
                        if (l1 != 0xD8ull) {
                            u64 nl0 = (u64)l0 + 0xD8;
                            u64 nl1 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            Fn_7100761564(At<u64>(G_7101833070, 0), (u64)v2);
                            u64 v28 = self->mUnk48;
                            self->mUnk1A8 = 0;
                            u32 m32;
                            if (v28 == 0) {
                                m32 = 0;  // cold
                            } else {
                                u8* v29 = At<u8*>(v28, 0);
                                ((void (*)(u64, void*, u32))At<u64>(v29, 0x10))(v28, (u8*)self + 0x40, 0);
                                u32 v31 = self->mUnk1C;
                                u32 m24;
                                if ((v31 & 0xF8u) != 0xD8u) {
                                    m24 = 0;
                                } else {
                                    u32 v32 = self->mUnk1A8;
                                    u32 m22;
                                    if (v32 == 0) {
                                        m22 = 0;
                                    } else {
                                        u32 v33 = self->mUnk2E8;
                                        m22 = v33 != 0;
                                    }
                                    m24 = m22;
                                }
                                m32 = m24;
                            }
                            u64 v34 = self->mUnk88;
                            if (v34 == 0) {
                                return;  // cold
                            } else {
                                u64 v36 = (u64)VtableEntry(v34, 0x10);
                                ((u64 (*)(u64, void*, u32, u64))v36)(v34, (u8*)self + 0x80, (u64)m32, v36);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
}
