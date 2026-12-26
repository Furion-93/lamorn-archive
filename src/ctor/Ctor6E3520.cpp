// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
Pair2 Fn_71006E3814(u64, void*, void*) __asm__("Fn_71006E3814");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj6E3520 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x34];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x44];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x14];
    u32 mUnk120;  // 0x120
    u8 mUnk124;  // 0x124
    u8 mPad125[0x5B];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x34];
    u8 mUnk1BC;  // 0x1BC
};

void Init6E3520(Obj6E3520* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006E3520
void Init6E3520(Obj6E3520* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x14241912u) {
        if (v0 != 0x915A0CC0u) {
            Fn_710042FD18(self);
            return;
        }
        u32 v1 = self->mUnk1C;
        if ((v1 & 0xF8u) != 0xD8u) {
            return;
        }
        u32 v2 = self->mUnk120;
        self->mUnk1BC = 0;
        self->mUnkB8 = 0;
        self->mUnkC0 = 0;
        self->mUnk108 = 0;
        u32 m17;
        if (v2 == 0) {
            m17 = v1;
        } else {
            u64 l16 = (u64)v2;
            for (;;) {
                u32 t1 = (u32)l16 - 1;
                u8* v3 = (u8*)self->mUnk180;
                u8* t2 = (u8*)((u64)(v3) + ((u64)(s32)t1 << 2));
                u32 v4 = At<u32>(t2, 0);
                self->mUnk120 = t1;
                u64 t3 = (self->mUnk124 == 0) ? 0x128ull : 0x170ull;
                u8* t4 = (u8*)((u64)(self) + t3);
                u32 v6 = At<u32>(t4, 0);
                u8* t6 = (u8*)((u64)(self) + t3);
                At<u32>(t6, 0) = v6 - 1;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v4);
                if (ent0) {
                    u64 v7 = (u64)ent0;
                    u8* v10 = At<u8*>(v7, 0);
                    u64 v11 = At<u64>(v10, 0x10);
                    Pair2 p1 = ((Pair2 (*)(u64))v11)(v7);
                    u64 y1 = p1.y;
                    if ((u32)p1.x == 0xB75398E2u) {
                        Pair2 p2 = Fn_71006E3814(v7, a1, self);
                        u64 y2 = p2.y;
                    }
                }
                u32 v12 = self->mUnk120;
                if (v12 == 0) {
                    break;
                }
                l16 = (u64)v12;
            }
            m17 = self->mUnk1C;
        }
        u32 m18;
        if ((m17 & 0xF8u) != 0xD8u) {
            m18 = 0;
        } else {
            u32 v14 = self->mUnk1BC;
            u32 v15 = self->mUnk80;
            u32 t12 = v14 != 0 && v15 != 0;
            m18 = t12;
        }
        u64 v16 = self->mUnk48;
        if (v16 == 0) {
            return;
        }
        u64 v18 = (u64)VtableEntry(v16, 0x10);
        ((u64 (*)(u64, void*, u64, u64))v18)(v16, (u8*)self + 0x40, (u64)m18, v18);
        return;
    }
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if (v0 == 0x41435456u) {
                HandleACTV(self, a1);
                return;
            }
            if (v0 == 0x49434D50u) {
                Node55868C_ClearPending(self, a1);
                return;
            }
            if (v0 != 0x49435456u) {
                Fn_710042FD18(self);
                return;
            }
            HandleICTV(self, a1);
            return;
        }
        if (v0 != 0x5844454Cu) {
            Fn_710042FD18(self);
            return;
        }
        u64 v19 = self->mUnk48;
        if (v19 != 0) {
            ((u64 (*)(u64, void*))VtableEntry(v19, 0x8))(v19, (u8*)self + 0x40);
        }
        self->mUnk48 = 0;
        return;
    }
    if (v0 != 0x14241913u) {
        if (v0 != 0x41434D50u) {
            Fn_710042FD18(self);
            return;
        }
        ActivateObject3C29A0(self, a1);
        return;
    }
    u32 v22 = self->mUnk1C;
    if ((v22 & 0xF8u) != 0xD8u) {
        return;
    }
    u32 v23 = self->mUnk80;
    if (v23 == 0) {
        return;
    }
    u64 v24 = self->mUnk48;
    self->mUnk1BC = 1;
    if (v24 == 0) {
        return;
    }
    u64 v26 = (u64)VtableEntry(v24, 0x10);
    ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v26)(v24, (u8*)self + 0x40, 1, v26, a4, a5, a6, a7);
}
