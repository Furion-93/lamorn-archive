// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100A6F6A8(void*, void*) __asm__("Fn_7100A6F6A8");
void Fn_7100F1CFE0(u64, u64, void*, u64, u64) __asm__("Fn_7100F1CFE0");

struct Obj2725F0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 Init2725F0(Obj2725F0* self, u64 a1, u8* a2, u64 a3, u64 a4, u8* a5);

// 0x71002725F0
u32 Init2725F0(Obj2725F0* self, u64 a1, u8* a2, u64 a3, u64 a4, u8* a5) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = (u64)(s32)self->mUnk10;
    if ((u32)v0 == 0) {
        return 0;
    } else {
        u64 v1 = self->mUnk18;
        u32 v2 = At<u32>(a2, 0x4);
        u32 m12;
        u64 l0 = v0 << 3;
        u64 l1 = v1;
        for (;;) {
            u64 v3 = At<u64>(l1, 0);
            u8* t1 = (u8*)(v3 + 0x1598ull);
            u32 v4 = At<u8>(t1, 0x24);
            if ((v4 != 0) ? (u32)(v2 + 1) != 0 : 0) {
                if (At<u32>(v3, 0x1590) == v2) {
                    u32 v6 = At<u8>(t1, 0);
                    At<u32>(loc18, 0) = v2;
                    At<u8>(loc18, 0x4) = (u8)v6;
                    u64 v7 = At<u64>(a5, 0x120);
                    u64 v8 = (u64)(s32)At<u32>(a5, 0);
                    if ((u32)v8 != 0) {
                        u64 l2 = v7;
                        u64 l3 = v8 << 3;
                        for (;;) {
                            u32 v10 = At<u8>(l2, 0x4);
                            if (At<u32>(l2, 0) == v2 && v10 == v6) {
                                if ((v7 + (v8 << 3)) != l2) {
                                    break;
                                } else {
                                    Fn_7100A6F6A8(a5, loc18);
                                    Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                                    break;
                                }
                            } else {
                                u64 t4 = l3 - 8;
                                if (l3 == 8) {
                                    Fn_7100A6F6A8(a5, loc18);
                                    Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                                    break;
                                } else {
                                    l2 = (u64)l2 + 0x8;
                                    l3 = t4;
                                    continue;
                                }
                            }
                        }
                    } else {
                        if ((v7 + (v8 << 3)) == v7) {
                            Fn_7100A6F6A8(a5, loc18);
                            Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                        }
                    }
                    m12 = 1;
                    break;
                } else {
                    if (At<u32>(v3, 0x1594) != v2) {
                        u64 t6 = l0 - 8;
                        if (l0 != 8) {
                            u64 nl0 = t6;
                            u64 nl1 = (u64)l1 + 0x8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m12 = 0;
                            break;
                        }
                    } else {
                        u32 v12 = At<u8>(t1, 0);
                        At<u32>(loc18, 0) = v2;
                        At<u8>(loc18, 0x4) = (u8)v12;
                        u64 v13 = At<u64>(a5, 0x120);
                        u64 v14 = (u64)(s32)At<u32>(a5, 0);
                        if ((u32)v14 != 0) {
                            u64 l4 = v13;
                            u64 l5 = v14 << 3;
                            for (;;) {
                                u32 v16 = At<u8>(l4, 0x4);
                                if (At<u32>(l4, 0) == v2 && v16 == v12) {
                                    if ((v13 + (v14 << 3)) != l4) {
                                        break;
                                    } else {
                                        Fn_7100A6F6A8(a5, loc18);
                                        Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                                        break;
                                    }
                                } else {
                                    u64 t9 = l5 - 8;
                                    if (l5 == 8) {
                                        Fn_7100A6F6A8(a5, loc18);
                                        Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                                        break;
                                    } else {
                                        l4 = (u64)l4 + 0x8;
                                        l5 = t9;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            if ((v13 + (v14 << 3)) == v13) {
                                Fn_7100A6F6A8(a5, loc18);
                                Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                            }
                        }
                        m12 = 1;
                        break;
                    }
                }
            } else {
                u64 t11 = l0 - 8;
                if (l0 == 8) {
                    m12 = 0;
                    break;
                }
                u64 nl0 = t11;
                u64 nl1 = (u64)l1 + 0x8;
                l0 = nl0;
                l1 = nl1;
            }
        }
        return m12;
    }
}
