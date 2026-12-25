// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_COutputStream_FlushBuffer(void*, u64, u64) __asm__("_ZN13COutputStream11FlushBufferEv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3756CC {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mPad2[0x2];
    u32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
};

u64 Fn_71003756CC(Obj3756CC* self, u8* a1) __asm__("Fn_71003756CC");

// 0x71003756CC
u64 Fn_71003756CC(Obj3756CC* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = At<u64>(a1, 0x10);
    u32 v2 = (u32)self->mUnk00;
    u64 m6;
    u64 m4;
    if (v0 >= v1) {
        u64 r0 = Fn_COutputStream_FlushBuffer(a1, 0x0, 0x0);  // cold
        u64 v3 = At<u64>(a1, 0x8);  // cold
        m6 = v3;  // cold
        m4 = r0;  // cold
    } else {
        m6 = v0;
        m4 = (u64)(u64)self;
    }
    u64 v4 = At<u64>(a1, 0x20);
    u64 v5 = At<u64>(a1, 0x28);
    At<void*>(a1, 0x28) = (u8*)v5 + 0x1;
    At<void*>(a1, 0x8) = (u8*)m6 + 0x1;
    u64 t0 = (u64)((u8*)v4) + m6;
    At<u8>((void*)t0, 0x0) = (u8)v2;
    u32 v6 = (u32)self->mUnk01;
    u64 v7 = At<u64>(a1, 0x8);
    u64 v8 = At<u64>(a1, 0x10);
    u64 m13;
    u64 m11;
    if (v7 >= v8) {
        u64 r1 = Fn_COutputStream_FlushBuffer(a1, 0x0, 0x0);  // warm 1
        u64 v9 = At<u64>(a1, 0x8);  // warm 1
        m13 = v9;  // warm 1
        m11 = r1;  // warm 1
    } else {
        m13 = v7;
        m11 = m4;
    }
    u64 v10 = At<u64>(a1, 0x20);
    u64 v11 = At<u64>(a1, 0x28);
    At<void*>(a1, 0x28) = (u8*)v11 + 0x1;
    At<void*>(a1, 0x8) = (u8*)m13 + 0x1;
    u64 t1 = (u64)((u8*)v10) + m13;
    At<u8>((void*)t1, 0x0) = (u8)v6;
    u32 v12 = self->mUnk04;
    u32 v13 = At<u32>(a1, 0x30);
    u32 m14;
    if (v13 == 0) {
        u32 t2 = (u32)__builtin_bswap32(v12);  // warm 2
        m14 = t2;  // warm 2
    } else {
        m14 = v12;
    }
    u64 v14 = At<u64>(a1, 0x28);
    At<u32>(frame, 0x1C) = m14;
    At<void*>(a1, 0x28) = (u8*)v14 + 0x4;
    u64 v15 = At<u64>(a1, 0x8);
    u64 v16 = At<u64>(a1, 0x10);
    u64 m29;
    u64 m27;
    if ((u64)((u64)v15 + 0x4) > v16) {
        u64 m26;  // warm 3
        u64 m22;  // warm 3
        u64 l0 = m11;  // warm 3
        u64 l1 = v15;  // warm 3
        u64 l2 = 0x4;  // warm 3
        u64 l3 = v15;  // warm 3
        for (;;) {  // warm 3
            u64 v17 = At<u64>(a1, 0x10);  // warm 3
            u64 t3 = (u64)(v17 - l1);  // warm 3
            u64 t4 = (u64)((l2 < t3) ? l2 : t3);  // warm 3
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
                    u64 v18 = At<u64>(a1, 0x0);  // warm 4
                    u64 v19 = At<u64>(a1, 0x20);  // warm 4
                    u64 v20 = At<u64>((void*)v18, 0x10);  // warm 4
                    u64 r2 = ((u64 (*)(void*, u64, u64))v20)(a1, v19, l1);  // warm 4
                    u32 v21 = (u32)At<u8>(a1, 0x34);  // warm 4
                    if (v21 != 0) {  // warm 4
                        u64 v22 = At<u64>(a1, 0x20);  // warm 4
                        u64 v23 = At<u64>(a1, 0x8);  // warm 4
                        u64 v24 = At<u64>(a1, 0x10);  // warm 4
                        u64 t5 = (u64)(v22 + v23);  // warm 4
                        At<u64>(a1, 0x20) = t5;  // warm 4
                        u64 t6 = (u64)(v24 - v23);  // warm 4
                        u64 t7 = (u64)((v24 < v23) ? 0x0ull : t6);  // warm 4
                        At<u64>(a1, 0x10) = t7;  // warm 4
                    }
                    At<u64>(a1, 0x8) = 0x0;  // warm 5
                    m15 = r2;  // warm 5
                    m16 = 0x0;  // warm 5
                    m17 = 0x0;  // warm 5
                }
                m20 = l2;  // warm 6
                m18 = m15;  // warm 6
                m19 = m16;  // warm 6
                m21 = m17;  // warm 6
            } else {
                u64 v25 = At<u64>(a1, 0x20);  // warm 7
                u64 t8 = (u64)((u64)(u64)((frame + 0x20)) - l2);  // warm 7
                u64 t9 = (u64)(v25 + l1);  // warm 7
                u64 r3 = Fn_memcpy(t9, t8, t4);  // warm 7
                u64 v26 = At<u64>(a1, 0x8);  // warm 7
                u64 t10 = (u64)(l2 - t4);  // warm 7
                u64 t11 = (u64)(v26 + t4);  // warm 7
                At<u64>(a1, 0x8) = t11;  // warm 7
                m20 = t10;  // warm 7
                m18 = r3;  // warm 7
                m19 = t11;  // warm 7
                m21 = t11;  // warm 7
            }
            if (m20 != 0) {  // warm 8
                u64 nl0 = m18;  // warm 8
                u64 nl1 = m19;  // warm 8
                u64 nl2 = m20;  // warm 8
                u64 nl3 = m21;  // warm 8
                l0 = nl0;  // warm 8
                l1 = nl1;  // warm 8
                l2 = nl2;  // warm 8
                l3 = nl3;  // warm 8
                continue;
            } else {
                m26 = m21;  // warm 9
                m22 = m18;  // warm 9
                break;
            }
        }
        m29 = m26;  // warm 10
        m27 = m22;  // warm 10
    } else {
        u64 v27 = At<u64>(a1, 0x20);
        u64 t12 = (u64)((u8*)v27) + v15;
        At<u32>((void*)t12, 0x0) = m14;
        u64 v28 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
        m29 = (u64)((u64)v28 + 0x4);
        m27 = m11;
    }
    u64 v29 = At<u64>(a1, 0x10);
    u32 v30 = (u32)self->mUnk08;
    u64 m31;
    u64 m30;
    if (m29 >= v29) {
        u64 r4 = Fn_COutputStream_FlushBuffer(a1, 0x0, 0x0);  // warm 11
        u64 v31 = At<u64>(a1, 0x8);  // warm 11
        m31 = v31;  // warm 11
        m30 = r4;  // warm 11
    } else {
        m31 = m29;
        m30 = m27;
    }
    u64 v32 = At<u64>(a1, 0x20);
    u64 v33 = At<u64>(a1, 0x28);
    At<void*>(a1, 0x28) = (u8*)v33 + 0x1;
    At<void*>(a1, 0x8) = (u8*)m31 + 0x1;
    u64 t13 = (u64)((u8*)v32) + m31;
    At<u8>((void*)t13, 0x0) = (u8)v30;
    u32 v34 = (u32)self->mUnk09;
    u64 v35 = At<u64>(a1, 0x8);
    u64 v36 = At<u64>(a1, 0x10);
    u64 m33;
    u64 m32;
    if (v35 >= v36) {
        u64 r5 = Fn_COutputStream_FlushBuffer(a1, 0x0, 0x0);  // warm 12
        u64 v37 = At<u64>(a1, 0x8);  // warm 12
        m33 = v37;  // warm 12
        m32 = r5;  // warm 12
    } else {
        m33 = v35;
        m32 = m30;
    }
    u64 v38 = At<u64>(a1, 0x20);
    u64 v39 = At<u64>(a1, 0x28);
    At<void*>(a1, 0x28) = (u8*)v39 + 0x1;
    At<void*>(a1, 0x8) = (u8*)m33 + 0x1;
    u64 t14 = (u64)((u8*)v38) + m33;
    At<u8>((void*)t14, 0x0) = (u8)v34;
    u32 v40 = (u32)self->mUnk0A;
    u64 v41 = At<u64>(a1, 0x8);
    u64 v42 = At<u64>(a1, 0x10);
    u64 m35;
    u64 m34;
    if (v41 >= v42) {
        u64 r6 = Fn_COutputStream_FlushBuffer(a1, 0x0, 0x0);  // warm 13
        u64 v43 = At<u64>(a1, 0x8);  // warm 13
        m35 = v43;  // warm 13
        m34 = r6;  // warm 13
    } else {
        m35 = v41;
        m34 = m32;
    }
    u64 v44 = At<u64>(a1, 0x20);
    u64 v45 = At<u64>(a1, 0x28);
    At<void*>(a1, 0x28) = (u8*)v45 + 0x1;
    At<void*>(a1, 0x8) = (u8*)m35 + 0x1;
    u64 t15 = (u64)((u8*)v44) + m35;
    At<u8>((void*)t15, 0x0) = (u8)v40;
    return m34;
}
