// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj278780;

u64 Get278780(Obj278780* self, u32 a1);

// 0x7100278780
u64 Get278780(Obj278780* self, u32 a1) {
    if ((u32)((u32)a1 + 1) == 0) {
        return 0;
    } else {
        u64 t1 = (u64)(((u64)((u32)a1 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
        u8* t2 = (u8*)((u64)((u8*)self + 0x570160) + t1);
        u8* v0 = At<u8*>(t2, 0);
        if (v0 == 0) {
            return 0;
        } else {
            u32 v1 = At<u32>(v0, 0x18);
            u64 m62;
            if (v1 != (u32)a1) {
                m62 = 0;  // cold
            } else {
                u32 t3 = At<u8>(v0, 0x1C) & 6;
                u64 m56;
                if (t3 != 2) {
                    m56 = 0;  // cold
                } else {
                    u8* v3 = At<u8*>(v0, 0x20);
                    u64 m50;
                    if (v3 == 0) {
                        m50 = 0;  // cold
                    } else {
                        u64 v4 = At<u64>(v3, 0xF0);
                        u64 v5 = (u64)(s32)At<u32>(v3, 0xE8);
                        u64 m12;
                        if ((u32)v5 == 0) {
                            u64 m1;  // cold
                            if (v4 == (v4 + (v5 << 2))) {  // cold
                                m1 = (u64)kNoParam;  // cold
                            } else {  // cold
                                m1 = At<u64>(v3, 0xB0) + (v4 - v4);
                            }
                            m12 = m1;  // cold
                        } else {
                            u64 m5;
                            u64 l0 = v4;
                            u64 l1 = v5 << 2;
                            for (;;) {
                                u64 t11 = l1 - 4;
                                u64 nl0 = (u64)l0 + 0x4;
                                if (At<u32>(l0, 0) == 0xBCA078F7u) {
                                    if (l0 == (v4 + (v5 << 2))) {
                                        m5 = (u64)kNoParam;  // cold
                                        break;
                                    } else {
                                        m5 = At<u64>(v3, 0xB0) + (l0 - v4);
                                        break;
                                    }
                                } else {
                                    if (l1 != 4) {
                                        l0 = nl0;
                                        l1 = t11;
                                        continue;
                                    } else {
                                        m5 = (u64)kNoParam;
                                        break;
                                    }
                                }
                            }
                            m12 = m5;
                        }
                        u32 v9 = At<u32>(m12, 0);
                        u64 m44;
                        if ((u32)(v9 + 1) == 0) {
                            m44 = 0;  // cold
                        } else {
                            u8* t14 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[((u64)v9 & 0x1FFFFull)]);
                            u64 v10 = At<u64>(t14, 0);
                            u64 m38;
                            if (v10 == 0) {
                                m38 = 0;  // cold
                            } else {
                                u32 v11 = At<u32>(v10, 0x18);
                                u64 m32;
                                if (v11 != v9) {
                                    m32 = 0;  // cold
                                } else {
                                    u32 t15 = At<u8>(v10, 0x1C) & 6;
                                    u64 m26;
                                    if (t15 != 2) {
                                        m26 = 0;  // cold
                                    } else {
                                        u32 r0 = ((u32 (*)(u64))VtableEntry(v10, 0x10))(v10);
                                        u64 m20;
                                        if ((u32)r0 != 0xBCA078F7u) {
                                            m20 = 0;  // cold
                                        } else {
                                            u32 r1 = ((u32 (*)(u64))VtableEntry(v10, 0x10))(v10);
                                            u64 m15;
                                            if ((u32)r1 != 0xBCA078F7u) {
                                                m15 = 0;  // cold
                                            } else {
                                                u64 v19 = At<u64>(At<u8*>(At<u8*>(v10, 0x2E8), 0), 0x18);
                                                m15 = (u64)((u64)v19 + 0x3F8);
                                            }
                                            m20 = m15;
                                        }
                                        m26 = m20;
                                    }
                                    m32 = m26;
                                }
                                m38 = m32;
                            }
                            m44 = m38;
                        }
                        m50 = m44;
                    }
                    m56 = m50;
                }
                m62 = m56;
            }
            return m62;
        }
    }
}
