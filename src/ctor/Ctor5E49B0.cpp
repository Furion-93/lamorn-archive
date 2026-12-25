// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_71005E4B10(u64, void*) __asm__("Fn_71005E4B10");
u64 Fn_7100775544(u64) __asm__("Fn_7100775544");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj5E49B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get5E49B0(Obj5E49B0* self, u8* a1, u8* a2);

// 0x71005E49B0
u32 Get5E49B0(Obj5E49B0* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u32 v2 = At<u32>((void*)r0, 0x18);
    u64 r1 = Fn_71005E4AFC((u8*)a1 + 0x38, 0x6);
    u64 v3 = (u64)(s32)At<u32>((void*)r1, 0x0);
    u64 m25;
    if ((u32)v3 == 0) {
        m25 = 0x0;
    } else {
        u64 v4 = At<u64>((void*)r1, 0x8);
        u64 t0 = (u64)(v4 + (v3 << 4));
        u64 t1 = (u64)(v3 << 4);
        u64 m21;
        u64 l0 = v4;
        u64 l1 = t1;
        for (;;) {  // warm 2
            u64 v5 = At<u64>((void*)l0, 0x0);  // warm 1
            if (v5 == 0) {  // warm 1
                u64 t2 = (u64)(l1 - 0x10ull);  // warm 1
                if (l1 != 0x10ull) {  // warm 1
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // warm 1
                    u64 nl1 = t2;  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;  // warm 1
                } else {
                    m21 = 0x0;  // warm 1
                    break;  // warm 1
                }
            } else {
                u64 v6 = At<u64>((void*)v5, 0x10);  // warm 1
                if (v6 != 0) {  // warm 1
                    u64 m14;  // warm 1
                    u64 l2 = v6;  // warm 1
                    u64 l3 = 0x0;  // warm 1
                    u64 l4 = l0;  // warm 1
                    u64 l5 = (u64)(u64)(u8*)v5 + 0x10;  // warm 1
                    for (;;) {  // warm 1
                        u64 t3 = (u64)((u64)(u64)((u8*)l2 + 0x40));  // warm 1
                        if (!((l2 != 0x0ull)))  // warm 100
                            t3 = (u64)(l5);  // warm 100
                        u64 v7 = At<u64>((void*)t3, 0x0);  // warm 1
                        u64 m6;  // warm 1
                        u32 m7;  // warm 1
                        u64 m4;  // warm 1
                        u64 m5;  // warm 1
                        if (v7 == 0) {  // warm 1
                            u64 m2;  // warm 1
                            u32 m3;  // warm 1
                            u64 m0;  // warm 1
                            u64 m1;  // warm 1
                            u64 l6 = l4;  // warm 1
                            for (;;) {  // warm 1
                                if ((u64)(u64)((u8*)l6 + 0x10) == t0) {  // warm 1
                                    m2 = 0x0;  // warm 1
                                    m3 = 0x1;  // warm 1
                                    m0 = t0;  // warm 1
                                    m1 = l5;  // warm 1
                                    break;  // warm 1
                                } else {
                                    u64 v8 = At<u64>((void*)l6, 0x10);  // warm 1
                                    if (v8 == 0) {  // warm 1
                                        l6 = (u64)(u64)(u8*)l6 + 0x10;  // warm 1
                                        continue;  // warm 1
                                    } else {
                                        u64 v9 = At<u64>((void*)v8, 0x10);  // warm 1
                                        if (v9 == 0) {  // warm 1
                                            l6 = (u64)(u64)(u8*)l6 + 0x10;  // warm 1
                                            continue;  // warm 1
                                        } else {
                                            m2 = v9;  // warm 1
                                            m3 = 0x0;  // warm 1
                                            m0 = (u64)(u64)(u8*)l6 + 0x10;  // warm 1
                                            m1 = (u64)(u64)(u8*)v8 + 0x10;  // warm 1
                                            break;  // warm 1
                                        }
                                    }
                                }
                            }
                            m6 = m2;  // warm 1
                            m7 = m3;  // warm 1
                            m4 = m0;  // warm 1
                            m5 = m1;  // warm 1
                        } else {
                            m6 = v7;  // warm 1
                            m7 = 0x0;  // warm 1
                            m4 = l4;  // warm 1
                            m5 = l5;  // warm 1
                        }
                        u64 r2 = Fn_ParamUserUnk18(l2);  // warm 1
                        u32 v10 = At<u32>((void*)r2, 0x0);  // warm 1
                        u64 m10;  // warm 1
                        if (v10 != v2) {  // warm 1
                            u64 v11 = At<u64>((void*)l2, 0x20);  // warm 1
                            u64 r3 = Fn_71005E4B10(v11, a1);  // warm 1
                            u64 r4 = Fn_7100775544(r3);  // warm 1
                            u32 t4 = (u32)((r4 != 0x0ull) ? (u32)l3 + 1 : (u32)l3);  // warm 1
                            m10 = (u64)t4;  // warm 1
                        } else {
                            m10 = l3;  // warm 1
                        }
                        if (m7 == 0) {  // warm 1
                            u64 nl2 = m6;  // warm 1
                            u64 nl3 = m10;  // warm 1
                            u64 nl4 = m4;  // warm 1
                            u64 nl5 = m5;  // warm 1
                            l2 = nl2;  // warm 1
                            l3 = nl3;  // warm 1
                            l4 = nl4;  // warm 1
                            l5 = nl5;  // warm 1
                            continue;  // warm 1
                        } else {
                            m14 = m10;  // warm 1
                            break;  // warm 1
                        }
                    }
                    m21 = m14;  // warm 1
                    break;  // warm 1
                } else {
                    u64 t5 = (u64)(l1 - 0x10ull);  // warm 1
                    if (l1 != 0x10ull) {  // warm 1
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // warm 1
                        u64 nl1 = t5;  // warm 1
                        l0 = nl0;  // warm 1
                        l1 = nl1;  // warm 1
                        continue;  // warm 1
                    } else {
                        m21 = 0x0;  // warm 1
                        break;  // warm 1
                    }
                }
            }
        }
        m25 = m21;
    }
    u64 v12 = self->mUnk08;
    u32 v13 = At<u32>((void*)v12, 0x8);
    u32 m26;
    if ((s32)v13 > (s32)(u32)m25) {
        m26 = 0x0;
    } else {
        u32 v14 = At<u32>((void*)v12, 0xC);
        u32 t6 = (u32)(((s32)(u32)m25 <= (s32)v14) ? 1 : 0);
        m26 = t6;
    }
    return m26;
}
