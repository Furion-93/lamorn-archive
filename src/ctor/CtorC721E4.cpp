// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_ResolveParamObject062890(u32, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct ObjC721E4 {
    u8 mData[1];
};

u32 GetC721E4(ObjC721E4* self, u64 a1, u8* a2);

// 0x7100C721E4
u32 GetC721E4(ObjC721E4* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x20);
    u64 v1 = At<u64>((void*)v0, 0xD0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xC8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 != t0) {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        } else {
            m0 = (u64)(u64)G_71013CE3C0;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {  // warm
            u64 t7 = (u64)(l1 - 0x4ull);  // warm 10
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 10
            u32 v4 = At<u32>((void*)l0, 0x0);  // warm 10
            if (v4 == 0x49AD3E69u) {  // warm 10
                u64 t4 = (u64)(v1 + (v2 << 2));  // warm 10
                if (l0 != t4) {  // warm 10
                    u64 v5 = At<u64>((void*)v0, 0xB0);  // warm 10
                    u64 t5 = (u64)(l0 - v1);  // warm 10
                    u64 t6 = (u64)(v5 + t5);  // warm 10
                    m4 = t6;  // warm 10
                    break;  // warm 10
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 10
                    break;  // warm 10
                }
            } else {
                if (l1 != 0x4ull) {  // warm 10
                    u64 nl1 = t7;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    continue;  // warm 10
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 10
                    break;  // warm 10
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m27;
    if ((u32)(v6 + 0x1u) != 0) {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m25;
        if (v7 == 0) {
            m25 = 0xFFFFFFFF;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m23;
            if (v8 != v6) {
                m23 = 0xFFFFFFFF;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m21;
                if (t11 != 0x2u) {
                    m21 = 0xFFFFFFFF;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x18);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m19;
                    if (r0 != 0x49AD3E69u) {
                        m19 = 0xFFFFFFFF;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x18);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m17;
                        if (r1 != 0x49AD3E69u) {
                            m17 = 0xFFFFFFFF;
                        } else {
                            u64 v14 = At<u64>((void*)v7, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0xB8);
                            u32 r2 = ((u32 (*)(u64))v15)(v7);
                            u64 r3 = Fn_ResolveParamObject062890((u64)r2, a1);
                            u32 m16;
                            if (r3 == 0) {
                                m16 = 0xFFFFFFFF;
                            } else {
                                u32 v16 = (u32)At<u16>((void*)r3, 0x8C);
                                u32 m15;
                                if (((v16 >> 7) & 1) == 0) {
                                    m15 = 0xFFFFFFFF;
                                } else {
                                    m15 = 0x0;
                                }
                                m16 = m15;
                            }
                            m17 = m16;
                        }
                        m19 = m17;
                    }
                    m21 = m19;
                }
                m23 = m21;
            }
            m25 = m23;
        }
        m27 = m25;
    } else {
        m27 = 0xFFFFFFFF;
    }
    return m27;
}
