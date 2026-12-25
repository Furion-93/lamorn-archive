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
Pair2 Fn_71005E4AFC(void*, u32) __asm__("Fn_71005E4AFC");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100950CB0(void*, void*) __asm__("Fn_7100950CB0");
void Fn_71009980A0(u64, void*, u64) __asm__("Fn_71009980A0");

struct Obj997EE8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u32 mUnk38;  // 0x38
};

void Init997EE8(Obj997EE8* self, u8* a1);

// 0x7100997EE8
void Init997EE8(Obj997EE8* self, u8* a1) {
    Pair2 p0 = Fn_71005E4AFC((u8*)a1 + 0x38, 0x0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = (u64)(s32)At<u32>((void*)r0, 0x0);
    void* m77;
    if ((u32)v0 == 0) {
        m77 = self;
    } else {
        u64 v1 = At<u64>((void*)r0, 0x8);
        u64 t0 = (u64)&((Stride<16>*)(v1))[v0];
        u64 t1 = (u64)(v0 << 4);
        void* m58;
        u64 l0 = t1;
        u64 l1 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l1, 0x0);
            if (v2 == 0) {
                goto tail0;  // cold
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                if (v3 == 0) {
                    goto tail0;  // cold
                } else {
                    void* m38;
                    u64 l3 = (u64)((u64)v2 + 0x10);
                    u64 l4 = v3;
                    u64 l5 = 0x1;
                    u64 l6 = l1;
                    for (;;) {
                        u64 t2 = (u64)((l4 != 0x0ull) ? (u64)((u64)l4 + 0x130) : l3);
                        u64 v4 = At<u64>((void*)t2, 0x0);
                        u64 m6;
                        u64 m4;
                        u64 m5;
                        u64 m7;
                        if (v4 == 0) {
                            u32 m2;  // cold
                            u64 m0;  // cold
                            u64 m1;  // cold
                            u64 m3;  // cold
                            u64 l7 = l6;  // cold
                            for (;;) {  // cold
                                if ((u64)((u64)l7 + 0x10) == t0) {  // cold
                                    m2 = 0x0;  // cold
                                    m0 = l3;  // cold
                                    m1 = 0x0;  // cold
                                    m3 = t0;  // cold
                                    break;
                                } else {
                                    u64 v5 = At<u64>((void*)l7, 0x10);
                                    if (v5 == 0) {
                                        l7 = (u64)((u64)l7 + 0x10);
                                        continue;
                                    } else {
                                        u64 v6 = At<u64>((void*)v5, 0x10);
                                        if (v6 == 0) {
                                            l7 = (u64)((u64)l7 + 0x10);
                                            continue;
                                        } else {
                                            m2 = 0x1;
                                            m0 = (u64)((u64)v5 + 0x10);
                                            m1 = v6;
                                            m3 = (u64)((u64)l7 + 0x10);
                                            break;
                                        }
                                    }
                                }
                            }
                            m6 = (u64)m2;  // cold
                            m4 = m0;  // cold
                            m5 = m1;  // cold
                            m7 = m3;  // cold
                        } else {
                            m6 = l5;
                            m4 = l3;
                            m5 = v4;
                            m7 = l6;
                        }
                        u64 v7 = At<u64>((void*)l4, 0xF0);
                        u64 v8 = (u64)(s32)At<u32>((void*)l4, 0xE8);
                        u64 m10;
                        u64 m17;
                        if ((u32)v8 == 0) {
                            m10 = v7;  // cold
                            goto tail1;  // cold
                        }
                        {
                            u64 t3 = (u64)(v8 << 2);
                            u64 l8 = v7;
                            u64 l9 = t3;
                            for (;;) {
                                u32 v9 = At<u32>((void*)l8, 0x0);
                                if (v9 == 0x1FEB32CCu) {
                                    m10 = l8;
                                    goto tail1;
                                } else {
                                    u64 t4 = (u64)(l9 - 0x4ull);  // warm 300
                                    if (l9 != 0x4ull) {  // warm 300
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = t4;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {  // warm 300
                                        break;
                                    }
                                }
                            }
                            m17 = (u64)(u64)G_71013CE3C0;
                            goto tail2;
                        }
                        tail1:;
                        {
                            u64 t5 = (u64)&((f32*)(v7))[v8];
                            u64 m13;
                            if (m10 == t5) {
                                m13 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v10 = At<u64>((void*)l4, 0xB0);
                                u64 t6 = (u64)(m10 - v7);
                                u64 t7 = (u64)(v10 + t6);
                                m13 = t7;
                            }
                            m17 = m13;
                        }
                        tail2:;
                        u32 v11 = At<u32>((void*)m17, 0x0);
                        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v11);
                        if (!ent0) {
                            goto tail3;  // cold
                        } else {
                            u64 v12 = (u64)ent0;
                            u32 v15 = self->mUnk18;
                            self->mUnk38 = v11;
                            Fn_71009980A0(v12, a1, (u64)v15);
                            Fn_7100950CB0(self, a1);
                            m38 = self;
                            break;
                        }
                        tail3:;
                        {
                            if ((u32)m6 != 0) {
                                u64 nl3 = m4;
                                u64 nl4 = m5;
                                u64 nl5 = m6;
                                u64 nl6 = m7;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m38 = self;
                                break;
                            }
                        }
                    }
                    m58 = m38;
                    break;
                }
            }
            tail0:;
            {
                u64 t12 = (u64)(l0 - 0x10ull);
                if (l0 != 0x10ull) {
                    u64 nl0 = t12;
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m58 = self;
                    break;
                }
            }
        }
        m77 = m58;
    }
    u32 v16 = At<u32>((void*)m77, 0x38);
    if ((u32)(v16 + 0x1u) == 0) {
        Fn_71006BAB18((u8*)a1 + 0x38, m77, 0x0);
        return;  // warm 1
    } else {
        return;
    }
}
