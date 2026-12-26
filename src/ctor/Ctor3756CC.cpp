// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 COutputStream_FlushBuffer(void*, u64, u64) __asm__("_ZN13COutputStream11FlushBufferEv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3756CC {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mPad02[0x2];
    u32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
};

struct Arg1_3756CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

u64 Fn_71003756CC(Obj3756CC* self, Arg1_3756CC* a1) __asm__("Fn_71003756CC");

// 0x71003756CC
u64 Fn_71003756CC(Obj3756CC* self, Arg1_3756CC* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = a1->mUnk08;
    u64 v1 = a1->mUnk10;
    u32 v2 = self->mUnk00;
    u64 m6;
    u64 m4;
    if (v0 >= v1) {
        u64 r0 = COutputStream_FlushBuffer(a1, 0, 0);  // cold
        m6 = a1->mUnk08;  // cold
        m4 = r0;  // cold
    } else {
        m6 = v0;
        m4 = (u64)self;
    }
    u8* v4 = (u8*)a1->mUnk20;
    At<void*>(a1, 0x28) = ((u8*)a1->mUnk28) + 0x1;
    At<void*>(a1, 0x8) = (u8*)m6 + 0x1;
    u8* t0 = (u8*)((u64)(v4) + m6);
    At<u8>(t0, 0) = (u8)v2;
    u32 v6 = self->mUnk01;
    u64 v7 = a1->mUnk08;
    u64 v8 = a1->mUnk10;
    u64 m13;
    u64 m11;
    if (v7 >= v8) {
        u64 r1 = COutputStream_FlushBuffer(a1, 0, 0);  // warm 1
        m13 = a1->mUnk08;  // warm 1
        m11 = r1;  // warm 1
    } else {
        m13 = v7;
        m11 = m4;
    }
    u8* v10 = (u8*)a1->mUnk20;
    At<void*>(a1, 0x28) = ((u8*)a1->mUnk28) + 0x1;
    At<void*>(a1, 0x8) = (u8*)m13 + 0x1;
    u8* t1 = (u8*)((u64)(v10) + m13);
    At<u8>(t1, 0) = (u8)v6;
    u32 v12 = self->mUnk04;
    u32 v13 = a1->mUnk30;
    u32 m14;
    if (v13 == 0) {
        m14 = (u32)__builtin_bswap32(v12);  // warm 2
    } else {
        m14 = v12;
    }
    u8* v14 = (u8*)a1->mUnk28;
    At<u32>(frame, 0x1C) = m14;
    At<void*>(a1, 0x28) = v14 + 0x4;
    u64 v15 = a1->mUnk08;
    u64 v16 = a1->mUnk10;
    u64 m29;
    u64 m27;
    if ((u64)((u64)v15 + 0x4) > v16) {
        u64 m26;  // warm 3
        u64 m22;  // warm 3
        u64 l0 = m11;  // warm 3
        u64 l1 = v15;  // warm 3
        u64 l2 = 4;  // warm 3
        u64 l3 = v15;  // warm 3
        for (;;) {  // warm 3
            u64 v17 = a1->mUnk10;  // warm 3
            u64 t3 = v17 - l1;  // warm 3
            u64 t4 = (l2 < t3) ? l2 : t3;  // warm 3
            u64 m20;  // warm 3
            u64 m18;  // warm 3
            u64 m19;  // warm 3
            u64 m21;  // warm 3
            if (t4 == 0) {  // warm 3
                u64 m15;  // warm 3
                u64 m16;  // warm 3
                u64 m17;  // warm 3
                if (l1 == 0) {  // warm 3
                    m15 = l0;  // warm 3
                    m16 = l1;  // warm 3
                    m17 = l3;  // warm 3
                } else {
                    u8* v18 = (u8*)a1->mUnk00;  // warm 4
                    u64 r2 = ((u64 (*)(void*, u64, u64))At<u64>(v18, 0x10))(a1, a1->mUnk20, l1);  // warm 4
                    if (((u32)a1->mUnk34) != 0) {  // warm 4
                        u64 v22 = a1->mUnk20;  // warm 4
                        u64 v23 = a1->mUnk08;  // warm 4
                        u64 v24 = a1->mUnk10;  // warm 4
                        a1->mUnk20 = v22 + v23;  // warm 4
                        a1->mUnk10 = (v24 < v23) ? 0 : (v24 - v23);  // warm 4
                    }
                    a1->mUnk08 = 0;  // warm 5
                    m15 = r2;  // warm 5
                    m16 = 0;  // warm 5
                    m17 = 0;  // warm 5
                }
                m20 = l2;  // warm 6
                m18 = m15;  // warm 6
                m19 = m16;  // warm 6
                m21 = m17;  // warm 6
            } else {
                u64 v25 = a1->mUnk20;  // warm 7
                u64 t8 = (u64)((u64)(frame + 0x20) - l2);  // warm 7
                u64 r3 = RawMemcpy(v25 + l1, t8, t4);  // warm 7
                u64 v26 = a1->mUnk08;  // warm 7
                u64 t10 = l2 - t4;  // warm 7
                u64 t11 = v26 + t4;  // warm 7
                a1->mUnk08 = t11;  // warm 7
                m20 = t10;  // warm 7
                m18 = r3;  // warm 7
                m19 = t11;  // warm 7
                m21 = t11;  // warm 7
            }
            if (m20 == 0) {  // warm 8
                m26 = m21;  // warm 9
                m22 = m18;  // warm 9
                break;
            }
            l0 = m18;  // warm 8
            l1 = m19;  // warm 8
            l2 = m20;  // warm 8
            l3 = m21;  // warm 8
        }
        m29 = m26;  // warm 10
        m27 = m22;  // warm 10
    } else {
        u8* t12 = (u8*)((u64)((u8*)a1->mUnk20) + v15);
        At<u32>(t12, 0) = m14;
        u8* v28 = (u8*)a1->mUnk08;
        At<void*>(a1, 0x8) = v28 + 0x4;
        m29 = (u64)((u64)v28 + 0x4);
        m27 = m11;
    }
    u64 v29 = a1->mUnk10;
    u32 v30 = self->mUnk08;
    u64 m31;
    u64 m30;
    if (m29 >= v29) {
        u64 r4 = COutputStream_FlushBuffer(a1, 0, 0);  // warm 11
        m31 = a1->mUnk08;  // warm 11
        m30 = r4;  // warm 11
    } else {
        m31 = m29;
        m30 = m27;
    }
    u8* v32 = (u8*)a1->mUnk20;
    At<void*>(a1, 0x28) = ((u8*)a1->mUnk28) + 0x1;
    At<void*>(a1, 0x8) = (u8*)m31 + 0x1;
    u8* t13 = (u8*)((u64)(v32) + m31);
    At<u8>(t13, 0) = (u8)v30;
    u32 v34 = self->mUnk09;
    u64 v35 = a1->mUnk08;
    u64 v36 = a1->mUnk10;
    u64 m33;
    u64 m32;
    if (v35 >= v36) {
        u64 r5 = COutputStream_FlushBuffer(a1, 0, 0);  // warm 12
        m33 = a1->mUnk08;  // warm 12
        m32 = r5;  // warm 12
    } else {
        m33 = v35;
        m32 = m30;
    }
    u8* v38 = (u8*)a1->mUnk20;
    At<void*>(a1, 0x28) = ((u8*)a1->mUnk28) + 0x1;
    At<void*>(a1, 0x8) = (u8*)m33 + 0x1;
    u8* t14 = (u8*)((u64)(v38) + m33);
    At<u8>(t14, 0) = (u8)v34;
    u32 v40 = self->mUnk0A;
    u64 v41 = a1->mUnk08;
    u64 v42 = a1->mUnk10;
    u64 m35;
    u64 m34;
    if (v41 >= v42) {
        u64 r6 = COutputStream_FlushBuffer(a1, 0, 0);  // warm 13
        m35 = a1->mUnk08;  // warm 13
        m34 = r6;  // warm 13
    } else {
        m35 = v41;
        m34 = m32;
    }
    u8* v44 = (u8*)a1->mUnk20;
    At<void*>(a1, 0x28) = ((u8*)a1->mUnk28) + 0x1;
    At<void*>(a1, 0x8) = (u8*)m35 + 0x1;
    u8* t15 = (u8*)((u64)(v44) + m35);
    At<u8>(t15, 0) = (u8)v40;
    return m34;
}
