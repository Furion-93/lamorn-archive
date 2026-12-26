// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100AE9C84(void*, void*, void*) __asm__("Fn_7100AE9C84");
void Fn_71012EAE20(u64, u64) __asm__("Fn_71012EAE20");
u64 FindEntity678EBC(u64, void*) __asm__("_Z16FindEntity678EBCRK8ParamSetP11EntityWorld");
u64 FindEntity6C9F48(u64, void*) __asm__("_Z16FindEntity6C9F48RK8ParamSetP11EntityWorld");
u64 FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
void Free(u64) __asm__("_Z4FreePv");

struct Obj893A00;

u32 Init893A00(Obj893A00* self, u64 a1, f32 f0);

// 0x7100893A00
u32 Init893A00(Obj893A00* self, u64 a1, f32 f0) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x110];
    At<u32>(loc10, 0) = 0;
    u8* t0 = (u8*)((u64)(self) + 0x6F0178ull);
    u8* v0 = At<u8*>(t0, 0);
    At<u64>(loc10, 0x90) = 0;
    At<u64>(loc10, 0x98) = 0;
    At<void*>(loc10, 0xA0) = (loc10 + 0xC);
    u64 v1 = (u64)(s32)At<u32>(v0, 0x60);
    At<u8>(loc10, 0x4) = 0;
    At<u32>(loc10, 0x8) = 0;
    u64 m28;
    if ((u32)v1 == 0) {
        m28 = 0xFFFFFFFF;
    } else {
        u64 v2 = At<u64>(v0, 0x68);
        u64 t1 = v2 + (v1 << 4);
        u64 m24;
        u64 l0 = v2;
        u64 l1 = v1 << 4;
        for (;;) {
            u8* v3 = At<u8*>(l0, 0);
            if (v3 == 0) {
                u64 t3 = l1 - 0x10ull;
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)l0 + 0x10;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
                m24 = 0xFFFFFFFF;
                break;
            }
            u64 v4 = At<u64>(v3, 0x10);
            if (v4 != 0) {
                At<void*>(loc0, 0) = v3 + 0x10;
                f32 l2 = f0;
                u64 l3 = (u64)self;
                u64 l4 = l0;
                u64 l5 = v4;
                for (;;) {
                    u64 t4 = (u64)((u64)((u8*)l5 + 0x40));
                    if (!((l5 != 0)))  // cold
                        t4 = (u64)((u64)(At<u64>(loc0, 0)));  // cold
                    u64 v6 = At<u64>(t4, 0);
                    u32 m5;
                    u64 m3;
                    u64 m4;
                    if (v6 == 0) {
                        u32 m2;
                        u64 m0;
                        u64 m1;
                        u64 l6 = l4;
                        for (;;) {
                            if ((u64)((u8*)l6 + 0x10) == t1) {
                                m2 = 1;
                                m0 = t1;
                                m1 = 0;
                                break;
                            }
                            u8* v7 = At<u8*>(l6, 0x10);
                            if (v7 == 0) {
                                l6 = (u64)l6 + 0x10;
                                continue;
                            }
                            u64 v8 = At<u64>(v7, 0x10);
                            if (v8 != 0) {
                                At<void*>(loc0, 0) = v7 + 0x10;
                                m2 = 0;
                                m0 = (u64)l6 + 0x10;
                                m1 = v8;
                                break;
                            }
                            l6 = (u64)l6 + 0x10;
                        }
                        m5 = m2;
                        m3 = m0;
                        m4 = m1;
                    } else {
                        m5 = 0;
                        m3 = l4;
                        m4 = v6;
                    }
                    u32 t5 = At<u8>(l5, 0x1C) & 0xF8u;
                    u64 m16;
                    if (t5 != 0xD8u) {
                        m16 = l3;
                    } else {
                        u64 r0 = FindEntity6C9F48(At<u64>(l5, 0x20), self);
                        u64 m13;
                        if (r0 == 0) {
                            m13 = r0;
                        } else {
                            u64 r1 = FindEntity678EBC(At<u64>(l5, 0x20), self);
                            u64 m10;
                            if (r1 == 0) {
                                At<u32>(locC, 0) = At<u32>(r0, 0x188);
                                u64 r2 = Fn_7100AE9C84(loc10, (u8*)r0 + 0x18, locC);
                                m10 = r2;
                            } else {
                                u8* v13 = At<u8*>(r1, 0x30);
                                u64 r3 = FlaggedKeyTable_IsFlagged(r1, v13 + 0xA4);
                                u64 m8;
                                if ((((u32)r3 >> 0) & 1) != 0) {
                                    m8 = r3;
                                } else {
                                    u64 r4 = FlaggedKeyTable_IsFlagged(r1, v13 + 0x90);
                                    u64 m6;
                                    if ((((u32)r4 >> 0) & 1) != 0) {
                                        m6 = r4;
                                    } else {
                                        At<u32>(locC, 0) = At<u32>(r0, 0x188);
                                        u64 r5 = Fn_7100AE9C84(loc10, (u8*)r0 + 0x18, locC);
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
                    if (m5 != 0) {
                        break;
                    }
                    l3 = m16;
                    l4 = m3;
                    l5 = m4;
                }
                u32 v15 = At<u32>(loc10, 0);
                if (v15 == 1) {
                    m24 = a1;
                    break;
                }
                if (v15 == 0) {
                    m24 = 0xFFFFFFFF;
                    break;
                }
                u64 v16 = At<u64>(loc10, 0xA0);
                u64 t6 = (u64)(s32)v15;
                Fn_71012EAE20(v16, v16 + (t6 << 3));
                m24 = (u64)At<u32>(At<u8*>(loc10, 0xA0), 0);
                break;
            }
            u64 t8 = l1 - 0x10ull;
            if (l1 == 0x10ull) {
                m24 = 0xFFFFFFFF;
                break;
            }
            u64 nl0 = (u64)l0 + 0x10;
            u64 nl1 = t8;
            l0 = nl0;
            l1 = nl1;
        }
        m28 = m24;
    }
    Free(At<u64>(loc10, 0x98));
    return (u32)m28;
}
