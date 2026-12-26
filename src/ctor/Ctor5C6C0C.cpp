// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj5C6C0C;

struct Arg1_5C6C0C {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
};

u64 Fn_71005C6C0C(Obj5C6C0C* self, Arg1_5C6C0C* a1) __asm__("Fn_71005C6C0C");

// 0x71005C6C0C
u64 Fn_71005C6C0C(Obj5C6C0C* self, Arg1_5C6C0C* a1) {
    u8* t0 = (u8*)((u64)(self) + 0x6F0178ull);
    u8* v0 = At<u8*>(t0, 0);
    u64 v1 = At<u64>(v0, 0x278);
    u64 v2 = (u64)(s32)At<u32>(v0, 0x270);
    u64 t1 = (u64)&((Stride<16>*)(v1))[v2];
    u64 m5;
    u64 m7;
    u32 m8;
    u64 m9;
    if ((u32)v2 == 0) {
        m5 = v2;
        m7 = 0;
        m8 = 0;
        m9 = v1;
    } else {
        u64 t2 = v2 << 4;
        u64 m0;
        u64 m2;
        u32 m3;
        u64 m4;
        u64 l0 = t2;
        u64 l1 = v1;
        for (;;) {
            u8* v3 = At<u8*>(l1, 0);
            if (v3 == 0) {
                u64 t3 = l0 - 0x10ull;
                if (l0 != 0x10ull) {
                    u64 nl0 = t3;  // cold
                    u64 nl1 = (u64)l1 + 0x10;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    m0 = t3;
                    m2 = 0;
                    m3 = 0;
                    m4 = t1;
                    break;
                }
            } else {
                u64 v4 = At<u64>(v3, 0x10);
                if (v4 != 0) {
                    m0 = (u64)v3 + 0x10;
                    m2 = v4;
                    m3 = 1;
                    m4 = l1;
                    break;
                } else {
                    u64 t4 = l0 - 0x10ull;
                    if (l0 == 0x10ull) {
                        m0 = t4;
                        m2 = v4;
                        m3 = 0;
                        m4 = t1;
                        break;
                    }
                    u64 nl0 = t4;
                    u64 nl1 = (u64)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                }
            }
        }
        m5 = m0;
        m7 = m2;
        m8 = m3;
        m9 = m4;
    }
    u64 m20;
    u64 l2 = (u64)self;
    u64 l3 = m5;
    u64 l4 = m7;
    u64 l5 = (u64)m8;
    u64 l6 = m9;
    for (;;) {
        if ((u32)l5 == 0) {
            u8* v5 = (u8*)a1->mUnk88;
            u8* v6 = At<u8*>(v5, 0x38);
            u64 v8 = At<u64>(At<u8*>(v6, 0x270), 0x10);
            if (v8 == 0) {
                m20 = v8;
                break;
            } else {
                u64 m10;
                u64 l7 = v8;
                for (;;) {
                    u32 v9 = At<u8>(l7, 0x1C);
                    u32 t5 = v9 & 0xF8u;
                    if (t5 == 0xD8u) {
                        m10 = l7;
                        break;
                    } else {
                        u64 v10 = At<u64>(l7, 0x2228);
                        if (v10 == 0) {
                            m10 = v10;
                            break;
                        }
                        l7 = v10;
                    }
                }
                m20 = m10;
                break;
            }
        } else {
            u64 t6 = l4 + 0x2228ull;
            u8* t7 = (u8*)((u64)((l4 != 0) ? t6 : l3));
            u64 v11 = At<u64>(t7, 0);
            u64 m16;
            u64 m17;
            u32 m18;
            u64 m19;
            if (v11 != 0) {
                m16 = l3;
                m17 = v11;
                m18 = 1;
                m19 = l6;
            } else {
                u64 m12;
                u64 m13;
                u32 m14;
                u64 m15;
                u64 l8 = l6;
                for (;;) {
                    if ((u64)((u8*)l8 + 0x10) == t1) {
                        m12 = l3;
                        m13 = 0;
                        m14 = 0;
                        m15 = t1;
                        break;
                    } else {
                        u8* v12 = At<u8*>(l8, 0x10);  // warm 300
                        if (v12 == 0) {  // warm 300
                            l8 = (u64)l8 + 0x10;
                            continue;
                        } else {  // warm 300
                            u64 v13 = At<u64>(v12, 0x10);
                            if (v13 != 0) {
                                m12 = (u64)v12 + 0x10;
                                m13 = v13;
                                m14 = 1;
                                m15 = (u64)l8 + 0x10;
                                break;
                            }
                            l8 = (u64)l8 + 0x10;
                        }
                    }
                }
                m16 = m12;
                m17 = m13;
                m18 = m14;
                m19 = m15;
            }
            u32 v14 = At<u8>(l4, 0x1C);
            if ((v14 & 0xF8u) == 0xD8u) {
                m20 = l4;
                break;
            }
            u64 nl2 = l4;
            u64 nl5 = (u64)m18;
            u64 nl6 = m19;
            l2 = nl2;
            l3 = m16;
            l4 = m17;
            l5 = nl5;
            l6 = nl6;
        }
    }
    return m20;
}
