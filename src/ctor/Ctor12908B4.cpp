// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE590[] __asm__("g_71013BE590");
extern u8 G_71013BEDF8[] __asm__("g_71013BEDF8");
u64 Fn_7101290C64(void*, u64) __asm__("Fn_7101290C64");
u32 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj12908B4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x54];
    u32 mUnk8C;  // 0x8C
};

u32 Get12908B4(Obj12908B4* self, u64 a1);

// 0x71012908B4
u32 Get12908B4(Obj12908B4* self, u64 a1) {
    u32 v0 = self->mUnk8C;
    u32 m6;
    if (v0 != 0x2u) {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x14);
        u32 m4;
        if (v2 == 0) {
            m4 = 0x1;
        } else {
            u32 m2;
            if (v2 != 0x1u) {
                m2 = 0x0;
            } else {
                u32 m0;
                if (v0 == 0) {
                    m0 = 0x1;
                } else {
                    u32 v3 = (u32)At<u8>((void*)v1, 0x1B);
                    u32 t0 = (u32)((v3 == 0x0u) ? 1 : 0);
                    m0 = t0;
                }
                m2 = m0;
            }
            m4 = m2;
        }
        m6 = m4;
    } else {
        m6 = 0x0;
    }
    u64 r0 = Fn_7101290C64(self, a1);
    u32 v4 = self->mUnk8C;
    if (v4 != 0x2u) {
        u64 v5 = self->mUnk30;
        u32 v6 = At<u32>((void*)v5, 0x14);
        if (v6 == 0) {
            if (((m6 >> 0) & 1) == 0) {
                u32 v7 = At<u32>(G_71013BEDF8, 0);
                return Fn_CEntityComponent_SendState(self, (u64)v7, a1);
            } else {
                return r0;
            }
        } else {
            if (v6 != 0x1u) {
                if (((m6 >> 0) & 1) == 0) {
                    return r0;
                } else {
                    u32 v8 = At<u32>(G_71013BE590, 0);
                    return Fn_CEntityComponent_SendState(self, (u64)v8, a1);
                }
            } else {
                if (v4 == 0) {
                    if (((m6 >> 0) & 1) == 0) {
                        u32 v9 = At<u32>(G_71013BEDF8, 0);
                        return Fn_CEntityComponent_SendState(self, (u64)v9, a1);
                    } else {
                        return r0;
                    }
                } else {
                    u32 v10 = (u32)At<u8>((void*)v5, 0x1B);
                    u32 t1 = (u32)((v10 == 0x0u) ? 1 : 0);
                    if (m6 == t1) {
                        return r0;
                    } else {
                        void* m8;
                        if (v10 != 0) {
                            m8 = G_71013BE590;
                        } else {
                            m8 = G_71013BEDF8;
                        }
                        u32 v11 = At<u32>((void*)m8, 0x0);
                        return Fn_CEntityComponent_SendState(self, (u64)v11, a1);
                    }
                }
            }
        }
    } else {
        if (((m6 >> 0) & 1) == 0) {
            return r0;
        } else {
            u32 v12 = At<u32>(G_71013BE590, 0);
            return Fn_CEntityComponent_SendState(self, (u64)v12, a1);
        }
    }
}
