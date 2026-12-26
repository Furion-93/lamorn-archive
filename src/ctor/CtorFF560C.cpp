// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjFF560C {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

u32 GetFF560C(ObjFF560C* self, u8* a1);

// 0x7100FF560C
u32 GetFF560C(ObjFF560C* self, u8* a1) {
    u32 v0 = self->mUnk08;
    if ((u32)(v0 + 1) == 0) {
        return 0;
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u8* v1 = At<u8*>(t2, 0);
        if (v1 == 0) {
            return 0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m30;
            if (v2 != v0) {
                m30 = 0;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u32 m28;
                if (t3 != 2) {
                    m28 = 0;
                } else {
                    u8* v4 = At<u8*>(v1, 0x20);
                    u32 m26;
                    if (v4 == 0) {
                        m26 = 0;
                    } else {
                        u64 v5 = At<u64>(v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>(v4, 0xE8);
                        u64 m12;
                        if ((u32)v6 == 0) {
                            u64 t4 = v5 + (v6 << 2);
                            u64 m1;
                            if (v5 == t4) {
                                m1 = (u64)kNoParam;
                            } else {
                                m1 = At<u64>(v4, 0xB0) + (v5 - v5);
                            }
                            m12 = m1;
                        } else {
                            u64 m5;
                            u64 l0 = v5;
                            u64 l1 = v6 << 2;
                            for (;;) {
                                u64 t11 = l1 - 4;
                                u64 nl0 = (u64)l0 + 0x4;
                                u32 v8 = At<u32>(l0, 0);
                                if (v8 == 0x5453C979u) {
                                    u8* t8 = (u8*)((u64)(v5 + (v6 << 2)));
                                    if ((u8*)l0 == t8) {
                                        m5 = (u64)kNoParam;
                                        break;
                                    } else {
                                        m5 = At<u64>(v4, 0xB0) + (l0 - v5);
                                        break;
                                    }
                                } else {
                                    if (l1 == 4) {
                                        m5 = (u64)kNoParam;
                                        break;
                                    }
                                    l0 = nl0;
                                    l1 = t11;
                                }
                            }
                            m12 = m5;
                        }
                        u32 v10 = At<u32>(m12, 0);
                        u32 m24;
                        if ((u32)(v10 + 1) != 0) {
                            u64 t12 = (u64)v10 & 0x1FFFFull;
                            u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);
                            u64 v11 = At<u64>(t14, 0);
                            u32 m22;
                            if (v11 == 0) {
                                m22 = 0;
                            } else {
                                u32 v12 = At<u32>(v11, 0x18);
                                u32 m20;
                                if (v12 != v10) {
                                    m20 = 0;
                                } else {
                                    u32 t15 = At<u8>(v11, 0x1C) & 6;
                                    u32 m18;
                                    if (t15 != 2) {
                                        m18 = 0;
                                    } else {
                                        u32 r0 = ((u32 (*)(u64))VtableEntry(v11, 0x10))(v11);
                                        u32 m16;
                                        if (r0 != 0x5453C979u) {
                                            m16 = 0;
                                        } else {
                                            u8* v16 = At<u8*>(v11, 0);
                                            u32 r1 = ((u32 (*)(u64))At<u64>(v16, 0x10))(v11);
                                            u32 m15;
                                            if (r1 != 0x5453C979u) {
                                                m15 = 0;
                                            } else {
                                                u32 t16 = (u32)(((u32)(At<u32>(v11, 0x5C) + 1) != 0) ? 1 : 0);
                                                m15 = t16;
                                            }
                                            m16 = m15;
                                        }
                                        m18 = m16;
                                    }
                                    m20 = m18;
                                }
                                m22 = m20;
                            }
                            m24 = m22;
                        } else {
                            m24 = 0;
                        }
                        m26 = m24;
                    }
                    m28 = m26;
                }
                m30 = m28;
            }
            return m30;
        }
    }
}
