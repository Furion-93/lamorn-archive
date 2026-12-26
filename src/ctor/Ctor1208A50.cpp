// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1208A50;

u32 Get1208A50(Obj1208A50* self, u8* a1);

// 0x7101208A50
u32 Get1208A50(Obj1208A50* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;
        if (v0 == (v0 + (v1 << 2))) {
            m0 = (u64)kNoParam;  // cold
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            m0 = v2 + (v0 - v0);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xAD5E5963u) {
                if (l0 == (v0 + (v1 << 2))) {
                    m3 = (u64)kNoParam;  // warm 1
                    break;
                } else {
                    m3 = At<u64>(a1, 0xB0) + (l0 - v0);
                    break;
                }
            } else {
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = nl0;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    u32 m56;
    if ((u32)(v5 + 1) == 0) {
        m56 = 0;
    } else {
        u8* t9 = (u8*)((u64)((u64)self + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m50;
        if (v6 == 0) {
            m50 = 0;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m44;
            if (v7 != v5) {
                m44 = 0;
            } else {
                u32 v8 = At<u8>(v6, 0x1C);
                u32 m38;
                if ((v8 & 6) != 2) {
                    m38 = 0;
                } else {
                    u64 v10 = (u64)VtableEntry(v6, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    u32 m32;
                    if (r0 != 0xAD5E5963u) {
                        m32 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u32 m27;
                        if (r1 != 0xAD5E5963u) {
                            m27 = 0;
                        } else {
                            u32 v13 = At<u32>(v6, 0x114);
                            u32 t14 = (u32)(((u32)(v13 & 0x80000000u) != 0) ? 0 : (v13 < 3));
                            u32 v14 = At<u32>(v6, 0x110);
                            u32 t15 = (u32)(((v13 & 0xFFFFFFFEu) == 4 && v14 == 1) ? 1 : 0);
                            u32 m25;
                            if (((t14 >> 0) & 1) != 0) {
                                u32 m16;  // warm 2
                                if (v13 < 2) {  // warm 2
                                    m16 = 0;  // warm 2
                                } else {
                                    u32 m13;  // warm 3
                                    if (v13 == 2) {  // warm 3
                                        m13 = At<u8>(v6, 0x201) == 0;  // warm 3
                                    } else {
                                        m13 = 0;  // warm 4
                                    }
                                    u32 m15;  // warm 5
                                    if (v13 == 5) {  // warm 5
                                        m15 = 0;  // warm 5
                                    } else {
                                        u32 m14;  // warm 6
                                        if (m13 != 0) {  // warm 6
                                            m14 = 0;  // warm 6
                                        } else {
                                            m14 = 1;  // warm 7
                                        }
                                        m15 = m14;  // warm 8
                                    }
                                    m16 = m15;  // warm 9
                                }
                                m25 = m16;  // warm 10
                            } else {
                                u32 m23;
                                if (t15 != 0) {
                                    u32 m21;  // warm 11
                                    if (v13 < 2) {  // warm 11
                                        m21 = 0;  // warm 11
                                    } else {
                                        u32 m18;  // warm 12
                                        if (v13 == 2) {  // warm 12
                                            m18 = At<u8>(v6, 0x201) == 0;  // warm 12
                                        } else {
                                            m18 = 0;  // warm 13
                                        }
                                        u32 m20;  // warm 14
                                        if (v13 == 5) {  // warm 14
                                            m20 = 0;  // warm 14
                                        } else {
                                            u32 m19;  // warm 15
                                            if (m18 != 0) {  // warm 15
                                                m19 = 0;  // warm 15
                                            } else {
                                                m19 = 1;  // warm 16
                                            }
                                            m20 = m19;  // warm 17
                                        }
                                        m21 = m20;  // warm 18
                                    }
                                    m23 = m21;  // warm 19
                                } else {
                                    m23 = 0;
                                }
                                m25 = m23;
                            }
                            m27 = m25;
                        }
                        m32 = m27;
                    }
                    m38 = m32;
                }
                m44 = m38;
            }
            m50 = m44;
        }
        m56 = m50;
    }
    return m56;
}
