// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710098AEB0[] __asm__("g_710098AEB0");
u64 Fn_710080AE18(u64, void*) __asm__("Fn_710080AE18");
u64 Fn_CastEntity48FC5C(u64) __asm__("_Z16CastEntity48FC5CP10EntityBase");
u64 Fn_CastEntity4CB07C(u64) __asm__("_Z16CastEntity4CB07CP10EntityBase");

struct Obj80ACCC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x5C];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x8];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x638];
    u8 mUnk6F4;  // 0x6F4
};

u64 Init80ACCC(Obj80ACCC* self, u64 a1);

// 0x710080ACCC
u64 Init80ACCC(Obj80ACCC* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk48;
    u64 m0;
    if (v0 == 0) {
        m0 = v0;  // cold
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        u32 v2 = (u32)self->mUnk6F4;
        u64 v3 = At<u64>((void*)v0, 0x0);
        u32 t1 = (u32)(((t0 == 0xD8u) ? v2 != 0x0u : 0) ? 1 : 0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r0 = ((u64 (*)(u64, void*, u64))v4)(v0, (u8*)self + 0x40, (u64)t1);
        m0 = r0;
    }
    u32 v5 = (u32)self->mUnk1C;
    u32 t2 = (u32)(v5 & 0xF8u);
    u64 m56;
    if (t2 == 0xD8u) {
        m56 = m0;
    } else {
        u64 v6 = self->mUnk30;
        u32 v7 = (u32)At<u8>((void*)v6, 0x219);
        u64 m54;
        if (v7 != 0) {
            u32 v8 = self->mUnkB8;
            u64 m8;
            u64 m5;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v8);
            if (!ent0) {
                m5 = 0x0;
            } else {
                u64 m3;
                u64 m2;
                u64 v9 = (u64)ent0;
                m2 = v9;
                m3 = m2;
                m5 = m3;
            }
            m8 = m5;
            u64 r1 = Fn_CastEntity48FC5C(m8);
            u64 m25;
            if (r1 != 0) {
                u64 v12 = At<u64>((void*)r1, 0xD0);
                u64 m11;
                if (v12 != 0) {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_710098AEB0;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    u64 r2 = Fn_710080AE18(v12, (frame + 0x0));
                    m11 = r2;
                } else {
                    m11 = v12;
                }
                m25 = m11;
            } else {
                u32 v13 = self->mUnkAC;
                u64 m19;
                u64 m16;
                EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v13);
                if (!ent1) {
                    m16 = 0x0;
                } else {
                    u64 m14;
                    u64 m13;
                    u64 v14 = (u64)ent1;
                    m13 = v14;
                    m14 = m13;
                    m16 = m14;
                }
                m19 = m16;
                u64 r3 = Fn_CastEntity4CB07C(m19);
                u64 m23;
                if (r3 == 0) {
                    m23 = r3;
                } else {
                    u64 v17 = At<u64>((void*)r3, 0x960);
                    u64 m21;
                    if (v17 == 0) {
                        m21 = v17;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_710098AEB0;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r4 = Fn_710080AE18(v17, (frame + 0x0));
                        m21 = r4;
                    }
                    m23 = m21;
                }
                m25 = m23;
            }
            m54 = m25;
        } else {
            u32 v18 = (u32)At<u8>((void*)v6, 0x21A);
            u64 m52;
            if (v18 != 0) {
                u32 v19 = self->mUnkB8;
                u64 m33;
                u64 m30;
                EntityBase* ent2 = FindLiveEntity((EntityWorld*)a1, v19);
                if (!ent2) {
                    m30 = 0x0;
                } else {
                    u64 m28;
                    u64 m27;
                    u64 v20 = (u64)ent2;
                    m27 = v20;
                    m28 = m27;
                    m30 = m28;
                }
                m33 = m30;
                u64 r5 = Fn_CastEntity48FC5C(m33);
                u64 m50;
                if (r5 != 0) {
                    u64 v23 = At<u64>((void*)r5, 0xD0);
                    u64 m36;
                    if (v23 != 0) {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_710098AEB0;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r6 = Fn_710080AE18(v23, (frame + 0x0));
                        m36 = r6;
                    } else {
                        m36 = v23;
                    }
                    m50 = m36;
                } else {
                    u32 v24 = self->mUnkAC;
                    u64 m44;
                    u64 m41;
                    EntityBase* ent3 = FindLiveEntity((EntityWorld*)a1, v24);
                    if (!ent3) {
                        m41 = 0x0;
                    } else {
                        u64 m39;
                        u64 m38;
                        u64 v25 = (u64)ent3;
                        m38 = v25;
                        m39 = m38;
                        m41 = m39;
                    }
                    m44 = m41;
                    u64 r7 = Fn_CastEntity4CB07C(m44);
                    u64 m48;
                    if (r7 == 0) {
                        m48 = r7;
                    } else {
                        u64 v28 = At<u64>((void*)r7, 0x960);
                        u64 m46;
                        if (v28 == 0) {
                            m46 = v28;
                        } else {
                            At<void*>(frame, 0x0) = self;
                            At<void*>(frame, 0x8) = G_710098AEB0;
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            u64 r8 = Fn_710080AE18(v28, (frame + 0x0));
                            m46 = r8;
                        }
                        m48 = m46;
                    }
                    m50 = m48;
                }
                m52 = m50;
            } else {
                m52 = m0;
            }
            m54 = m52;
        }
        m56 = m54;
    }
    return m56;
}
