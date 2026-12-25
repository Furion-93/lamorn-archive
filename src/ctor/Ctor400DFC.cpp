// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100400F30(void*, void*) __asm__("Fn_7100400F30");

struct Obj400DFC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u32 Fn_7100400DFC(Obj400DFC* self, u8* a1) __asm__("Fn_7100400DFC");

// 0x7100400DFC
u32 Fn_7100400DFC(Obj400DFC* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x1C38);
    if (v0 == 0x1ull) {
        return 0x0;
    } else {
        u64 v1 = (u64)(s32)self->mUnk00;
        if ((u32)v1 != 0) {
            u64 v2 = self->mUnk08;
            u32 v3 = At<u32>(a1, 0x1CB8);
            u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x1CD8u);
            u64 t1 = (u64)((u64)(u64)a1 + 0x1CBCull);
            u32 v4 = At<u32>(a1, 0x1CB4);
            u32 m4;
            u64 l0 = (u64)(u64)self;
            u64 l1 = t0;
            u64 l2 = (u64)(u64)(u8*)v2 + 0xEE0;
            for (;;) {
                u32 v5 = At<u32>((void*)l2, 0xDD8);
                if (v5 != v3) {
                    u64 t2 = (u64)(l2 + 0x1CD8ull);
                    u64 t3 = (u64)(l1 + 0xFFFFFFFFFFFFE328ull);
                    if ((u64)(l1 + 0xFFFFFFFFFFFFE328ull) != 0) {
                        u64 nl0 = 0x0;
                        u64 nl1 = t3;
                        u64 nl2 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m4 = 0x0;
                        break;
                    }
                } else {
                    u32 v6 = At<u32>((void*)l2, 0xDD4);
                    if (v6 != v4) {
                        u64 t4 = (u64)(l2 + 0x1CD8ull);
                        u64 t5 = (u64)(l1 + 0xFFFFFFFFFFFFE328ull);
                        if ((u64)(l1 + 0xFFFFFFFFFFFFE328ull) != 0) {
                            u64 nl0 = 0x0;
                            u64 nl1 = t5;
                            u64 nl2 = t4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m4 = 0x0;
                            break;
                        }
                    } else {
                        u64 v7 = At<u64>((void*)t1, 0x0);
                        u64 v8 = At<u64>((void*)l2, 0xDDC);
                        if (v8 == v7) {
                            u64 v9 = At<u64>((void*)l2, 0xDE4);
                            u64 v10 = At<u64>((void*)t1, 0x8);
                            if (v9 != v10) {
                                u64 t6 = (u64)(l2 + 0x1CD8ull);
                                u64 t7 = (u64)(l1 + 0xFFFFFFFFFFFFE328ull);
                                if ((u64)(l1 + 0xFFFFFFFFFFFFE328ull) != 0) {
                                    u64 nl0 = 0x0;
                                    u64 nl1 = t7;
                                    u64 nl2 = t6;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m4 = 0x0;
                                    break;
                                }
                            } else {
                                u32 v11 = At<u32>(a1, 0xEE0);
                                u32 t8 = (u32)(v11 & 0x8u);
                                u32 v12 = At<u32>((void*)l2, 0x0);
                                if ((((v12 >> 3) & 1) == 0) || (!(t8 == 0))) {
                                    if ((((v12 >> 3) & 1) != 0) || (!(t8 != 0))) {
                                        if ((u64)(v0 & 0x29808B892ull) == 0) {
                                            u32 v13 = At<u32>(a1, 0x1CCC);
                                            u32 v14 = At<u32>((void*)l2, 0xDEC);
                                            if ((s32)v13 < (s32)v14) {
                                                u64 v15 = At<u64>((void*)l2, 0xD58);
                                                if (((u64)(v15 & 0x29808B892ull) == 0) || (!(((u32)(v14 + 0x1u) != 0) || ((u32)(v13 + 0x1u) == 0)))) {
                                                    Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                                    m4 = 0x1;
                                                    break;
                                                } else {
                                                    m4 = 0x1;
                                                    break;
                                                }
                                            } else {
                                                if (((u32)(v14 + 0x1u) != 0) || ((u32)(v13 + 0x1u) == 0)) {
                                                    m4 = 0x1;
                                                    break;
                                                } else {
                                                    Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                                    m4 = 0x1;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 v16 = At<u64>((void*)l2, 0xD58);
                                            if ((u64)(v16 & 0x29808B892ull) != 0) {
                                                u32 v17 = At<u32>(a1, 0x1CCC);
                                                u32 v18 = At<u32>((void*)l2, 0xDEC);
                                                if ((!((s32)v17 >= (s32)v18)) || (!(((u32)(v18 + 0x1u) != 0) || ((u32)(v17 + 0x1u) == 0)))) {
                                                    Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                                    m4 = 0x1;
                                                    break;
                                                } else {
                                                    m4 = 0x1;
                                                    break;
                                                }
                                            } else {
                                                Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                                m4 = 0x1;
                                                break;
                                            }
                                        }
                                    } else {
                                        Fn_7100400F30((u8*)l2 - 0xEE0, a1);
                                        m4 = 0x1;
                                        break;
                                    }
                                } else {
                                    m4 = 0x1;
                                    break;
                                }
                            }
                        } else {
                            u64 t9 = (u64)(l2 + 0x1CD8ull);
                            u64 t10 = (u64)(l1 + 0xFFFFFFFFFFFFE328ull);
                            if ((u64)(l1 + 0xFFFFFFFFFFFFE328ull) != 0) {
                                u64 nl0 = 0x0;
                                u64 nl1 = t10;
                                u64 nl2 = t9;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m4 = 0x0;
                                break;
                            }
                        }
                    }
                }
            }
            return m4;
        } else {
            return 0x0;
        }
    }
}
