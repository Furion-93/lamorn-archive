// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71011FB484(u64, void*, u32) __asm__("Fn_71011FB484");

struct Obj137364C {
    u8 mPad00[0xE04];
    u8 mUnkE04;  // 0xE04
    u8 mPadE05[0x1B];
    u32 mUnkE20;  // 0xE20
};

u64 Init137364C(Obj137364C* self, u8* a1);

// 0x710137364C
u64 Init137364C(Obj137364C* self, u8* a1) {
    u32 v0 = self->mUnkE04;
    u64 m40;
    if (v0 == 0) {
        m40 = (u64)self;
    } else {
        u32 v1 = self->mUnkE20;
        self->mUnkE04 = 0;
        u64 m38;
        if ((u32)(v1 + 1) == 0) {
            m38 = (u64)self;
        } else {
            u64 t0 = (u64)v1 & 0x1FFFFull;
            u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
            u64 v2 = At<u64>(t2, 0);
            u64 m35;
            if (v2 == 0) {
                m35 = (u64)self;
            } else {
                u32 v3 = At<u32>(v2, 0x18);
                u64 m32;
                if (v3 != v1) {
                    m32 = (u64)self;
                } else {
                    u32 v4 = At<u8>(v2, 0x1C);
                    u32 t3 = v4 & 6;
                    u64 m29;
                    if (t3 != 2) {
                        m29 = (u64)self;
                    } else {
                        u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x18))(v2);
                        u64 m26;
                        if ((u32)r0 != 0x7AA90231u) {
                            m26 = r0;
                        } else {
                            u8* v7 = At<u8*>(v2, 0x20);
                            u64 v8 = At<u64>(v7, 0xF0);
                            u64 v9 = (u64)(s32)At<u32>(v7, 0xE8);
                            u64 m11;
                            if ((u32)v9 == 0) {
                                u64 t4 = v8 + (v9 << 2);
                                u64 m0 = v8 == t4 ? (u64)kNoParam : At<u64>(v7, 0xB0) + (v8 - v8);
                                m11 = m0;
                            } else {
                                u64 t7 = v9 << 2;
                                u64 m4;
                                u64 l0 = v8;
                                u64 l1 = t7;
                                for (;;) {
                                    u32 v11 = At<u32>(l0, 0);
                                    if (v11 == 0x3FFFCCB4u) {
                                        u8* t8 = (u8*)((u64)&((f32*)(v8))[v9]);
                                        if ((u8*)l0 == t8) {
                                            m4 = (u64)kNoParam;
                                            break;
                                        }
                                        u64 v12 = At<u64>(v7, 0xB0);
                                        m4 = v12 + (l0 - v8);
                                        break;
                                    }
                                    u64 t11 = l1 - 4;
                                    if (l1 == 4) {
                                        m4 = (u64)kNoParam;
                                        break;
                                    }
                                    l0 = (u64)l0 + 0x4;
                                    l1 = t11;
                                }
                                m11 = m4;
                            }
                            u32 v13 = At<u32>(m11, 0);
                            u64 m23;
                            if ((u32)(v13 + 1) == 0) {
                                m23 = r0;
                            } else {
                                u64 t12 = (u64)v13 & 0x1FFFFull;
                                u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);
                                u64 v14 = At<u64>(t14, 0);
                                u64 m21;
                                if (v14 == 0) {
                                    m21 = r0;
                                } else {
                                    u32 v15 = At<u32>(v14, 0x18);
                                    u64 m19;
                                    if (v15 != v13) {
                                        m19 = r0;
                                    } else {
                                        u32 v16 = At<u8>(v14, 0x1C);
                                        u32 t15 = v16 & 6;
                                        u64 m17;
                                        if (t15 != 2) {
                                            m17 = r0;
                                        } else {
                                            u64 r1 = ((u64 (*)(u64))VtableEntry(v14, 0x10))(v14);
                                            u64 m15;
                                            if ((u32)r1 != 0x3FFFCCB4u) {
                                                m15 = r1;
                                            } else {
                                                u64 r2 = Fn_71011FB484(v14, a1, 0);
                                                m15 = r2;
                                            }
                                            m17 = m15;
                                        }
                                        m19 = m17;
                                    }
                                    m21 = m19;
                                }
                                m23 = m21;
                            }
                            m26 = m23;
                        }
                        m29 = m26;
                    }
                    m32 = m29;
                }
                m35 = m32;
            }
            m38 = m35;
        }
        self->mUnkE20 = 0xFFFFFFFF;
        m40 = m38;
    }
    return m40;
}
