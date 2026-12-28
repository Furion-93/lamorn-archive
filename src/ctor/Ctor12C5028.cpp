// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void Fn_7100883758(u64, u64, void*, u64) __asm__("Fn_7100883758");
u64 CastEntity711B54(u64) __asm__("_Z16CastEntity711B54P10EntityBase");
void SendFixedMsg40B9A0(u64, u64, u32, u64, u64) __asm__("_Z18SendFixedMsg40B9A0P12Sender6DB15Cj");
void SendFixedMsg6DB15C(u64, u64, u64, u32, u64) __asm__("_Z18SendFixedMsg6DB15CP12Sender6DB15Cjb");

struct Obj12C5028 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x3C];
    u32 mUnkD8;  // 0xD8
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0xB];
    u8 mUnkF0;  // 0xF0
    u8 mUnkF1;  // 0xF1
};

void Fn_71012C5028(Obj12C5028* self, u64 a1, u32 a2) __asm__("Fn_71012C5028");

// 0x71012C5028
void Fn_71012C5028(Obj12C5028* self, u64 a1, u32 a2) {
    u32 id = self->mUnk98;
    self->mUnkF0 = (u8)a2;
    EntityBase* e = FindLiveEntityRare((EntityWorld*)a1, id);
    Fn_7100883758(CastEntity711B54((u64)e), a1, (u8*)self + 0xD4, a2 & 1);
    if (self->mUnkF1 == self->mUnkF0)
        return;
    EntityBase* owner = ((EntityWorld*)a1)->mEntries[self->mUnk90 & 0x1FFFF].mEntity;
    ((u32 (*)(EntityBase*))VtableEntry(owner, 0x10))(owner);
    u64 sender = At<u64>(At<u64>(owner, 0x260), 0xF8);
    if (self->mUnkDC)
        SendFixedMsg6DB15C(sender, self->mUnkD8, self->mUnkF0, 0, 0);
    u32 on = self->mUnkF0;
    if (on == 0) {
        u32 used = self->mUnkE4;
        asm("" : "+r"(used), "+r"(on));
        if (used != 0) {
            SendFixedMsg40B9A0(sender, self->mUnkE0, 0, 0, 0);
            on = self->mUnkF0;
        }
    }
    self->mUnkF1 = (u8)on;
}
