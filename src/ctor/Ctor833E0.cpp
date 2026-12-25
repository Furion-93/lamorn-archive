// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100083558(u64, void*, u64, void*, void*) __asm__("Fn_7100083558");

struct Obj833E0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71000833E0(Obj833E0* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71000833E0");

// 0x71000833E0
u64 Fn_71000833E0(Obj833E0* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x8];
    At<void*>(loc8, 0x0) = G_71017BDB50;
    u64 t0 = (u64)((u64)a3 & 0xFFFFFFFFull);
    Fn_7100083558(a2, (u8*)a1 + 0x38, t0, (loc8 + 0x0), self);
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m52;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk08;
        u64 t1 = (u64)(v1 + (v0 << 2));
        u64 m49;
        u64 l0 = 0x0;
        u64 l1 = 0x80000000;
        u64 l2 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l2, 0x0);
            u64 m46;
            u64 m47;
            u64 m42;
            u64 m43;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
            if (!ent0) {
                m42 = l0;
                m43 = l1;
            } else {
                u64 m37;
                u64 m38;
                u64 m32;
                u64 m33;
                u64 v3 = (u64)ent0;
                u64 v6 = At<u64>((void*)v3, 0x20);
                u64 m27;
                u64 m28;
                if (v6 == 0) {
                    m27 = l0;
                    m28 = l1;
                } else {
                    u64 v7 = At<u64>((void*)v6, 0xF0);
                    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                    u64 m8;
                    if ((u32)v8 == 0) {
                        u64 t6 = (u64)(v7 + (v8 << 2));  // cold
                        u64 m0;  // cold
                        if (v7 == t6) {  // cold
                            m0 = (u64)(u64)G_71013CE3C0;  // cold
                        } else {
                            u64 v9 = At<u64>((void*)v6, 0xB0);  // cold
                            u64 t7 = (u64)(v7 - v7);  // cold
                            u64 t8 = (u64)(v9 + t7);  // cold
                            m0 = t8;  // cold
                        }
                        m8 = m0;  // cold
                    } else {
                        u64 t9 = (u64)(v8 << 2);
                        u64 m3;
                        u64 l3 = v7;
                        u64 l4 = t9;
                        for (;;) {
                            u32 v10 = At<u32>((void*)l3, 0x0);
                            if (v10 == 0x27807E39u) {
                                u64 t10 = (u64)&((f32*)(v7))[v8];
                                if (l3 == t10) {
                                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                                    break;
                                } else {
                                    u64 v11 = At<u64>((void*)v6, 0xB0);
                                    u64 t11 = (u64)(l3 - v7);
                                    u64 t12 = (u64)(v11 + t11);
                                    m3 = t12;
                                    break;
                                }
                            } else {
                                u64 t13 = (u64)(l4 - 0x4ull);  // cold
                                if (l4 != 0x4ull) {  // cold
                                    u64 nl3 = (u64)((u64)l3 + 0x4);
                                    u64 nl4 = t13;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {  // cold
                                    m3 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m8 = m3;
                    }
                    u32 v12 = At<u32>((void*)m8, 0x0);
                    u64 m22;
                    u64 m23;
                    u64 m18;
                    u64 m19;
                    EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v12);
                    if (!ent1) {
                        m18 = l0;
                        m19 = l1;
                    } else {
                        u64 m15;
                        u64 m16;
                        u64 m12;
                        u64 m13;
                        u64 v13 = (u64)ent1;
                        u64 v16 = At<u64>((void*)v13, 0x30);
                        u32 v17 = At<u32>((void*)v16, 0x80);
                        u32 t18 = (u32)(((s32)v17 > (s32)(u32)l1) ? v17 : (u32)l1);
                        u64 t19 = (u64)(((s32)v17 > (s32)(u32)l1) ? v13 : l0);
                        m12 = t19;
                        m13 = (u64)t18;
                        m15 = m12;
                        m16 = m13;
                        m18 = m15;
                        m19 = m16;
                    }
                    m22 = m18;
                    m23 = m19;
                    m27 = m22;
                    m28 = m23;
                }
                m32 = m27;
                m33 = m28;
                m37 = m32;
                m38 = m33;
                m42 = m37;
                m43 = m38;
            }
            m46 = m42;
            m47 = m43;
            if ((u64)((u64)l2 + 0x4) != t1) {
                u64 nl0 = m46;
                u64 nl1 = m47;
                u64 nl2 = (u64)((u64)l2 + 0x4);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m49 = m46;
                break;
            }
        }
        m52 = m49;
    } else {
        m52 = 0x0;
    }
    return m52;
}
