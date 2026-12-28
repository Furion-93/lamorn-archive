// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "game/EntityLookup.h"

void Fn_710009B0B8(void*, void*, u64) __asm__("Fn_710009B0B8");
void Fn_71006A22B8(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_71006A22B8");
u32 Fn_71008DB644(void*, void*) __asm__("Fn_71008DB644");
u32 GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");

struct Obj8DB538 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x11B];
    u8 mUnk13F;  // 0x13F
    u8 mPad140[0x18];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u32 mUnk160;  // 0x160
};

u32 Init8DB538(Obj8DB538* self, u8* a1);

// 0x71008DB538
u32 Init8DB538(Obj8DB538* self, u8* a1) {
    u32 param = GetEntityParamId8217B0(self->mUnk158, a1 + 0x38);
    u32 kind = Fn_71008DB644(self, a1);
    u64 info = self->mUnk08;
    self->mUnk160 = kind;
    Fn_71006A22B8((u8*)self + 0x18, a1, param, kind, At<u8>(info, 0x60), At<f32>(info, 0x34), At<f32>(info, 0x38));
    u32 off;
    if (At<u8>(self->mUnk08, 0x61) != 0) {
        off = 0;  // cold
    } else {
        EntityBase* e = ((EntityWorld*)a1)->mEntries[self->mUnk158 & 0x1FFFF].mEntity;
        e->GetTypeId();
        off = At<u8>(At<u64>(e, 0x30), 0x65) == 0;
    }
    self->mUnk13F = (u8)off;
    if (self->mUnk20 != 0xFFFFFFFF) {
        EntityBase* e = ((EntityWorld*)a1)->mEntries[self->mUnk158 & 0x1FFFF].mEntity;  // count 20
        e->GetTypeId();  // count 20
        Fn_710009B0B8((u8*)self + 0x18, a1, At<u64>(At<u64>(e, 0x20), 0x38));  // count 20
    }
    return 1;
}
