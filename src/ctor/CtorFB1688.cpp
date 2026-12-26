// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100FB4840(u64) __asm__("Fn_7100FB4840");
u64 ClampRangeFB58F4(u64, s32) __asm__("_Z16ClampRangeFB58F4PK11RangeFB58F4i");

struct ObjFB1688 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

struct Arg3_FB1688 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100FB1688(ObjFB1688* self, u8* a1, u64 a2, Arg3_FB1688* a3, f32 f0) __asm__("Fn_7100FB1688");

// 0x7100FB1688
u64 Fn_7100FB1688(ObjFB1688* self, u8* a1, u64 a2, Arg3_FB1688* a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk80;
    u64 m16;
    if ((u32)v0 == 0) {
        m16 = 0;
    } else {
        u64 v1 = self->mUnk88;
        u64 m11;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v1;
        u64 l3 = v0 << 2;
        for (;;) {
            u32 v2 = At<u32>(l2, 0);
            u64 m6;
            if ((u32)(v2 + 1) == 0) {
                m6 = 0;
            } else {
                u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v2 & 0x1FFFFull)]);
                u64 v3 = At<u64>(t3, 0);
                u64 m3;
                if (v3 == 0) {
                    m3 = 0;
                } else {
                    u32 v4 = At<u32>(v3, 0x18);
                    u64 m1;
                    if (v4 != v2) {
                        m1 = 0;
                    } else {
                        u32 t4 = At<u8>(v3, 0x1C) & 6;
                        u64 m0;
                        if (t4 != 2) {
                            m0 = 0;
                        } else {
                            m0 = v3;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            u64 r0 = Fn_7100FB4840(m6);
            if (r0 == 0) {
                u64 t5 = l3 - 4;
                if (l3 != 4) {
                    u64 nl1 = r0;
                    u64 nl2 = (u64)l2 + 0x4;
                    u64 nl3 = t5;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m11 = 0;
                    break;
                }
            } else {
                if ((At<u8>(r0, 0x1C) & 0xF8u) != 0xD8u) {
                    u64 t7 = l3 - 4;
                    if (l3 != 4) {
                        u64 nl1 = r0;
                        u64 nl2 = (u64)l2 + 0x4;
                        u64 nl3 = t7;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m11 = 0;
                        break;
                    }
                } else {
                    u32 v7 = a3->mUnk00;
                    a3->mUnk00 = v7 + 1;
                    if (At<u8>(r0, 0x95) == 0) {
                        u64 r1 = ClampRangeFB58F4(r0, (u64)(u32)a2);
                        if ((s32)(u32)r1 > 0) {
                            m11 = r0;
                            break;
                        } else {
                            u64 t9 = l3 - 4;
                            if (l3 == 4) {
                                m11 = 0;
                                break;
                            }
                            u64 nl1 = r1;
                            u64 nl2 = (u64)l2 + 0x4;
                            u64 nl3 = t9;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                        }
                    } else {
                        if ((s32)At<u32>(r0, 0x7C) >= (s32)At<u32>(r0, 0x90)) {
                            u64 t10 = l3 - 4;
                            if (l3 != 4) {
                                u64 nl1 = r0;
                                u64 nl2 = (u64)l2 + 0x4;
                                u64 nl3 = t10;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m11 = 0;
                                break;
                            }
                        } else {
                            u64 r2 = ClampRangeFB58F4(r0, (u64)(u32)a2);
                            if ((s32)(u32)r2 > 0) {
                                m11 = r0;
                                break;
                            } else {
                                u64 t11 = l3 - 4;
                                if (l3 == 4) {
                                    m11 = 0;
                                    break;
                                }
                                u64 nl1 = r2;
                                u64 nl2 = (u64)l2 + 0x4;
                                u64 nl3 = t11;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                            }
                        }
                    }
                }
            }
        }
        m16 = m11;
    }
    return m16;
}
