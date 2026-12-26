// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710075AE44(void*, u64) __asm__("Fn_710075AE44");
void Fn_710075B0C4(void*, u64) __asm__("Fn_710075B0C4");
u64 Fn_710075B250(u64) __asm__("Fn_710075B250");
void Fn_71007650DC(u64, u64, u32) __asm__("Fn_71007650DC");
u64 Fn_71007825F8(void*, u64) __asm__("Fn_71007825F8");

struct Obj7824D4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x9C];
    u32 mUnk12C;  // 0x12C
};

u64 Init7824D4(Obj7824D4* self, u64 a1);

// 0x71007824D4
u64 Init7824D4(Obj7824D4* self, u64 a1) {
    u32 v0 = self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = v0 & 0xF8u;
    if (v1 != 0) {
        ((void (*)(u64, void*, u32))VtableEntry(v1, 0x10))(v1, (u8*)self + 0x40, (u64)(t0 == 0xD8u));
    }
    u64 v4 = self->mUnk88;
    if (v4 != 0) {
        ((void (*)(u64, void*, u32))VtableEntry(v4, 0x10))(v4, (u8*)self + 0x80, 0);
    }
    if (t0 == 0xD8u) {
        if (At<u32>(self->mUnk30, 0x6BC) == 0) {  // warm 1
            u32 v9 = self->mUnk12C;  // warm 1
            if (!((u32)(v9 + 1) != 0)) {  // warm 1
                Fn_710075B0C4(self, a1);  // warm 1
            }
        }
        return Fn_710075AE44(self, a1);  // cold
    }
    u32 v10 = self->mUnk12C;  // warm 10
    u64 m30;  // warm 10
    u64 m27;  // warm 10
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v10);  // warm 10
    if (!ent0) {  // warm 10
        m27 = 0;  // cold
    } else {  // warm 10
        u64 m25 = (u64)ent0;
        m27 = m25;
    }
    m30 = m27;  // warm 10
    u64 r4 = Fn_710075B250(m30);  // warm 10
    if (r4 != 0) {  // warm 10
        Fn_71007650DC(r4, a1, (u64)self->mUnk18);  // cold
        At<u64>(self, 0x12C) = 0xFFFFFFFFFFFFFFFF;  // cold
    }
    return Fn_71007825F8(self, a1);  // warm 10
}
