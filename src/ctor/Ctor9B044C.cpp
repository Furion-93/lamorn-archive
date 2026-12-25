// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100981258(u64, void*, void*) __asm__("Fn_7100981258");
u64 Fn_71009B0650(void*, u64, void*) __asm__("Fn_71009B0650");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u32 Fn_GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");
u64 Fn_LinkedEntity9B0560(void*, u64) __asm__("_Z18LinkedEntity9B0560P11EntityWorldj");

struct Obj9B044C {
    u8 mPad0[0xB0];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
};

void Fn_71009B044C(Obj9B044C* self, u8* a1, u8* a2) __asm__("Fn_71009B044C");

// 0x71009B044C
void Fn_71009B044C(Obj9B044C* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x0);
    u64 r0 = Fn_LinkedEntity9B0560(a1, (u64)v0);
    if (r0 == 0) {
        return;
    } else {
        u32 r1 = Fn_GetEntityParamId8217B0((u64)v0, (u8*)a1 + 0x38);
        u64 v1 = self->mUnkB8;
        u64 v2 = (u64)(s32)self->mUnkB0;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));
            if (v1 == t0) {
                return;
            } else {
                u64 r2 = Fn_71009B0650(a1, (u64)(u32)r1, (u8*)self + 0x90);
                if ((((u32)r2 >> 0) & 1) != 0) {
                    return;
                } else {
                    u64 v3 = self->mUnkB8;
                    u64 t1 = (u64)(v1 - v3);
                    u64 v4 = (u64)(s32)self->mUnkB0;
                    u64 t2 = (u64)(v3 + (v4 << 2));
                    u64 t3 = (u64)((s64)t1 >> 2);
                    u64 m3;
                    if (t2 == (u64)((u64)v1 + 0x4)) {
                        m3 = t3;
                    } else {
                        u64 l0 = t3;
                        u64 l1 = (u64)((u64)v1 + 0x4);
                        for (;;) {
                            u32 v5 = At<u32>((void*)l1, 0x0);
                            u64 t4 = (u64)((u8*)v3) + (l0 << 2);
                            At<u32>((void*)t4, 0x0) = v5;
                            u64 v6 = self->mUnkB8;
                            u64 v7 = (u64)(s32)self->mUnkB0;
                            u64 t5 = (u64)(v6 + (v7 << 2));
                            if ((u64)((u64)l1 + 0x4) != t5) {
                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                u64 nl1 = (u64)((u64)l1 + 0x4);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m3 = (u64)((u64)l0 + 0x1);
                    }
                    self->mUnkB0 = (u32)m3;
                    Fn_CEntityComponent_SendState(self, 0x162B43F5, a1);
                    Fn_7100981258(r0, a1, G_71013CE3C0);
                    return;
                }
            }
        } else {
            u64 t6 = (u64)(v2 << 2);
            u64 l2 = t6;
            u64 l3 = v1;
            u64 e2 = (u64)((u8*)l3 + l2);
            for (;;) {
                u32 v8 = At<u32>((void*)l3, 0x0);
                if (v8 == (u32)r1) {
                    u64 t7 = (u64)(v1 + (v2 << 2));
                    if (l3 == t7) {
                        return;
                    } else {
                        u64 r5 = Fn_71009B0650(a1, (u64)(u32)r1, (u8*)self + 0x90);  // cold
                        if ((((u32)r5 >> 0) & 1) != 0) {  // cold
                            return;
                        } else {  // cold
                            u64 v9 = self->mUnkB8;
                            u64 t8 = (u64)(l3 - v9);
                            u64 v10 = (u64)(s32)self->mUnkB0;
                            u64 t9 = (u64)(v9 + (v10 << 2));
                            u64 t10 = (u64)((s64)t8 >> 2);
                            u64 m8;
                            if (t9 == (u64)((u64)l3 + 0x4)) {
                                m8 = t10;
                            } else {
                                u64 l4 = t10;
                                u64 l5 = (u64)((u64)l3 + 0x4);
                                for (;;) {
                                    u32 v11 = At<u32>((void*)l5, 0x0);
                                    u64 t11 = (u64)((u8*)v9) + (l4 << 2);
                                    At<u32>((void*)t11, 0x0) = v11;
                                    u64 v12 = self->mUnkB8;
                                    u64 v13 = (u64)(s32)self->mUnkB0;
                                    u64 t12 = (u64)(v12 + (v13 << 2));
                                    if ((u64)((u64)l5 + 0x4) != t12) {
                                        u64 nl4 = (u64)((u64)l4 + 0x1);
                                        u64 nl5 = (u64)((u64)l5 + 0x4);
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m8 = (u64)((u64)l4 + 0x1);
                            }
                            self->mUnkB0 = (u32)m8;
                            Fn_CEntityComponent_SendState(self, 0x162B43F5, a1);
                            Fn_7100981258(r0, a1, G_71013CE3C0);
                            return;
                        }
                    }
                } else {
                    if ((u8*)l3 + 0x4 != (u8*)e2) {  // cold
                        u64 nl3 = (u64)((u64)l3 + 0x4);
                        l3 = nl3;
                        continue;
                    } else {  // cold
                        return;
                    }
                }
            }
        }
    }
}
