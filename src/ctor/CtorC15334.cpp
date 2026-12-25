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

extern u8 G_7100C156B8[] __asm__("g_7100C156B8");
extern u8 G_7100F8A7CC[] __asm__("g_7100F8A7CC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_CastEntity5FD19C(u64, u64) __asm__("_Z16CastEntity5FD19CP10EntityBase");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC15334 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u64 InitC15334(ObjC15334* self, u8* a1, f32 f0);

// 0x7100C15334
u64 InitC15334(ObjC15334* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    u64 m9;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m5;  // cold
        u64 m4;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
            } else {  // cold
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                m5 = m1;  // cold
                m4 = m0;  // cold
                break;  // cold
            } else {  // cold
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;  // cold
            }
        }
        m10 = m5;  // cold
        m9 = m4;  // cold
    } else {
        m10 = (u64)(u64)a1;
        m9 = (u64)(u64)self;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m21;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)(v7 + (v8 << 2));
        u64 m12;
        if (v7 == t1) {
            m12 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t2 = (u64)(v7 - v7);
            u64 t3 = (u64)(v9 + t2);
            m12 = t3;
        }
        m21 = m12;
    } else {
        u64 t4 = (u64)(v8 << 2);
        u64 m15;
        u64 l5 = v7;
        u64 l6 = t4;
        for (;;) {
            u32 v10 = At<u32>((void*)l5, 0x0);
            if (v10 == 0xBCA078F7u) {
                u64 t5 = (u64)&((f32*)(v7))[v8];
                if (l5 == t5) {
                    m15 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t6 = (u64)(l5 - v7);
                    u64 t7 = (u64)(v11 + t6);
                    m15 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t8;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m15 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m21 = m15;
    }
    u32 v12 = At<u32>((void*)m21, 0x0);
    self->mUnk38 = v12;
    if ((u32)(v12 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // warm 1
    } else {
        u64 v13 = At<u64>((void*)v6, 0xF0);
        u64 v14 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m34;
        if ((u32)v14 == 0) {
            u64 t9 = (u64)(v13 + (v14 << 2));
            u64 m25;
            if ((u8*)v13 == (u8*)t9) {
                m25 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v15 = At<u64>((void*)v6, 0xB0);
                u64 t10 = (u64)(v13 - v13);
                u64 t11 = (u64)(v15 + t10);
                m25 = t11;
            }
            m34 = m25;
        } else {
            u64 t12 = (u64)(v14 << 2);
            u64 m28;
            u64 l7 = v13;
            u64 l8 = t12;
            for (;;) {
                u32 v16 = At<u32>((void*)l7, 0x0);
                if (v16 == 0x8F6C4769u) {
                    u64 t13 = (u64)(v13 + (v14 << 2));
                    if (l7 == t13) {
                        m28 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v17 = At<u64>((void*)v6, 0xB0);
                        u64 t14 = (u64)(l7 - v13);
                        u64 t15 = (u64)(v17 + t14);
                        m28 = t15;
                        break;
                    }
                } else {
                    u64 t16 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t16;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m28 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m34 = m28;
        }
        u32 v18 = At<u32>((void*)m34, 0x0);
        u64 m51;
        u64 m50;
        u64 m49;
        u64 m48;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v18);
        if (!ent0) {
            m49 = m10;
            m48 = m9;
        } else {
            u64 m47;
            u64 m46;
            u64 m45;
            u64 m44;
            u64 v19 = (u64)ent0;
            u64 v22 = At<u64>((void*)v19, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v23)(v19, m10);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 m43;
            u64 m42;
            if ((u32)r2 != 0x8F6C4769u) {
                m43 = y2;
                m42 = r2;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100C156B8;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Pair2 p3 = Fn_IdCallbackOwner40DB38_Add(v19, (frame + 0x0), 0x1);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m43 = y3;
                m42 = r3;
            }
            m45 = m43;
            m44 = m42;
            m47 = m45;
            m46 = m44;
            m49 = m47;
            m48 = m46;
        }
        m51 = m49;
        m50 = m48;
        u64 v24 = At<u64>((void*)v6, 0xF0);
        u64 v25 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m61;
        if ((u32)v25 == 0) {
            u64 t21 = (u64)(v24 + (v25 << 2));
            u64 m52;
            if (v24 == t21) {
                m52 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v26 = At<u64>((void*)v6, 0xB0);
                u64 t22 = (u64)(v24 - v24);
                u64 t23 = (u64)(v26 + t22);
                m52 = t23;
            }
            m61 = m52;
        } else {
            u64 t24 = (u64)(v25 << 2);
            u64 m55;
            u64 l9 = v24;
            u64 l10 = t24;
            for (;;) {
                u32 v27 = At<u32>((void*)l9, 0x0);
                if (v27 == 0x7DB10F4Cu) {
                    u64 t25 = (u64)(v24 + (v25 << 2));
                    if (l9 == t25) {
                        m55 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v28 = At<u64>((void*)v6, 0xB0);
                        u64 t26 = (u64)(l9 - v24);
                        u64 t27 = (u64)(v28 + t26);
                        m55 = t27;
                        break;
                    }
                } else {
                    u64 t28 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t28;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m55 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m61 = m55;
        }
        u32 v29 = At<u32>((void*)m61, 0x0);
        u64 m73;
        if ((u32)(v29 + 0x1u) == 0) {
            m73 = m50;
        } else {
            u64 t29 = (u64)((u64)v29 & 0x1FFFFull);
            u64 t30 = (u64)((u64)(u64)a1 + (t29 << 4));
            u64 t31 = (u64)((u8*)t30) + 0x570160ull;
            u64 v30 = At<u64>((void*)t31, 0x0);
            u64 m68;
            if (v30 == 0) {
                m68 = 0x0;  // warm 1
            } else {
                u32 v31 = At<u32>((void*)v30, 0x18);
                u64 m66;
                if (v31 != v29) {
                    m66 = 0x0;  // warm 1
                } else {
                    u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                    u32 t32 = (u32)(v32 & 0x6u);
                    u64 m65;
                    if (t32 != 0x2u) {
                        m65 = 0x0;  // warm 1
                    } else {
                        m65 = v30;
                    }
                    m66 = m65;
                }
                m68 = m66;
            }
            u64 r4 = Fn_CastEntity5FD19C(m68, m51);
            u64 m71;
            if (r4 == 0) {
                m71 = r4;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100F8A7CC;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r5 = Fn_71003AFF20(r4, (frame + 0x0));
                m71 = r5;
            }
            m73 = m71;
        }
        return m73;
    }
}
