// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
Pair2 Fn_7100B5EBB0(u64) __asm__("Fn_7100B5EBB0");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB5E9E8 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x40];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0xC];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

u64 InitB5E9E8(ObjB5E9E8* self, u64 a1, u8* a2);

// 0x7100B5E9E8
u64 InitB5E9E8(ObjB5E9E8* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100507A34(self);
                }
            }
        }
    } else {
        u64 v1 = self->mUnk48;
        u64 m0;
        if (v1 == 0) {
            m0 = v1;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            u64 r6 = ((u64 (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
            m0 = r6;
        }
        u64 v4 = (u64)(s32)self->mUnkE0;
        self->mUnk48 = 0x0;
        if ((u32)v4 != 0) {
            u64 v5 = self->mUnkE8;
            u64 t0 = (u64)(v4 + (v4 << 2));
            u64 t1 = (u64)(t0 << 4);
            u64 m2;
            u64 m3;
            u64 l0 = m0;
            u64 l1 = t1;
            u64 l2 = (u64)(u64)(u8*)v5 + 0x8;
            for (;;) {
                At<u64>(frame, 0x18) = l2;
                Pair2 p7 = Fn_7100B5EBB0(l2);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                u64 v6 = At<u64>(frame, 0x18);
                u64 t2 = (u64)(l1 - 0x50ull);
                if (l1 != 0x50ull) {
                    u64 nl0 = r7;
                    u64 nl1 = t2;
                    u64 nl2 = (u64)(u64)(u8*)v6 + 0x50;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m2 = r7;
                    m3 = y7;
                    break;
                }
            }
            u64 v7 = self->mUnkE8;
            self->mUnkD0 = 0x0;
            u64 v8 = (u64)(s32)self->mUnkE0;
            if (!((u32)v8 == 0)) {
                u64 t3 = (u64)(v8 + (v8 << 2));
                u64 t4 = (u64)(t3 << 4);
                u64 l3 = m2;
                u64 l4 = m3;
                u64 l5 = v7;
                u64 l6 = t4;
                for (;;) {
                    u64 v9 = At<u64>((void*)l5, 0x0);
                    u64 m6;
                    u64 m7;
                    if (v9 != 0) {
                        At<u64>((void*)l5, 0x0) = 0x0;
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        Pair2 p8 = ((Pair2 (*)(u64))v11)(v9);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        m6 = r8;
                        m7 = y8;
                    } else {
                        m6 = v9;
                        m7 = l4;
                    }
                    u64 t5 = (u64)(l6 - 0x50ull);
                    if (l6 == 0x50ull) {
                        break;
                    } else {
                        u64 nl3 = m6;
                        u64 nl4 = m7;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x50;
                        u64 nl6 = t5;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
            }
        } else {
            self->mUnkD0 = 0x0;
        }
        u64 v12 = self->mUnk80;
        self->mUnkE0 = 0x0;
        if (v12 != 0) {
            self->mUnk80 = 0x0;
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(v12);
        }
        u64 v15 = self->mUnk88;
        if (v15 != 0) {
            self->mUnk88 = 0x0;
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            return ((u64 (*)(u64, u64))v17)(v15, v17);
        } else {
            return v15;
        }
    }
}
