// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetWhole(u64) __asm__("Fn_71004C1420");
f32 Fn_710056B8E8(u64, void*) __asm__("Fn_710056B8E8");
f32 Fn_710065A43C(u64, void*) __asm__("Fn_710065A43C");
u64 Fn_710076D780(u64) __asm__("Fn_710076D780");
u64 Fn_7100A1B804(u64) __asm__("Fn_7100A1B804");
u64 Fn_7100FDB054(u64) __asm__("Fn_7100FDB054");
u64 Fn_7100FDB17C(u64, void*) __asm__("Fn_7100FDB17C");
u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u64 CastEntity678DB8(u64) __asm__("_Z16CastEntity678DB8P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjF3313C {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

void Fn_7100F3313C(ObjF3313C* self, u8* a1) __asm__("Fn_7100F3313C");

// 0x7100F3313C
[[gnu::cold]] void Fn_7100F3313C(ObjF3313C* self, u8* a1) {
    u64 value;
    u32 whole = 0;
    u32 field8C = self->mUnk8C;
    if (field8C == -1) {
        return;
    }
    u32 field80 = self->mUnk80;
    u32 field84 = self->mUnk84;
    if (field8C != 2) {
        if (field8C != 1) {
            if (field8C == 0) {
                u64 found = FindAliveEntity31DF70(a1 + 0x38, self->mUnk88);
                value = CastEntity56B8F8(found);
                if (value != 0) {
                    f32 made = Fn_710065A43C(value, a1);
                    u32 made2 = (u32)(s32)made;
                    self->mUnk80 = made2;
                    f32 made3 = Fn_710056B8E8(value, a1);
                    whole = (u32)(s32)made3;
                }
            } else {
                whole = 0;
            }
        } else {
            u64 found2 = FindAliveEntity31DF70(a1 + 0x38, self->mUnk88);
            value = CastEntity678DB8(found2);
            if (value != 0) {
                u64 made4 = Fn_7100FDB054(value);
                self->mUnk80 = (u32)made4;
                whole = (u32)Fn_7100FDB17C(value, a1);
            }
        }
    } else {
        u64 found3 = FindAliveEntity31DF70(a1 + 0x38, self->mUnk88);
        value = Fn_7100A1B804(found3);
        if (value != 0) {
            u64 made5 = Fn_710076D780(value);
            self->mUnk80 = (u32)made5;
            whole = (u32)GetWhole(value);
        }
    }
    self->mUnk84 = whole;
    if (field80 == self->mUnk80 && field84 == whole) {
        return;
    }
    CEntityComponent_SendState(self, 0x67C518E, a1);
}
