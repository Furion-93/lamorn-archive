// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101AC6220[] __asm__("g_7101AC6220");
extern u8 G_7101AC6228[] __asm__("g_7101AC6228") __attribute__((aligned(8)));
extern u8 G_7101AC622C[] __asm__("g_7101AC622C") __attribute__((aligned(4)));
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjD2E0DC {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
};

u64 InitD2E0DC(ObjD2E0DC* self, u64 a1, u8* a2);

// 0x7100D2E0DC
u64 InitD2E0DC(ObjD2E0DC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 != 0x5844454Cu) {
                return Fn_710042FD18(self, a1);
            } else {
                return (u64)(u64)self;
            }
        } else {
            if ((s32)v0 <= (s32)0x49435455u) {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self, a1);
                } else {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self, a1);
                    } else {
                        if (v0 != 0x49434D50u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_Node55868C_ClearPending(self, a1);
                        }
                    }
                }
            } else {
                if (v0 != 0x56D28F99u) {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_71005072C4(self, a1);
                    }
                } else {
                    u32 v1 = self->mUnk40;
                    u32 m6;
                    u64 m4;
                    if (((v1 >> 0) & 1) == 0) {
                        m6 = v1;
                        m4 = (u64)(u64)self;
                    } else {
                        u32 v2 = At<u32>(G_7101AC6228, 0);
                        u64 r7 = Fn_CEntityComponent_SendState(self, (u64)v2, a1);
                        u32 v3 = self->mUnk40;
                        m6 = v3;
                        m4 = r7;
                    }
                    u32 t0 = (u32)(m6 & 0xFFFFFFFEu);
                    self->mUnk40 = t0;
                    return m4;
                }
            }
        }
    } else {
        if (v0 != 0xCEA3D576u) {
            if ((!(v0 != 0x9A552147u)) || (v0 == 0x995EC436u)) {
                u32 v6 = self->mUnk40;
                if (((v6 >> 0) & 1) == 0) {
                    return (u64)(u64)self;
                } else {
                    u32 t2 = (u32)(v6 & 0xFFFFFFFEu);
                    self->mUnk40 = t2;
                    u32 v7 = At<u32>(G_7101AC622C, 0);
                    return Fn_CEntityComponent_SendState(self, (u64)v7, a1);
                }
            } else {
                return Fn_710042FD18(self, a1);
            }
        } else {
            u32 v8 = self->mUnk40;
            void* m7;
            if (((v8 >> 0) & 1) != 0) {
                m7 = G_7101AC6220;
            } else {
                u32 t3 = (u32)(v8 | 0x1u);
                self->mUnk40 = t3;
                m7 = (G_7101AC6220 + 0x4);
            }
            u32 v9 = At<u32>((void*)m7, 0x0);
            return Fn_CEntityComponent_SendState(self, (u64)v9, a1);
        }
    }
}
