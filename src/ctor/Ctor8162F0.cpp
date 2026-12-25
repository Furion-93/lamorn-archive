// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001F43E4(void*) __asm__("Fn_71001F43E4");
void Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
u64 Fn_71008163FC(u64) __asm__("Fn_71008163FC");
u64 Fn_7100816444(void*, u64, u64) __asm__("Fn_7100816444");

struct Obj8162F0 {
    u8 mPad0[0x130];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x9C];
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x4];
    u32 mUnk1DC;  // 0x1DC
    u32 mUnk1E0;  // 0x1E0
};

void Fn_71008162F0(Obj8162F0* self, u64 a1, u64 a2) __asm__("Fn_71008162F0");

// 0x71008162F0
void Fn_71008162F0(Obj8162F0* self, u64 a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk1D0;
    u64 v1 = (u64)(s32)self->mUnk130;
    At<u32>(locC, 0x0) = (u32)a2;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        if (!(t0 != v0)) {
            u64 m5;
            if ((u32)((u32)a2 + 0x1u) == 0) {
                m5 = 0x0;
            } else {
                u64 m3;
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, a2);
                if (!ent0) {
                    m3 = 0x0;
                } else {
                    u64 m1;
                    u64 m0;
                    u64 v2 = (u64)ent0;
                    m0 = v2;
                    m1 = m0;
                    m3 = m1;
                }
                m5 = m3;
            }
            u64 r0 = Fn_71008163FC(m5);
            if (!(r0 == 0)) {
                u32 v5 = self->mUnk1DC;
                u32 t5 = (u32)(v5 + 0x1u);
                self->mUnk1DC = t5;
                u32 v6 = self->mUnk1E0;
                u32 t6 = (u32)(((s32)v6 > (s32)0x0u) ? 1 : 0);
                u32 t7 = (u32)(v6 - t6);
                self->mUnk1E0 = t7;
                Fn_71001F43E4((u8*)self + 0x130);
                Fn_710026DFF8((u8*)self + 0x130, (locC + 0x0));
                Fn_7100816444(self, a1, r0);
            }
        }
    } else {
        u64 t8 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t8;
        for (;;) {
            u32 v7 = At<u32>((void*)l0, 0x0);
            if (v7 == (u32)a2) {
                u64 t9 = (u64)&((f32*)(v0))[v1];
                if (t9 != l0) {
                    break;
                } else {
                    u64 m17;
                    if ((u32)((u32)a2 + 0x1u) == 0) {
                        m17 = 0x0;
                    } else {
                        u64 m15;
                        EntityBase* ent1 = FindAliveEntity((EntityWorld*)a1, a2);
                        if (!ent1) {
                            m15 = 0x0;
                        } else {
                            u64 m13;
                            u64 m12;
                            u64 v8 = (u64)ent1;
                            m12 = v8;
                            m13 = m12;
                            m15 = m13;
                        }
                        m17 = m15;
                    }
                    u64 r4 = Fn_71008163FC(m17);
                    if (r4 == 0) {
                        break;
                    } else {
                        u32 v11 = self->mUnk1DC;
                        u32 t14 = (u32)(v11 + 0x1u);
                        self->mUnk1DC = t14;
                        u32 v12 = self->mUnk1E0;
                        u32 t15 = (u32)(((s32)v12 > (s32)0x0u) ? 1 : 0);
                        u32 t16 = (u32)(v12 - t15);
                        self->mUnk1E0 = t16;
                        Fn_71001F43E4((u8*)self + 0x130);
                        Fn_710026DFF8((u8*)self + 0x130, (locC + 0x0));
                        Fn_7100816444(self, a1, r4);
                        break;
                    }
                }
            } else {
                u64 t17 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t17;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    u64 m25;
                    if ((u32)((u32)a2 + 0x1u) == 0) {
                        m25 = 0x0;
                    } else {
                        u64 m23;
                        EntityBase* ent2 = FindAliveEntity((EntityWorld*)a1, a2);
                        if (!ent2) {
                            m23 = 0x0;
                        } else {
                            u64 m21;
                            u64 m20;
                            u64 v13 = (u64)ent2;
                            m20 = v13;
                            m21 = m20;
                            m23 = m21;
                        }
                        m25 = m23;
                    }
                    u64 r8 = Fn_71008163FC(m25);
                    if (r8 == 0) {
                        break;
                    } else {
                        u32 v16 = self->mUnk1DC;
                        u32 t22 = (u32)(v16 + 0x1u);
                        self->mUnk1DC = t22;
                        u32 v17 = self->mUnk1E0;
                        u32 t23 = (u32)(((s32)v17 > (s32)0x0u) ? 1 : 0);
                        u32 t24 = (u32)(v17 - t23);
                        self->mUnk1E0 = t24;
                        Fn_71001F43E4((u8*)self + 0x130);
                        Fn_710026DFF8((u8*)self + 0x130, (locC + 0x0));
                        Fn_7100816444(self, a1, r8);
                        break;
                    }
                }
            }
        }
    }
}
