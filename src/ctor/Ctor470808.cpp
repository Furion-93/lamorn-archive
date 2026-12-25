// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100470964(u64, u32, u32) __asm__("Fn_7100470964");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_IdRegistry_Find(u64, u32) __asm__("_ZN10IdRegistry4FindEi");
u64 Fn_Node470A94_RenameId(u64, u32, u32) __asm__("_ZN10Node470A948RenameIdE8Id470A94S0_");

struct Obj470808 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x9C];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x50];
    u8 mUnk138;  // 0x138
    u8 mPad139[0xF];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u8 mUnk150;  // 0x150
};

u64 Fn_7100470808(Obj470808* self, u64 a1) __asm__("Fn_7100470808");

// 0x7100470808
u64 Fn_7100470808(Obj470808* self, u64 a1) {
    u64 m119;
    if ((u32)((u32)a1 & 0xFFu) == 0) {
        m119 = (u64)(u64)self;
    } else {
        u32 v0 = self->mUnk40;
        u64 m94;
        if (v0 == 0) {
            m94 = (u64)(u64)self;
        } else {
            u32 v1 = (u32)self->mUnk138;
            u64 m69;
            if (v1 == 0) {
                m69 = (u64)(u64)self;
            } else {
                u64 r0 = Fn_AssetRef_Get((u8*)self + 0x120);
                u64 v2 = (u64)(s32)self->mUnk40;
                u64 m51;
                if ((u32)v2 == 0) {
                    m51 = r0;
                } else {
                    u64 v3 = At<u64>((void*)r0, 0x8);
                    u32 t0 = (u32)(s8)(u32)a1;
                    u64 t1 = (u64)(v2 << 2);
                    u64 v4 = self->mUnkE0;
                    u32 t2 = (u32)(((s32)t0 > (s32)0x0u) ? 1 : 0);
                    u64 m42;
                    if ((s32)t0 <= (s32)0x0u) {
                        u64 m15;
                        u64 l0 = v4;
                        u64 l1 = t1;
                        for (;;) {
                            u32 v5 = At<u32>((void*)l0, 0x0);
                            u64 r1 = Fn_IdRegistry_Find(v3, (u64)v5);
                            u64 m8;
                            if (r1 == 0) {
                                m8 = r1;
                            } else {
                                u64 v6 = self->mUnk30;
                                u32 v7 = At<u32>((void*)v6, 0x4C);
                                Fn_7100470964(r1, (u64)v7, (u64)(u32)a1);
                                u32 v8 = self->mUnk148;
                                self->mUnk150 = (u8)t2;
                                u32 m1;
                                if ((u32)(v8 + 0x1u) != 0) {
                                    m1 = v8;
                                } else {
                                    u64 v9 = self->mUnk20;
                                    void* m0;
                                    if (v9 != 0) {
                                        m0 = (u8*)v9 + 0x18;
                                    } else {
                                        m0 = G_71013CE3C0;
                                    }
                                    u32 v10 = At<u32>((void*)m0, 0x0);
                                    m1 = v10;
                                }
                                u64 r3 = Fn_Node470A94_RenameId(r1, (u64)m1, 0xFFFFFFFF);
                                m8 = r3;
                            }
                            u64 t3 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t3;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m15 = m8;
                                break;
                            }
                        }
                        m42 = m15;
                    } else {
                        u64 m34;
                        u64 l2 = v4;
                        u64 l3 = t1;
                        for (;;) {
                            u32 v11 = At<u32>((void*)l2, 0x0);
                            u64 r4 = Fn_IdRegistry_Find(v3, (u64)v11);
                            u64 m27;
                            if (r4 == 0) {
                                m27 = r4;
                            } else {
                                u64 v12 = self->mUnk30;
                                u32 v13 = At<u32>((void*)v12, 0x4C);
                                Fn_7100470964(r4, (u64)v13, (u64)(u32)a1);
                                u32 v14 = self->mUnk148;
                                self->mUnk150 = (u8)t2;
                                u32 m20;
                                if ((u32)(v14 + 0x1u) != 0) {
                                    m20 = v14;
                                } else {
                                    u64 v15 = self->mUnk20;
                                    void* m19;
                                    if (v15 != 0) {
                                        m19 = (u8*)v15 + 0x18;
                                    } else {
                                        m19 = G_71013CE3C0;
                                    }
                                    u32 v16 = At<u32>((void*)m19, 0x0);
                                    m20 = v16;
                                }
                                u64 r6 = Fn_Node470A94_RenameId(r4, 0xFFFFFFFF, (u64)m20);
                                m27 = r6;
                            }
                            u64 t4 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t4;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m34 = m27;
                                break;
                            }
                        }
                        m42 = m34;
                    }
                    m51 = m42;
                }
                m69 = m51;
            }
            m94 = m69;
        }
        m119 = m94;
    }
    return m119;
}
