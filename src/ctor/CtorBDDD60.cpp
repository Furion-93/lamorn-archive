// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C3778[] __asm__("g_71017C3778");
Pair2 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjBDDD60 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x10];
    u32 mUnk94;  // 0x94
};

u64 InitBDDD60(ObjBDDD60* self, u8* a1);

// 0x7100BDDD60
u64 InitBDDD60(ObjBDDD60* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    Pair2 p0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x3984067Fu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m23;
    u64 m24;
    u64 m21;
    u64 m22;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
    if (!ent0) {
        m21 = r0;
        m22 = y0;
    } else {
        u64 m19;
        u64 m20;
        u64 m17;
        u64 m18;
        u64 v7 = (u64)ent0;
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64))v11)(v7);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 m15;
        u64 m16;
        if ((u32)r1 != 0x3984067Fu) {
            m15 = r1;
            m16 = y1;
        } else {
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            Pair2 p2 = ((Pair2 (*)(u64))v13)(v7);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if (!((u32)r2 != 0x3984067Fu)) {
                u32 v14 = At<u32>((void*)v7, 0x18);
                self->mUnk80 = v14;
            }
            m15 = r2;
            m16 = y2;
        }
        m17 = m15;
        m18 = m16;
        m19 = m17;
        m20 = m18;
        m21 = m19;
        m22 = m20;
    }
    m23 = m21;
    m24 = m22;
    u64 v15 = self->mUnk20;
    At<void*>(frame, 0x18) = G_71017C3778;
    u32 v16 = At<u32>((void*)v15, 0xE8);
    u64 m33;
    void* m32;
    u64 m30;
    if ((s32)v16 < (s32)0x1u) {
        m33 = (u64)(u64)G_71013CE3C0;
        m32 = a1;
        m30 = m23;
    } else {
        u64 m27;
        u64 m25;
        u64 l2 = m23;
        u64 l3 = m24;
        u64 l4 = 0x0;
        u64 l5 = (u64)v16;
        for (;;) {
            u64 v17 = At<u64>((void*)v15, 0xF0);
            u64 t12 = (u64)&((f32*)((u8*)v17))[l4];
            u32 v18 = At<u32>((void*)t12, 0x0);
            if (v18 == 0xDF31EC16u) {
                u64 v19 = At<u64>((void*)v15, 0xB0);
                u64 t13 = (u64)((u8*)v19) + (l4 << 2);
                u32 v20 = At<u32>((void*)t13, 0x0);
                u64 v21 = At<u64>(frame, 0x18);
                u64 v22 = At<u64>((void*)v21, 0x10);
                Pair2 p3 = ((Pair2 (*)(void*, void*, u64))v22)((frame + 0x18), (u8*)a1 + 0x38, (u64)v20);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    u32 v23 = At<u32>((void*)v15, 0xE8);
                    if ((s64)(u64)(u64)((u8*)l4 + 0x1) < (s64)(u64)(s32)v23) {
                        u64 nl2 = r3;  // cold
                        u64 nl3 = y3;  // cold
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;  // cold
                        u64 nl5 = (u64)v23;  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        continue;  // cold
                    } else {
                        m27 = (u64)(u64)G_71013CE3C0;
                        m25 = r3;
                        break;
                    }
                } else {
                    u64 v24 = At<u64>((void*)v15, 0xB0);
                    u64 t14 = (u64)(v24 + (l4 << 2));
                    m27 = t14;
                    m25 = r3;
                    break;
                }
            } else {
                if ((s64)(u64)(u64)((u8*)l4 + 0x1) < (s64)(u64)(s32)(u32)l5) {
                    l4 = (u64)(u64)(u8*)l4 + 0x1;
                    continue;
                } else {
                    m27 = (u64)(u64)G_71013CE3C0;
                    m25 = l2;
                    break;
                }
            }
        }
        m33 = m27;
        m32 = a1;
        m30 = m25;
    }
    u32 v25 = At<u32>((void*)m33, 0x0);
    u64 m43;
    if ((u32)(v25 + 0x1u) != 0) {
        u64 t15 = (u64)((u64)v25 & 0x1FFFFull);
        u64 t16 = (u64)((u64)(u64)m32 + (t15 << 4));
        u64 t17 = (u64)((u8*)t16) + 0x570160ull;
        u64 v26 = At<u64>((void*)t17, 0x0);
        u64 m41;
        if (v26 == 0) {
            m41 = m30;
        } else {
            u32 v27 = At<u32>((void*)v26, 0x18);
            u64 m39;
            if (v27 != v25) {
                m39 = m30;
            } else {
                u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                u32 t18 = (u32)(v28 & 0x6u);
                u64 m37;
                if (t18 != 0x2u) {
                    m37 = m30;
                } else {
                    u64 v29 = At<u64>((void*)v26, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x10);
                    u64 r4 = ((u64 (*)(u64))v30)(v26);
                    u64 m35;
                    if ((u32)r4 != 0xDF31EC16u) {
                        m35 = r4;
                    } else {
                        u64 v31 = At<u64>((void*)v26, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x10);
                        u64 r5 = ((u64 (*)(u64))v32)(v26);
                        if (!((u32)r5 != 0xDF31EC16u)) {
                            u32 v33 = At<u32>((void*)v26, 0x18);
                            self->mUnk94 = v33;
                        }
                        m35 = r5;
                    }
                    m37 = m35;
                }
                m39 = m37;
            }
            m41 = m39;
        }
        m43 = m41;
    } else {
        m43 = m30;
    }
    return m43;
}
