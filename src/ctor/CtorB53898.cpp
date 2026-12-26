// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_7100B53A9C(void*, void*, void*) __asm__("Fn_7100B53A9C");
u64 Fn_7100B53AF0(u64, void*, void*, void*) __asm__("Fn_7100B53AF0");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB53898 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void GetB53898(ObjB53898* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100B53898
void GetB53898(ObjB53898* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x93E048CBu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if (v0 == 0xBD293690u) {
                Fn_7100B53A9C(self, a1, a2);
                return;
            }
            if (v0 == 0x41434D50u) {
                ActivateObject3C29A0(self, a1);
                return;
            }
            if (v0 != 0x41435456u) {
                Fn_710042FD18(self, a1);
                return;
            }
            HandleACTV(self, a1);
            return;
        }
        if (v0 == 0x5844454Cu) {
            return;
        }
        if (v0 == 0x49434D50u) {
            Node55868C_ClearPending(self, a1);
            return;
        }
        if (v0 != 0x49435456u) {
            Fn_710042FD18(self, a1);
            return;
        }
        HandleICTV(self, a1);
        return;
    }
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        u64 v2 = At<u64>(a2, 0x48);
        if (At<u32>((void*)v2, 0x8) == 0x1344B4AAu) {
            return;
        }
        if (((u32)At<u8>((void*)self->mUnk30, 0x1C)) != 0) {
            Fn_7100B53AF0(At<u64>((void*)self->mUnk20, 0x90), a1, (u8*)v2 + 0x8, (u8*)a2 + 0x8);
            return;
        }
        u64 t1 = (u64)(a1) + 0x6F0260ull;
        u64 v8 = At<u64>((void*)t1, 0);
        u64 v9 = At<u64>((void*)v8, 0x30);
        u64 v10 = At<u64>((void*)v8, 0x38);
        u64 m10;
        if (v9 == v10) {
            m10 = (u64)self;
        } else {
            u64 m7;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)self;
            u64 l9 = v9;
            for (;;) {
                u64 v12 = At<u64>((void*)At<u64>((void*)l9, 0x10), 0x3E20);
                u64 m5;
                if (v12 == 0) {
                    m5 = l8;
                } else {
                    u64 m2;
                    f32 l14 = l0;
                    f32 l15 = l1;
                    f32 l16 = l2;
                    f32 l17 = l3;
                    f32 l18 = l4;
                    f32 l19 = l5;
                    f32 l20 = l6;
                    f32 l21 = l7;
                    u64 l22 = l8;
                    u64 l23 = v12;
                    u64 l24 = a4;
                    u64 l25 = a5;
                    u64 l26 = a6;
                    u64 l27 = a7;
                    for (;;) {
                        u64 v13 = At<u64>((void*)l23, 0x18);
                        u64 v14 = At<u64>((void*)l23, 0x20);
                        u64 v15 = At<u64>((void*)l23, 0x28);
                        u64 t2 = (u64)(v13 + (u64)((s64)v15 >> 1));
                        u64 m0;
                        if ((((u32)v15 >> 0) & 1) == 0) {
                            m0 = v14;
                        } else {
                            u64 t3 = (u64)((u8*)At<u64>((void*)t2, 0)) + v14;
                            m0 = At<u64>((void*)t3, 0);
                        }
                        u64 v18 = At<u64>((void*)l23, 0x10);
                        Floats4f r8 = ((Floats4f (*)(u64, void*, void*, void*))m0)(t2, a1, (u8*)v2 + 0x8, (u8*)a2 + 0x8);
                        if (v18 == 0) {
                            m2 = 0;
                            break;
                        }
                        l14 = r8.f0;
                        l15 = r8.f1;
                        l16 = r8.f2;
                        l17 = r8.f3;
                        l22 = 0;
                        l23 = v18;
                    }
                    m5 = m2;
                }
                u64 v19 = At<u64>((void*)l9, 0x8);
                if (v19 == v10) {
                    m7 = m5;
                    break;
                }
                l8 = m5;
                l9 = v19;
            }
            m10 = m7;
        }
        return;
    }
}
