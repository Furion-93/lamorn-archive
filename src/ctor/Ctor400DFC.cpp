// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100400F30(void*, void*) __asm__("Fn_7100400F30");

struct Obj400DFC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

struct Arg1_400DFC {
    u8 mPad00[0xEE0];
    u32 mUnkEE0;  // 0xEE0
    u8 mPadEE4[0xD54];
    u64 mUnk1C38;  // 0x1C38
    u8 mPad1C40[0x74];
    u32 mUnk1CB4;  // 0x1CB4
    u32 mUnk1CB8;  // 0x1CB8
    u8 mPad1CBC[0x10];
    u32 mUnk1CCC;  // 0x1CCC
};

u32 Fn_7100400DFC(Obj400DFC* self, Arg1_400DFC* a1) __asm__("Fn_7100400DFC");

// 0x7100400DFC
u32 Fn_7100400DFC(Obj400DFC* self, Arg1_400DFC* a1) {
    u64 v0 = a1->mUnk1C38;
    if (v0 == 1) {
        return 0;
    } else {
        u64 v1 = (u64)(s32)self->mUnk00;
        if ((u32)v1 != 0) {
            u8* v2 = (u8*)self->mUnk08;
            u32 v3 = a1->mUnk1CB8;
            u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x1CD8u);
            u8* t1 = (u8*)((u64)((u64)a1 + 0x1CBCull));
            u32 v4 = a1->mUnk1CB4;
            u32 m4;
            u64 l0 = (u64)self;
            u64 l1 = t0;
            u64 l2 = (u64)v2 + 0xEE0;
            for (;;) {
                u32 v5 = At<u32>((void*)l2, 0xDD8);
                if (v5 != v3) {
                    u64 t2 = l2 + 0x1CD8ull;
                    u64 t3 = l1 + 0xFFFFFFFFFFFFE328ull;
                    if ((u64)(l1 + 0xFFFFFFFFFFFFE328ull) != 0) {
                        u64 nl0 = 0;
                        u64 nl1 = t3;
                        u64 nl2 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m4 = 0;
                        break;
                    }
                } else {
                    if (At<u32>((void*)l2, 0xDD4) != v4) {
                        u64 t4 = l2 + 0x1CD8ull;
                        u64 t5 = l1 + 0xFFFFFFFFFFFFE328ull;
                        if ((u64)(l1 + 0xFFFFFFFFFFFFE328ull) != 0) {
                            u64 nl0 = 0;
                            u64 nl1 = t5;
                            u64 nl2 = t4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m4 = 0;
                            break;
                        }
                    } else {
                        u64 v7 = At<u64>(t1, 0);
                        if (At<u64>((void*)l2, 0xDDC) == v7) {
                            u64 v9 = At<u64>((void*)l2, 0xDE4);
                            if (v9 != At<u64>(t1, 0x8)) {
                                u64 t6 = l2 + 0x1CD8ull;
                                u64 t7 = l1 + 0xFFFFFFFFFFFFE328ull;
                                if ((u64)(l1 + 0xFFFFFFFFFFFFE328ull) != 0) {
                                    u64 nl0 = 0;
                                    u64 nl1 = t7;
                                    u64 nl2 = t6;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m4 = 0;
                                    break;
                                }
                            } else {
                                u32 v11 = a1->mUnkEE0;
                                u32 t8 = (u32)(v11 & 8);
                                u32 v12 = At<u32>((void*)l2, 0);
                                if ((((v12 >> 3) & 1) == 0) || (t8 != 0)) {
                                    if ((((v12 >> 3) & 1) != 0) || (t8 == 0)) {
                                        if ((u64)(v0 & 0x29808B892ull) == 0) {
                                            u32 v13 = a1->mUnk1CCC;
                                            u32 v14 = At<u32>((void*)l2, 0xDEC);
                                            if ((s32)v13 < (s32)v14) {
                                                u64 v15 = At<u64>((void*)l2, 0xD58);
                                                if (((u64)(v15 & 0x29808B892ull) == 0) || (!(((u32)(v14 + 1) != 0) || ((u32)(v13 + 1) == 0)))) {
                                                    Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                                    m4 = 1;
                                                    break;
                                                } else {
                                                    m4 = 1;
                                                    break;
                                                }
                                            } else {
                                                if (((u32)(v14 + 1) != 0) || ((u32)(v13 + 1) == 0)) {
                                                    m4 = 1;
                                                    break;
                                                } else {
                                                    Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                                    m4 = 1;
                                                    break;
                                                }
                                            }
                                        } else {
                                            if ((u64)(At<u64>((void*)l2, 0xD58) & 0x29808B892ull) != 0) {
                                                u32 v17 = a1->mUnk1CCC;
                                                u32 v18 = At<u32>((void*)l2, 0xDEC);
                                                if ((!((s32)v17 >= (s32)v18)) || (!(((u32)(v18 + 1) != 0) || ((u32)(v17 + 1) == 0)))) {
                                                    Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                                    m4 = 1;
                                                    break;
                                                } else {
                                                    m4 = 1;
                                                    break;
                                                }
                                            } else {
                                                Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                                m4 = 1;
                                                break;
                                            }
                                        }
                                    } else {
                                        Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                        m4 = 1;
                                        break;
                                    }
                                } else {
                                    m4 = 1;
                                    break;
                                }
                            }
                        } else {
                            u64 t9 = l2 + 0x1CD8ull;
                            u64 t10 = l1 + 0xFFFFFFFFFFFFE328ull;
                            if ((u64)(l1 + 0xFFFFFFFFFFFFE328ull) != 0) {
                                u64 nl0 = 0;
                                u64 nl1 = t10;
                                u64 nl2 = t9;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m4 = 0;
                                break;
                            }
                        }
                    }
                }
            }
            return m4;
        } else {
            return 0;
        }
    }
}
