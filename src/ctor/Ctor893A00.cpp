// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100AE9C84(void*, void*, void*) __asm__("Fn_7100AE9C84");
void Fn_71012EAE20(u64, u64) __asm__("Fn_71012EAE20");
u64 Fn_FindEntity678EBC(u64, void*) __asm__("_Z16FindEntity678EBCRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity6C9F48(u64, void*) __asm__("_Z16FindEntity6C9F48RK8ParamSetP11EntityWorld");
u64 Fn_FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj893A00 {
    u8 mData[1];
};

u32 Init893A00(Obj893A00* self, u64 a1, f32 f0);

// 0x7100893A00
u32 Init893A00(Obj893A00* self, u64 a1, f32 f0) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x110];
    At<u32>(loc10, 0x0) = 0x0;
    u64 t0 = (u64)(self) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    At<u64>(loc10, 0x90) = 0x0;
    At<u64>(loc10, 0x98) = 0x0;
    At<void*>(loc10, 0xA0) = (loc10 + 0xC);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x60);
    At<u8>(loc10, 0x4) = 0x0;
    At<u32>(loc10, 0x8) = 0x0;
    u64 m28;
    if ((u32)v1 == 0) {
        m28 = 0xFFFFFFFF;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x68);
        u64 t1 = (u64)(v2 + (v1 << 4));
        u64 t2 = (u64)(v1 << 4);
        u64 m24;
        u64 l0 = v2;
        u64 l1 = t2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            if (v3 == 0) {
                u64 t3 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m24 = 0xFFFFFFFF;
                    break;
                }
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);
                if (v4 != 0) {
                    At<void*>(loc0, 0x0) = (u8*)v3 + 0x10;
                    f32 l2 = f0;
                    u64 l3 = (u64)(u64)self;
                    u64 l4 = l0;
                    u64 l5 = v4;
                    for (;;) {
                        u64 t4 = (u64)((u64)(u64)((u8*)l5 + 0x40));
                        if (!((l5 != 0x0ull)))  // cold
                            t4 = (u64)((u64)(At<u64>(loc0, 0x0)));  // cold
                        u64 v6 = At<u64>((void*)t4, 0x0);
                        u32 m5;
                        u64 m3;
                        u64 m4;
                        if (v6 == 0) {
                            u32 m2;
                            u64 m0;
                            u64 m1;
                            u64 l6 = l4;
                            for (;;) {
                                if ((u64)(u64)((u8*)l6 + 0x10) == t1) {
                                    m2 = 0x1;
                                    m0 = t1;
                                    m1 = 0x0;
                                    break;
                                } else {
                                    u64 v7 = At<u64>((void*)l6, 0x10);
                                    if (v7 == 0) {
                                        l6 = (u64)(u64)(u8*)l6 + 0x10;
                                        continue;
                                    } else {
                                        u64 v8 = At<u64>((void*)v7, 0x10);
                                        if (v8 == 0) {
                                            l6 = (u64)(u64)(u8*)l6 + 0x10;
                                            continue;
                                        } else {
                                            At<void*>(loc0, 0x0) = (u8*)v7 + 0x10;
                                            m2 = 0x0;
                                            m0 = (u64)(u64)(u8*)l6 + 0x10;
                                            m1 = v8;
                                            break;
                                        }
                                    }
                                }
                            }
                            m5 = m2;
                            m3 = m0;
                            m4 = m1;
                        } else {
                            m5 = 0x0;
                            m3 = l4;
                            m4 = v6;
                        }
                        u32 v9 = (u32)At<u8>((void*)l5, 0x1C);
                        u32 t5 = (u32)(v9 & 0xF8u);
                        u64 m16;
                        if (t5 != 0xD8u) {
                            m16 = l3;
                        } else {
                            u64 v10 = At<u64>((void*)l5, 0x20);
                            u64 r0 = Fn_FindEntity6C9F48(v10, self);
                            u64 m13;
                            if (r0 == 0) {
                                m13 = r0;
                            } else {
                                u64 v11 = At<u64>((void*)l5, 0x20);
                                u64 r1 = Fn_FindEntity678EBC(v11, self);
                                u64 m10;
                                if (r1 == 0) {
                                    u32 v12 = At<u32>((void*)r0, 0x188);
                                    At<u32>(locC, 0x0) = v12;
                                    u64 r2 = Fn_7100AE9C84((loc10 + 0x0), (u8*)r0 + 0x18, (locC + 0x0));
                                    m10 = r2;
                                } else {
                                    u64 v13 = At<u64>((void*)r1, 0x30);
                                    u64 r3 = Fn_FlaggedKeyTable_IsFlagged(r1, (u8*)v13 + 0xA4);
                                    u64 m8;
                                    if ((((u32)r3 >> 0) & 1) != 0) {
                                        m8 = r3;
                                    } else {
                                        u64 r4 = Fn_FlaggedKeyTable_IsFlagged(r1, (u8*)v13 + 0x90);
                                        u64 m6;
                                        if ((((u32)r4 >> 0) & 1) != 0) {
                                            m6 = r4;
                                        } else {
                                            u32 v14 = At<u32>((void*)r0, 0x188);
                                            At<u32>(locC, 0x0) = v14;
                                            u64 r5 = Fn_7100AE9C84((loc10 + 0x0), (u8*)r0 + 0x18, (locC + 0x0));
                                            m6 = r5;
                                        }
                                        m8 = m6;
                                    }
                                    m10 = m8;
                                }
                                m13 = m10;
                            }
                            m16 = m13;
                        }
                        if (m5 == 0) {
                            u64 nl3 = m16;
                            u64 nl4 = m3;
                            u64 nl5 = m4;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v15 = At<u32>(loc10, 0x0);
                    if (v15 == 0x1u) {
                        m24 = a1;
                        break;
                    } else {
                        if (v15 == 0) {
                            m24 = 0xFFFFFFFF;
                            break;
                        } else {
                            u64 v16 = At<u64>(loc10, 0xA0);
                            u64 t6 = (u64)(s32)v15;
                            u64 t7 = (u64)(v16 + (t6 << 3));
                            Fn_71012EAE20(v16, t7);
                            u64 v17 = At<u64>(loc10, 0xA0);
                            u32 v18 = At<u32>((void*)v17, 0x0);
                            m24 = (u64)v18;
                            break;
                        }
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m24 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
        }
        m28 = m24;
    }
    u64 v19 = At<u64>(loc10, 0x98);
    Fn_Free(v19);
    return (u32)m28;
}
