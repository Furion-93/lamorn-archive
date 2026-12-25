// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjA0DAE0 {
    u8 mData[1];
};

u32 GetA0DAE0(ObjA0DAE0* self, u64 a1);

// 0x7100A0DAE0
u32 GetA0DAE0(ObjA0DAE0* self, u64 a1) {
    if ((u32)((u32)a1 + 0x1u) == 0) {
        return 0xFFFFFFFF;
    } else {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)self, a1);
        if (!ent0) {
            return 0xFFFFFFFF;
        } else {
            u64 v0 = (u64)ent0;
            u64 v3 = At<u64>((void*)v0, 0x20);
            if (v3 == 0) {
                return 0xFFFFFFFF;
            } else {
                u64 v4 = At<u64>((void*)v3, 0xF0);
                u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                u64 m10;
                if ((u32)v5 == 0) {
                    u64 t4 = (u64)(v4 + (v5 << 2));  // cold
                    u64 m1;  // cold
                    if (v4 == t4) {  // cold
                        m1 = (u64)(u64)G_71013CE3C0;
                    } else {  // cold
                        u64 v6 = At<u64>((void*)v3, 0xB0);
                        u64 t5 = (u64)(v4 - v4);
                        u64 t6 = (u64)(v6 + t5);
                        m1 = t6;
                    }
                    m10 = m1;  // cold
                } else {
                    u64 t7 = (u64)(v5 << 2);
                    u64 m4;
                    u64 l0 = v4;
                    u64 l1 = t7;
                    for (;;) {
                        u32 v7 = At<u32>((void*)l0, 0x0);
                        if (v7 == 0x21C57D2Bu) {
                            u64 t8 = (u64)&((f32*)(v4))[v5];
                            if (l0 == t8) {
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v8 = At<u64>((void*)v3, 0xB0);
                                u64 t9 = (u64)(l0 - v4);
                                u64 t10 = (u64)(v8 + t9);
                                m4 = t10;
                                break;
                            }
                        } else {
                            u64 t11 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t11;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m10 = m4;
                }
                u32 v9 = At<u32>((void*)m10, 0x0);
                if ((u32)(v9 + 0x1u) == 0) {
                    u64 v10 = At<u64>((void*)v3, 0xD0);
                    u64 v11 = (u64)(s32)At<u32>((void*)v3, 0xC8);
                    u64 m24;
                    if ((u32)v11 == 0) {
                        u64 t12 = (u64)(v10 + (v11 << 2));
                        u64 m13;
                        if (v10 != t12) {
                            u64 v12 = At<u64>((void*)v3, 0xB0);
                            u64 t13 = (u64)(v10 - v10);
                            u64 t14 = (u64)(v12 + t13);
                            m13 = t14;
                        } else {
                            m13 = (u64)(u64)G_71013CE3C0;
                        }
                        m24 = m13;
                    } else {
                        u64 t15 = (u64)(v11 << 2);
                        u64 m17;
                        u64 l2 = v10;
                        u64 l3 = t15;
                        for (;;) {  // warm
                            u32 v13 = At<u32>((void*)l2, 0x0);  // warm 10
                            if (v13 == 0xFBBDACDu) {  // warm 10
                                u64 t16 = (u64)(v10 + (v11 << 2));  // warm 10
                                if (l2 != t16) {  // warm 10
                                    u64 v14 = At<u64>((void*)v3, 0xB0);  // warm 10
                                    u64 t17 = (u64)(l2 - v10);  // warm 10
                                    u64 t18 = (u64)(v14 + t17);  // warm 10
                                    m17 = t18;  // warm 10
                                    break;  // warm 10
                                } else {
                                    m17 = (u64)(u64)G_71013CE3C0;  // warm 10
                                    break;  // warm 10
                                }
                            } else {
                                u64 t19 = (u64)(l3 - 0x4ull);  // warm 10
                                if (l3 != 0x4ull) {  // warm 10
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;  // warm 10
                                    u64 nl3 = t19;  // warm 10
                                    l2 = nl2;  // warm 10
                                    l3 = nl3;  // warm 10
                                    continue;  // warm 10
                                } else {
                                    m17 = (u64)(u64)G_71013CE3C0;  // warm 10
                                    break;  // warm 10
                                }
                            }
                        }
                        m24 = m17;
                    }
                    u32 v15 = At<u32>((void*)m24, 0x0);
                    return v15;
                } else {
                    return v9;
                }
            }
        }
    }
}
