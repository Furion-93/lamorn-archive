// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
Pair2 Fn_KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct Obj69D444 {
    u64 mUnk00;  // 0x00
};

u32 Get69D444(Obj69D444* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710069D444
u32 Get69D444(Obj69D444* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if ((u64)a2 == 0) {
        return 0x0;  // cold
    } else {
        u64 v0 = At<u64>(a2, 0x10);
        u32 m15;
        if (v0 == 0) {
            m15 = 0x0;
        } else {
            u32 m10;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = (u64)(u64)a1;
            u64 l10 = (u64)(u64)a2;
            u64 l11 = v0;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {  // warm 10
                u64 v1 = At<u64>((void*)l11, 0x20);  // warm 10
                u32 v2 = (u32)At<u8>((void*)v1, 0x1C);  // warm 10
                u32 t0 = (u32)(v2 & 0xF8u);  // warm 10
                if (t0 != 0xD8u) {  // warm 10
                    u64 v3 = At<u64>((void*)l11, 0x210);  // warm 300
                    if (v3 != 0) {  // warm 300
                        l11 = v3;  // warm 10
                        continue;  // warm 10
                    } else {  // warm 300
                        m10 = 0x0;  // warm 10
                        break;  // warm 10
                    }
                } else {
                    u64 v4 = self->mUnk00;  // warm 10
                    u64 v5 = At<u64>((void*)v4, 0x30);  // warm 10
                    u32 v6 = At<u32>((void*)v5, 0x278);  // warm 10
                    if (v6 != 0) {  // warm 10
                        if (v6 != 0x1u) {  // cold
                            u64 v7 = At<u64>((void*)l11, 0x210);  // cold
                            if (v7 != 0) {  // cold
                                l11 = v7;  // cold
                                continue;  // warm 10
                            } else {
                                m10 = 0x0;  // cold
                                break;  // warm 10
                            }
                        } else {
                            u32 v8 = At<u32>((void*)v1, 0x18);  // cold
                            u32 v9 = At<u32>((void*)v4, 0xFC);  // cold
                            if (v8 != v9) {  // cold
                                u64 v10 = At<u64>((void*)l11, 0x210);  // cold
                                if (v10 != 0) {  // cold
                                    l11 = v10;  // cold
                                    continue;  // warm 10
                                } else {
                                    m10 = 0x0;  // cold
                                    break;  // warm 10
                                }
                            } else {
                                Pair2 p0 = Fn_71001CBC40(a1, v1);  // cold
                                u64 r0 = p0.x;  // cold
                                u64 y0 = p0.y;  // cold
                                if ((((u32)r0 >> 0) & 1) == 0) {  // cold
                                    u64 v11 = At<u64>((void*)l11, 0x210);  // cold
                                    if (v11 != 0) {  // cold
                                        u64 nl8 = r0;  // cold
                                        u64 nl9 = y0;  // cold
                                        u64 nl11 = v11;  // cold
                                        l8 = nl8;  // cold
                                        l9 = nl9;  // cold
                                        l11 = nl11;  // cold
                                        continue;  // warm 10
                                    } else {
                                        m10 = 0x0;  // cold
                                        break;  // warm 10
                                    }
                                } else {
                                    m10 = 0x1;  // cold
                                    break;  // warm 10
                                }
                            }
                        }
                    } else {
                        u64 v12 = At<u64>((void*)v1, 0xF0);  // warm 10
                        u64 v13 = (u64)(s32)At<u32>((void*)v1, 0xE8);  // warm 10
                        u64 m8;  // warm 10
                        u64 t4 = (u64)(v13 << 2);  // warm 10
                        u8* e18 = (u8*)((u64)((u8*)v12 + (t4)));  // warm 10
                        if ((u8*)v12 == e18) {  // warm 10
                            u64 t1 = (u64)(v12 + (v13 << 2));  // cold
                            u64 m0;  // cold
                            if (v12 == t1) {  // cold
                                m0 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v14 = At<u64>((void*)v1, 0xB0);  // cold
                                u64 t2 = (u64)(v12 - v12);  // cold
                                u64 t3 = (u64)(v14 + t2);  // cold
                                m0 = t3;  // cold
                            }
                            m8 = m0;  // cold
                        } else {
                            u64 m5;  // warm 10
                            u8* l17 = (u8*)(v12);  // warm 10
                            for (;;) {
                                u32 v15 = At<u32>(l17, 0x0);  // warm
                                if (v15 == 0x9E20D0AFu) {  // warm
                                    u64 t5 = (u64)(v12 + (v13 << 2));  // warm
                                    if ((u64)l17 == t5) {  // warm
                                        m5 = (u64)(u64)G_71013CE3C0;  // warm
                                        break;  // warm
                                    } else {
                                        u64 v16 = At<u64>((void*)v1, 0xB0);  // warm
                                        u64 t6 = (u64)((u64)l17 - v12);  // warm
                                        u64 t7 = (u64)(v16 + t6);  // warm
                                        m5 = t7;  // warm
                                        break;  // warm
                                    }
                                } else {
                                    u8* nl17 = l17 + 0x4;  // warm
                                    if (nl17 != e18) {  // warm
                                        l17 = nl17;  // warm
                                        continue;  // warm
                                    } else {
                                        m5 = (u64)(u64)G_71013CE3C0;  // warm
                                        break;  // warm
                                    }
                                }
                            }
                            m8 = m5;  // warm 10
                        }
                        u32 v17 = At<u32>((void*)m8, 0x0);  // warm 10
                        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v17);
                        if (!ent0) {
                            u64 v20 = At<u64>((void*)l11, 0x210);  // warm 10
                            if (v20 != 0) {  // warm 10
                                l11 = v20;  // warm 10
                                continue;  // warm 10
                            } else {
                                m10 = 0x0;  // warm 10
                                break;  // warm 10
                            }
                        } else {
                            u64 v19 = (u64)ent0;
                            u64 v25 = At<u64>((void*)v19, 0x0);  // warm 10
                            u64 v26 = At<u64>((void*)v25, 0x10);  // warm 10
                            Pair2 p1 = ((Pair2 (*)(u64))v26)(v19);  // warm 10
                            u64 r1 = p1.x;  // warm 10
                            u64 y1 = p1.y;  // warm 10
                            if ((u32)r1 != 0x9E20D0AFu) {  // warm 10
                                u64 v27 = At<u64>((void*)l11, 0x210);  // warm 10
                                if (v27 != 0) {  // warm 10
                                    f32 nl0 = 0.0f;  // warm 10
                                    f32 nl1 = 0.0f;  // warm 10
                                    f32 nl2 = 0.0f;  // warm 10
                                    f32 nl3 = 0.0f;  // warm 10
                                    u64 nl8 = r1;  // warm 10
                                    u64 nl9 = y1;  // warm 10
                                    u64 nl11 = v27;  // warm 10
                                    l0 = nl0;  // warm 10
                                    l1 = nl1;  // warm 10
                                    l2 = nl2;  // warm 10
                                    l3 = nl3;  // warm 10
                                    l8 = nl8;  // warm 10
                                    l9 = nl9;  // warm 10
                                    l11 = nl11;  // warm 10
                                    continue;  // warm 10
                                } else {
                                    m10 = 0x0;  // warm 10
                                    break;  // warm 10
                                }
                            } else {
                                u64 v28 = At<u64>((void*)v19, 0x0);  // warm 10
                                u64 v29 = At<u64>((void*)v28, 0x10);  // warm 10
                                Pair2 p2 = ((Pair2 (*)(u64))v29)(v19);  // warm 10
                                u64 r2 = p2.x;  // warm 10
                                u64 y2 = p2.y;  // warm 10
                                if ((u32)r2 != 0x9E20D0AFu) {  // warm 10
                                    u64 v30 = At<u64>((void*)l11, 0x210);  // warm 10
                                    if (v30 != 0) {  // warm 10
                                        f32 nl0 = 0.0f;  // warm 10
                                        f32 nl1 = 0.0f;  // warm 10
                                        f32 nl2 = 0.0f;  // warm 10
                                        f32 nl3 = 0.0f;  // warm 10
                                        u64 nl8 = r2;  // warm 10
                                        u64 nl9 = y2;  // warm 10
                                        u64 nl11 = v30;  // warm 10
                                        l0 = nl0;  // warm 10
                                        l1 = nl1;  // warm 10
                                        l2 = nl2;  // warm 10
                                        l3 = nl3;  // warm 10
                                        l8 = nl8;  // warm 10
                                        l9 = nl9;  // warm 10
                                        l11 = nl11;  // warm 10
                                        continue;  // warm 10
                                    } else {
                                        m10 = 0x0;  // warm 10
                                        break;  // warm 10
                                    }
                                } else {
                                    u64 v31 = At<u64>((void*)v4, 0x30);  // warm 10
                                    Pair2 p3 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v19 + 0xF8, (u8*)v31 + 0x110);  // warm 10
                                    u64 r3 = p3.x;  // warm 10
                                    u64 y3 = p3.y;  // warm 10
                                    if ((((u32)r3 >> 0) & 1) != 0) {  // warm 10
                                        Pair2 p4 = Fn_71001CBC40(a1, v1);  // warm 10
                                        u64 r4 = p4.x;  // warm 10
                                        u64 y4 = p4.y;  // warm 10
                                        if ((((u32)r4 >> 0) & 1) == 0) {  // warm 10
                                            u64 v32 = At<u64>((void*)l11, 0x210);  // warm 10
                                            if (v32 != 0) {  // warm 10
                                                u64 nl8 = r4;  // warm 10
                                                u64 nl9 = y4;  // warm 10
                                                u64 nl11 = v32;  // warm 10
                                                l8 = nl8;  // warm 10
                                                l9 = nl9;  // warm 10
                                                l11 = nl11;  // warm 10
                                                continue;  // warm 10
                                            } else {
                                                m10 = 0x0;  // warm 10
                                                break;  // warm 10
                                            }
                                        } else {
                                            m10 = 0x1;  // warm 10
                                            break;  // warm 10
                                        }
                                    } else {
                                        u64 v33 = At<u64>((void*)l11, 0x210);  // warm 10
                                        if (v33 != 0) {  // warm 10
                                            u64 nl8 = r3;  // warm 10
                                            u64 nl9 = y3;  // warm 10
                                            u64 nl11 = v33;  // warm 10
                                            l8 = nl8;  // warm 10
                                            l9 = nl9;  // warm 10
                                            l11 = nl11;  // warm 10
                                            continue;  // warm 10
                                        } else {
                                            m10 = 0x0;  // warm 10
                                            break;  // warm 10
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m15 = m10;
        }
        return m15;
    }
}

