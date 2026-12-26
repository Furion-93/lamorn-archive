// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_7100F253D0(u64) __asm__("Fn_7100F253D0");

struct Obj10944EC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get10944EC(Obj10944EC* self, u8* a1);

// 0x71010944EC
u32 Get10944EC(Obj10944EC* self, u8* a1) {
    u32 v1 = At<u32>((u8*)self->mUnk08, 0x8);
    u32 m32;
    if (v1 != 0x1344B4AAu) {
        u8* r0 = (u8*)Fn_71005E4AFC((u8*)a1 + 0x38, 0xF);
        u64 v2 = (u64)(s32)At<u32>(r0, 0);
        u64 m28;
        if ((u32)v2 == 0) {
            m28 = 0;
        } else {
            u64 v3 = At<u64>(r0, 0x8);
            u64 t0 = v3 + (v2 << 4);
            u64 m25;
            u64 l0 = v3;
            u64 l1 = v2 << 4;
            for (;;) {
                u8* v4 = At<u8*>(l0, 0);
                if (v4 == 0) {
                    u64 t2 = l1 - 0x10ull;
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)l0 + 0x10;
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m25 = 0;
                        break;
                    }
                } else {
                    u64 v5 = At<u64>(v4, 0x10);
                    if (v5 != 0) {
                        u64 m19;
                        u64 l2 = 0;
                        u64 l3 = l0;
                        u64 l4 = (u64)v4 + 0x10;
                        u64 l5 = v5;
                        for (;;) {
                            u64 t3 = (u64)((u64)((u64)l5 + 0x2B0));
                            if (!((l5 != 0)))  // cold
                                t3 = (u64)(l4);  // cold
                            u64 v6 = At<u64>(t3, 0);
                            u32 m13;
                            u64 m10;
                            u64 m11;
                            u64 m12;
                            if (v6 == 0) {
                                u32 m8;
                                u64 m5;
                                u64 m6;
                                u64 m7;
                                if ((u64)((u64)l3 + 0x10) == t0) {
                                    m8 = 1;
                                    m5 = t0;
                                    m6 = l4;
                                    m7 = 0;
                                } else {
                                    u32 m3;
                                    u64 m0;
                                    u64 m1;
                                    u64 m2;
                                    u64 l6 = (u64)l3 + 0x10;
                                    for (;;) {
                                        u8* v7 = At<u8*>(l6, 0);
                                        if (v7 == 0) {
                                            if ((u64)l6 + 0x10 != t0) {
                                                l6 = (u64)((u64)l6 + 0x10);
                                                continue;
                                            } else {
                                                m3 = 1;
                                                m0 = t0;
                                                m1 = l4;
                                                m2 = 0;
                                                break;
                                            }
                                        } else {
                                            u64 v8 = At<u64>(v7, 0x10);
                                            if (v8 != 0) {
                                                m3 = 0;
                                                m0 = l6;
                                                m1 = (u64)((u64)v7 + 0x10);
                                                m2 = v8;
                                                break;
                                            } else {
                                                if ((u64)l6 + 0x10 != t0) {
                                                    l6 = (u64)((u64)l6 + 0x10);
                                                    continue;
                                                } else {
                                                    m3 = 1;
                                                    m0 = t0;
                                                    m1 = l4;
                                                    m2 = 0;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m8 = m3;
                                    m5 = m0;
                                    m6 = m1;
                                    m7 = m2;
                                }
                                m13 = m8;
                                m10 = m5;
                                m11 = m6;
                                m12 = m7;
                            } else {
                                m13 = 0;
                                m10 = l3;
                                m11 = l4;
                                m12 = v6;
                            }
                            u32 t4 = At<u32>(l5, 0x254) - 1;
                            u64 m17;
                            if (t4 > 3) {
                                m17 = l2;
                            } else {
                                u8* r1 = (u8*)Fn_7100F253D0(l5);
                                u64 m15;
                                if (r1 == 0) {
                                    m15 = l2;
                                } else {
                                    u32 v12 = At<u32>((u8*)self->mUnk08, 0x8);
                                    m15 = (u64)((At<u32>(r1, 0x18) == v12) ? (u32)l2 + 1 : (u32)l2);
                                }
                                m17 = m15;
                            }
                            if (m13 != 0) {
                                m19 = m17;
                                break;
                            }
                            l2 = m17;
                            l3 = m10;
                            l4 = m11;
                            l5 = m12;
                        }
                        m25 = m19;
                        break;
                    } else {
                        u64 t6 = l1 - 0x10ull;
                        if (l1 == 0x10ull) {
                            m25 = 0;
                            break;
                        }
                        u64 nl0 = (u64)l0 + 0x10;
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                    }
                }
            }
            m28 = m25;
        }
        u8* v13 = (u8*)self->mUnk08;
        u32 v14 = At<u32>(v13, 0x1C);
        u32 m30;
        if (v14 > 5) {
            m30 = 0;
        } else {
            u32 v15 = At<u32>(v13, 0x20);
            u32 m29;
            switch (v14) {
            case 0:
                {
                    u32 t7 = (u32)(((u32)m28 == v15) ? 1 : 0);
                    m29 = t7;
                }
                break;
            case 1:
                {
                    u32 t8 = (u32)(((u32)m28 != v15) ? 1 : 0);
                    m29 = t8;
                }
                break;
            case 2:
                {
                    u32 t9 = (u32)(((s32)(u32)m28 > (s32)v15) ? 1 : 0);
                    m29 = t9;
                }
                break;
            case 3:
                {
                    u32 t10 = (u32)(((s32)(u32)m28 < (s32)v15) ? 1 : 0);
                    m29 = t10;
                }
                break;
            case 4:
                {
                    u32 t11 = (u32)(((s32)(u32)m28 >= (s32)v15) ? 1 : 0);
                    m29 = t11;
                }
                break;
            case 5:
                {
                    u32 t12 = (u32)(((s32)(u32)m28 <= (s32)v15) ? 1 : 0);
                    m29 = t12;
                }
                break;
            }
            m30 = m29;
        }
        m32 = m30;
    } else {
        m32 = 0;
    }
    return m32;
}
