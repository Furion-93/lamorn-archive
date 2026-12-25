// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RBTreeNext(u64, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct ObjA0E7F0 {
    u8 mData[1];
};

Pair2 Fn_7100A0E7F0(ObjA0E7F0* self, u64 a1, u64 a2, u64 a3, u8* a4, f32 f0) __asm__("Fn_7100A0E7F0");

// 0x7100A0E7F0
Pair2 Fn_7100A0E7F0(ObjA0E7F0* self, u64 a1, u64 a2, u64 a3, u8* a4, f32 f0) {
    u64 m19;
    if ((u64)(u64)self != (u64)a2) {
        goto tail0;
    }
    {
        if (!((u64)a1 == (u64)a3)) {
            goto tail0;
        }
        m19 = (u64)(u64)self;
        goto tail1;
    }
    tail0:;
    {
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u32 v0 = At<u32>((void*)l2, 0x38);
            u32 v1 = At<u32>(a4, 0xD2C);
            if (v0 != v1) {
                m5 = l2;
                break;
            } else {
                u32 v2 = (u32)At<u8>((void*)l2, 0x34);
                u32 v3 = (u32)At<u8>(a4, 0xD28);
                if (v2 == 0) {
                    goto tail2;
                } else {
                    if (v3 == 0) {
                        goto tail2;
                    } else {
                        u32 v4 = At<u32>((void*)l2, 0x30);
                        u32 v5 = At<u32>(a4, 0xD24);
                        if (v4 != v5) {
                            m5 = l2;
                            break;
                        } else {
                            goto tail3;
                        }
                    }
                    tail3:;
                    {
                        u64 r0 = Fn_RBTreeNext(a1, l2);
                        if (r0 != (u64)a2) {
                            u64 nl1 = r0;
                            u64 nl2 = r0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            if ((u64)a1 != (u64)a3) {
                                u64 nl1 = r0;
                                u64 nl2 = r0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m5 = a2;
                                break;
                            }
                        }
                    }
                }
                tail2:;
                {
                    u32 t0 = (u32)((v3 != 0x0u) ? 1 : 0);
                    u32 t1 = (u32)((v2 != 0x0u) ? 1 : 0);
                    u32 t2 = (u32)(t1 ^ t0);
                    if (((t2 >> 0) & 1) == 0) {
                        u64 r1 = Fn_RBTreeNext(a1, l2);
                        if (r1 != (u64)a2) {
                            u64 nl1 = r1;
                            u64 nl2 = r1;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            if ((u64)a1 != (u64)a3) {
                                u64 nl1 = r1;
                                u64 nl2 = r1;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m5 = a2;
                                break;
                            }
                        }
                    } else {
                        m5 = l2;
                        break;
                    }
                }
            }
        }
        m19 = m5;
    }
    tail1:;
    return Pair2{m19, a1};
}
