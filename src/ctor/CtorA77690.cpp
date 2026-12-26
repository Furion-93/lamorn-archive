// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA77690;

struct Arg2_A77690 {
    u8 mPad00[0xAA8];
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

u64 Fn_7100A77690(ObjA77690* self, u64 a1, Arg2_A77690* a2) __asm__("Fn_7100A77690");

// 0x7100A77690
u64 Fn_7100A77690(ObjA77690* self, u64 a1, Arg2_A77690* a2) {
    u64 m31;
    if ((u64)self == (u64)a1) {
        m31 = a1;
    } else {
        u64 v0 = (u64)(s32)a2->mUnkAA8;
        u64 t0 = v0 << 2;
        u64 v1 = a2->mUnkAB0;
        u64 t1 = v1 + (v0 << 2);
        u64 m22;
        u64 l0 = (u64)self;
        for (;;) {
        cont0:;
            if ((u32)v0 == 0) {
                if (v1 != t1) {
                    if (l0 == (u64)a1) {
                        m22 = a1;
                        break;
                    } else {
                        u64 l1 = l0;
                        u64 l2 = (u64)l0 + 0x4;
                        for (;;) {
                            if (l2 == (u64)a1) {
                                break;
                            } else {
                                u32 v2 = At<u32>(l2, 0);
                                u64 v3 = (u64)(s32)a2->mUnkAA8;
                                u64 v4 = a2->mUnkAB0;
                                u64 m6;
                                if ((u32)v3 == 0) {
                                    u64 m0;
                                    if (v4 == (v4 + (v3 << 2))) {
                                        At<u32>(l1, 0) = v2;
                                        m0 = (u64)l1 + 0x4;
                                    } else {
                                        m0 = l1;
                                    }
                                    m6 = m0;
                                } else {
                                    u64 m1;
                                    u64 l3 = v4;
                                    u64 l4 = v3 << 2;
                                    for (;;) {
                                        if (At<u32>(l3, 0) == v2) {
                                            if (l3 == (v4 + (v3 << 2))) {
                                                At<u32>(l1, 0) = v2;
                                                m1 = (u64)l1 + 0x4;
                                                break;
                                            } else {
                                                m1 = l1;
                                                break;
                                            }
                                        } else {
                                            u64 t5 = l4 - 4;
                                            if (l4 == 4) {
                                                At<u32>(l1, 0) = v2;
                                                m1 = (u64)l1 + 0x4;
                                                break;
                                            }
                                            l3 = (u64)l3 + 0x4;
                                            l4 = t5;
                                        }
                                    }
                                    m6 = m1;
                                }
                                l1 = m6;
                                l2 = (u64)l2 + 0x4;
                                continue;
                            }
                        }
                        m22 = l1;
                        break;
                    }
                } else {
                    if ((u64)((u8*)l0 + 0x4) != (u64)a1) {
                        l0 = (u64)l0 + 0x4;
                        continue;
                    } else {
                        m22 = a1;
                        break;
                    }
                }
            } else {
                u32 v6 = At<u32>(l0, 0);
                u64 l5 = v1;
                u64 l6 = t0;
                for (;;) {
                    if (At<u32>(l5, 0) == v6) {
                        if (l5 != t1) {
                            if (l0 == (u64)a1) {
                                m22 = a1;
                                goto brk0;
                            } else {
                                u64 l7 = l0;
                                u64 l8 = (u64)v6;
                                u64 l9 = (u64)l0 + 0x4;
                                for (;;) {
                                    if (l9 == (u64)a1) {
                                        break;
                                    } else {
                                        u32 v8 = At<u32>(l9, 0);
                                        u64 v9 = (u64)(s32)a2->mUnkAA8;
                                        u64 v10 = a2->mUnkAB0;
                                        u64 m17;
                                        u64 m20;
                                        if ((u32)v9 == 0) {
                                            u64 m11;
                                            if (v10 == (v10 + (v9 << 2))) {
                                                At<u32>(l7, 0) = v8;
                                                m11 = (u64)l7 + 0x4;
                                            } else {
                                                m11 = l7;
                                            }
                                            m17 = m11;
                                            m20 = l8;
                                        } else {
                                            u64 m12;
                                            u64 m15;
                                            u64 l10 = v10;
                                            u64 l11 = v9 << 2;
                                            for (;;) {
                                                if (At<u32>(l10, 0) == v8) {
                                                    if (l10 == (v10 + (v9 << 2))) {
                                                        At<u32>(l7, 0) = v8;
                                                        m12 = (u64)l7 + 0x4;
                                                        m15 = l11;
                                                        break;
                                                    } else {
                                                        m12 = l7;
                                                        m15 = l11;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t9 = l11 - 4;
                                                    if (l11 == 4) {
                                                        At<u32>(l7, 0) = v8;
                                                        m12 = (u64)l7 + 0x4;
                                                        m15 = t9;
                                                        break;
                                                    }
                                                    l10 = (u64)l10 + 0x4;
                                                    l11 = t9;
                                                }
                                            }
                                            m17 = m12;
                                            m20 = m15;
                                        }
                                        l7 = m17;
                                        l8 = m20;
                                        l9 = (u64)l9 + 0x4;
                                        continue;
                                    }
                                }
                                m22 = l7;
                                goto brk0;
                            }
                        } else {
                            if ((u64)((u8*)l0 + 0x4) != (u64)a1) {
                                l0 = (u64)l0 + 0x4;
                                goto cont0;
                            } else {
                                m22 = a1;
                                goto brk0;
                            }
                        }
                    } else {
                        u64 t10 = l6 - 4;
                        if (l6 != 4) {
                            l5 = (u64)l5 + 0x4;
                            l6 = t10;
                            continue;
                        } else {
                            if ((u64)((u8*)l0 + 0x4) != (u64)a1) {
                                l0 = (u64)l0 + 0x4;
                                goto cont0;
                            } else {
                                m22 = a1;
                                goto brk0;
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m31 = m22;
    }
    return m31;
}
