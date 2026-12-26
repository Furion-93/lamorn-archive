// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj47BDEC {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x18];
    u64 mUnkF0;  // 0xF0
};

u64 Get47BDEC(Obj47BDEC* self, u64 a1, u64 a2);

// 0x710047BDEC
u64 Get47BDEC(Obj47BDEC* self, u64 a1, u64 a2) {
    u8* v0 = (u8*)self->mUnkC0;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x10);
    u64 m22;
    if ((u32)v1 == 0) {
        m22 = 0;
    } else {
        u64 v2 = At<u64>(v0, 0x18);
        u64 t0 = (u64)&((u64*)(v2))[v1];
        u64 m18;
        u64 l0 = a2;
        u64 l1 = v2;
        for (;;) {
            u64 v3 = At<u64>(l1, 0);
            u8* t1 = (u8*)(v3 + 0x1598ull);
            if (At<u8>(t1, 0x24) == 0) {
                if ((u8*)t0 != (u8*)((u64)l1 + 0x8)) {
                    l1 = (u64)((u64)l1 + 0x8);
                    continue;
                } else {
                    m18 = 0;
                    break;
                }
            } else {
                u64 v5 = At<u64>(v3, 0x8);
                u64 v6 = (u64)(s32)At<u32>(v3, 0);
                u64 m6;
                u64 m7;
                if ((s32)(u32)v6 < (s32)1) {
                    m6 = v5;
                    m7 = l0;
                } else {
                    u64 t2 = (u64)&((f32*)(v6))[v6];
                    u64 t3 = t2 << 3;
                    u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 m0;
                    u64 m2;
                    u64 l2 = v5;
                    u64 l3 = t4 >> 5;
                    u64 l4 = l0;
                    for (;;) {
                        u64 t6 = l3 >> 1;
                        u8* t9 = (u8*)(l2 + t6 * 0x28ull);
                        u32 v7 = At<u32>(t9, 0);
                        u64 t10 = (u64)((v7 < (u32)a1) ? (l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1))) : t6);
                        u64 t11 = (u64)((v7 < (u32)a1) ? (u64)((u64)t9 + 0x28) : l2);
                        if ((s64)t10 > (s64)0) {
                            l2 = t11;
                            l3 = t10;
                            l4 = t6;
                            continue;
                        } else {
                            m0 = t11;
                            m2 = t6;
                            break;
                        }
                    }
                    m6 = m0;
                    m7 = m2;
                }
                u64 t12 = v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x28u;
                if (m6 == t12) {
                    if ((u64)l1 + 0x8 != t0) {
                        u64 nl0 = m7;
                        u64 nl1 = (u64)l1 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m18 = 0;
                        break;
                    }
                } else {
                    if (At<u32>(m6, 0) <= (u32)a1) {
                        u32 v9 = At<u8>(t1, 0);  // cold
                        if (v9 == 0xFEu) {  // cold
                            m18 = 0;  // cold
                            break;
                        } else {
                            u64 v10 = self->mUnkF0;  // warm 1
                            if (v10 == 0) {  // warm 1
                                m18 = 0;  // warm 1
                                break;
                            } else {
                                u64 m10;  // warm 1
                                u64 l5 = v10;  // warm 1
                                u64 l6 = 0;  // warm 1
                                for (;;) {  // warm 1
                                    u32 v11 = At<u8>(l5, 0x1C);  // warm 1
                                    u64 t13 = (v11 < v9) ? l6 : l5;  // warm 1
                                    u8* t14 = (u8*)((u64)((v11 < v9) ? (u64)((u64)l5 + 0x8) : l5));  // warm 1
                                    u64 v12 = At<u64>(t14, 0);  // warm 1
                                    if (v12 == 0) {  // warm 1
                                        m10 = t13;  // warm 1
                                        break;
                                    }
                                    l5 = v12;  // warm 1
                                    l6 = t13;  // warm 1
                                }
                                if (m10 == 0) {  // warm 1
                                    m18 = m10;  // warm 1
                                    break;
                                } else {
                                    u32 v13 = At<u8>(m10, 0x1C);  // warm 1
                                    if (v13 > v9) {  // warm 1
                                        m18 = 0;  // warm 1
                                        break;
                                    } else {
                                        u32 v14 = At<u32>(m10, 0x20);  // warm 1
                                        u64 v15 = self->mUnkD0;  // warm 1
                                        u64 t15 = v15 + (u64)(u32)v14 * (u64)(u32)0x538u;  // warm 1
                                        m18 = t15;  // warm 1
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((u64)l1 + 0x8 != t0) {
                            u64 nl0 = m7;
                            u64 nl1 = (u64)l1 + 0x8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m18 = 0;
                            break;
                        }
                    }
                }
            }
        }
        m22 = m18;
    }
    return m22;
}
