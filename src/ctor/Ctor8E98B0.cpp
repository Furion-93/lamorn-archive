// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_OptKeyRefRecord28AB80_aSERKS_(void*, void*) __asm__("_ZN21OptKeyRefRecord28AB80aSERKS_");

struct Obj8E98B0 {
    u8 mData[1];
};

Pair2 Init8E98B0(Obj8E98B0* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x71008E98B0
Pair2 Init8E98B0(Obj8E98B0* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    u64 m179;
    u64 m177;
    u64 m156;
    u64 m154;
    if (((u64)(u64)self == (u64)a2) || ((u64)a1 == (u64)a3)) {
        m179 = a2;
        m177 = a3;
    } else {
        u64 m130;
        u64 m131;
        u64 m108;
        u64 m109;
        if (((u64)(u64)((u8*)self + 0x4) == (u64)a2) || ((u64)(u64)((u8*)a1 + 0x30) == (u64)a3)) {
            m130 = (u64)(u64)self;
            m131 = (u64)(u64)a1;
        } else {
            u64 m92;
            u64 m93;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)a1;
            u64 l3 = (u64)(u64)(u8*)self + 0x8;
            u64 l4 = (u64)(u64)a1;
            for (;;) {
                u32 v0 = (u32)At<u16>((void*)l1, 0x0);
                u32 v1 = (u32)At<u16>((void*)l3, -0x4);
                u64 m82;
                u64 m83;
                if (v0 == v1) {
                    u32 v2 = (u32)At<u8>((void*)l1, 0x2);
                    u32 t0 = (u32)(v2 & 0x1u);
                    u32 v3 = (u32)At<u8>((void*)l3, -0x2);
                    u32 t1 = (u32)(v3 & 0x1u);
                    u64 m20;
                    u64 m21;
                    if ((t0 >= t1) ? t1 >= t0 : 0) {
                        m20 = l1;
                        m21 = l2;
                    } else {
                        if (!((u64)(u64)((u8*)l3 - 0x8) == l1)) {
                            if (l4 != l2) {
                                u32 v4 = At<u32>((void*)l3, -0x4);
                                At<u32>((void*)l1, 0x4) = v4;
                                Fn_OptKeyRefRecord28AB80_aSERKS_((u8*)l2 + 0x30, (u8*)l4 + 0x30);
                            }
                        }
                        m20 = (u64)(u64)(u8*)l1 + 0x4;
                        m21 = (u64)(u64)(u8*)l2 + 0x30;
                    }
                    m82 = m20;
                    m83 = m21;
                } else {
                    u64 m72;
                    u64 m73;
                    u64 m62;
                    u64 m63;
                    if ((v0 < v1) || (!(v1 >= v0))) {
                        if (!((u64)(u64)((u8*)l3 - 0x8) == l1)) {
                            if (l4 != l2) {
                                u32 v5 = At<u32>((void*)l3, -0x4);
                                At<u32>((void*)l1, 0x4) = v5;
                                Fn_OptKeyRefRecord28AB80_aSERKS_((u8*)l2 + 0x30, (u8*)l4 + 0x30);
                            }
                        }
                        m72 = (u64)(u64)(u8*)l1 + 0x4;
                        m73 = (u64)(u64)(u8*)l2 + 0x30;
                    } else {
                        m62 = l1;
                        m63 = l2;
                        m72 = m62;
                        m73 = m63;
                    }
                    m82 = m72;
                    m83 = m73;
                }
                if ((l3 == (u64)a2) || (!((u64)(u64)((u8*)l4 + 0x60) != (u64)a3))) {
                    m92 = m82;
                    m93 = m83;
                    break;
                } else {
                    u64 nl1 = m82;
                    u64 nl2 = m83;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x30;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
            m108 = m92;
            m109 = m93;
            m130 = m108;
            m131 = m109;
        }
        m156 = (u64)(u64)(u8*)m130 + 0x4;
        m154 = (u64)(u64)(u8*)m131 + 0x30;
        m179 = m156;
        m177 = m154;
    }
    return Pair2{m179, m177};
}
