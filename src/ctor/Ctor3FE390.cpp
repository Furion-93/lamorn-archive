// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_71019FF794[] __asm__("g_71019FF794") __attribute__((aligned(4)));
void Advance(void*, void*, u64, void*) __asm__("Fn_7100065950");

struct Obj3FE390;

struct Arg4_3FE390 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x8];
    u32 mUnk0C;  // 0x0C
};

u32 Fn_71003FE390(Obj3FE390* self, u64 a1, u64 a2, u64 a3, Arg4_3FE390* a4) __asm__("Fn_71003FE390");

// 0x71003FE390
u32 Fn_71003FE390(Obj3FE390* self, u64 a1, u64 a2, u64 a3, Arg4_3FE390* a4) {
    alignas(8) u8 loc18[0x78];
    alignas(16) u8 loc0[0x18];
    u32 v0 = a4->mUnk00;
    if ((u32)(v0 & (u32)a2) == 0) {
        return 0;  // cold
    } else {
        u32 v1 = a4->mUnk0C;
        if ((u32)(v1 + 1) == 0) {
            return 1;
        } else {
            u64 t0 = (u64)v1 & 0x1FFFFull;
            u8* t2 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t0]);
            u8* v2 = At<u8*>(t2, 0);
            u32 m95;
            if (v2 == 0) {
                m95 = 1;
            } else {
                u32 v3 = At<u32>(v2, 0x18);
                u32 m89;
                if (v3 != v1) {
                    m89 = 1;
                } else {
                    u32 v4 = At<u8>(v2, 0x1C);
                    u32 m83;
                    if ((v4 & 6) != 2) {
                        m83 = 1;
                    } else {
                        u8* v5 = At<u8*>(v2, 0x20);
                        u32 m77;
                        if (v5 == 0) {
                            m77 = 1;
                        } else {
                            u64 v6 = At<u64>(v5, 0xF0);
                            u64 v7 = (u64)(s32)At<u32>(v5, 0xE8);
                            u64 m12;
                            if ((u32)v7 == 0) {
                                u8* t4 = (u8*)((u64)(v6 + (v7 << 2)));
                                u64 m1;
                                if ((u8*)v6 == t4) {
                                    m1 = (u64)kNoParam;  // warm 1
                                } else {
                                    u64 v8 = At<u64>(v5, 0xB0);
                                    u64 t5 = v6 - v6;
                                    m1 = v8 + t5;
                                }
                                m12 = m1;
                            } else {
                                u64 m5;
                                u64 l0 = v6;
                                u64 l1 = v7 << 2;
                                for (;;) {
                                    u32 v9 = At<u32>(l0, 0);
                                    if (v9 == 0x157533DDu) {
                                        u8* t8 = (u8*)((u64)(v6 + (v7 << 2)));
                                        if ((u8*)l0 == t8) {
                                            m5 = (u64)kNoParam;  // warm 2
                                            break;
                                        } else {
                                            u64 t9 = l0 - v6;
                                            m5 = At<u64>(v5, 0xB0) + t9;
                                            break;
                                        }
                                    } else {
                                        u64 t11 = l1 - 4;
                                        if (l1 == 4) {
                                            m5 = (u64)kNoParam;
                                            break;
                                        }
                                        l0 = (u64)l0 + 0x4;
                                        l1 = t11;
                                    }
                                }
                                m12 = m5;
                            }
                            u32 v11 = At<u32>(m12, 0);
                            u32 m71;
                            if ((u32)(v11 + 1) == 0) {
                                m71 = 1;
                            } else {
                                u64 t12 = (u64)v11 & 0x1FFFFull;
                                u8* t14 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t12]);
                                u64 v12 = At<u64>(t14, 0);
                                u32 m65;
                                if (v12 == 0) {
                                    m65 = 1;
                                } else {
                                    u32 v13 = At<u32>(v12, 0x18);
                                    u32 m59;
                                    if (v13 != v11) {
                                        m59 = 1;
                                    } else {
                                        u32 t15 = At<u8>(v12, 0x1C) & 6;
                                        u32 m53;
                                        if (t15 != 2) {
                                            m53 = 1;
                                        } else {
                                            u64 v16 = (u64)VtableEntry(v12, 0x10);
                                            u32 r0 = ((u32 (*)(u64))v16)(v12);
                                            u32 m47;
                                            if (r0 != 0x157533DDu) {
                                                m47 = 1;
                                            } else {
                                                u8* v17 = At<u8*>(v12, 0);
                                                u32 r1 = ((u32 (*)(u64))At<u64>(v17, 0x10))(v12);
                                                u32 m41;
                                                if (r1 != 0x157533DDu) {
                                                    m41 = 1;
                                                } else {
                                                    u32 v19 = At<u32>(G_71019FF794, 0);
                                                    u8* v20 = At<u8*>(v12, 0x10);
                                                    At<void*>(loc18, 0x60) = (u8*)self + 0x38;
                                                    At<u64>(loc18, 0x70) = 0;
                                                    u8* v21 = At<u8*>(v12, 0x30);
                                                    u32 v22 = At<u8>(v21, 0x7C);
                                                    At<u32>(loc18, 0x68) = v19;
                                                    At<void*>(loc18, 0x50) = v20 + 0x40;
                                                    At<u64>(loc18, 0x58) = v12;
                                                    u32 m34;
                                                    if (v22 == 0) {
                                                        u64 v23 = At<u64>(v20, 0x58);  // warm 3
                                                        At<u8>(loc18, 0x18) = 0;  // warm 3
                                                        u64 v24 = (u64)(s32)At<u32>(v20, 0x50);  // warm 3
                                                        At<void*>(loc0, 0x10) = (loc18 + 0x50);  // warm 3
                                                        At<u64>(loc18, 0x28) = 0;  // warm 3
                                                        At<u64>(loc18, 0x30) = 0;  // warm 3
                                                        u64 t16 = v23 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x30u;  // warm 3
                                                        At<u64>(loc18, 0x38) = 0;  // warm 3
                                                        At<u64>(loc18, 0x40) = 0;  // warm 3
                                                        At<u32>(loc18, 0x20) = 0xFFFFFFFF;  // warm 3
                                                        At<u32>(loc18, 0x48) = 0xFFFFFFFF;  // warm 3
                                                        At<u64>(loc0, 0) = v23;  // warm 3
                                                        At<u64>(loc0, 0x8) = t16;  // warm 3
                                                        u64 m22;  // warm 3
                                                        u64 m21;  // warm 3
                                                        if ((u32)v24 == 0) {  // warm 3
                                                            m22 = v23;  // warm 3
                                                            m21 = t16;  // warm 3
                                                        } else {
                                                            Advance(loc18 + 0x50, loc0, t16, loc18);  // warm 4
                                                            u64 v25 = At<u64>(loc0, 0);  // warm 4
                                                            u64 v26 = At<u64>(loc0, 0x8);  // warm 4
                                                            m22 = v25;  // warm 4
                                                            m21 = v26;  // warm 4
                                                        }
                                                        u32 m26;  // warm 5
                                                        if ((u8*)m22 != (u8*)m21) {  // warm 5
                                                            u32 t17 = At<u8>(v12, 0x1C) & 0xF8u;  // warm 5
                                                            u32 m24;  // warm 5
                                                            if (t17 != 0xD8u) {  // warm 5
                                                                m24 = 1;  // warm 5
                                                            } else {
                                                                u32 v28 = At<u16>(v12, 0x2D8);  // warm 6
                                                                u32 m23;  // warm 6
                                                                if ((u32)(v28 & 0xCu) == 0) {  // warm 6
                                                                    m23 = (v28 >> 4) & 1;  // warm 6
                                                                } else {
                                                                    m23 = 1;  // warm 7
                                                                }
                                                                m24 = m23;  // warm 8
                                                            }
                                                            m26 = m24;  // warm 9
                                                        } else {
                                                            m26 = 1;  // warm 10
                                                        }
                                                        m34 = m26;  // warm 11
                                                    } else {
                                                        u32 v29 = At<u8>(v12, 0x1C);
                                                        u32 m28;
                                                        if ((v29 & 0xF8u) != 0xD8u) {
                                                            m28 = 1;
                                                        } else {
                                                            u32 v30 = At<u16>(v12, 0x2D8);
                                                            u32 m27;
                                                            if ((u32)(v30 & 0xCu) == 0) {
                                                                u32 t20 = (v30 >> 4) & 1;  // warm 12
                                                                m27 = t20;  // warm 12
                                                            } else {
                                                                m27 = 1;
                                                            }
                                                            m28 = m27;
                                                        }
                                                        m34 = m28;
                                                    }
                                                    m41 = m34;
                                                }
                                                m47 = m41;
                                            }
                                            m53 = m47;
                                        }
                                        m59 = m53;
                                    }
                                    m65 = m59;
                                }
                                m71 = m65;
                            }
                            m77 = m71;
                        }
                        m83 = m77;
                    }
                    m89 = m83;
                }
                m95 = m89;
            }
            return m95;
        }
    }
}
