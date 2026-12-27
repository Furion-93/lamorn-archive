// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100192660(void*, void*) __asm__("Fn_7100192660");
void Fn_710019275C(u64, void*) __asm__("Fn_710019275C");

struct Obj192548 {
    u8 mPad00[0x3D4];
    u32 mUnk3D4;  // 0x3D4
    u8 mPad3D8[0x88C];
    u8 mUnkC64;  // 0xC64
};

u64 Init192548(Obj192548* self, u8* a1);

// 0x7100192548
u64 Init192548(Obj192548* self, u8* a1) {  // hot
    self->mUnkC64 = 0;
    self->mUnk3D4 = 0;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    if (v1 != 0) {
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, ((const ParamSet*)(v1))->GetCounted(0x97E16E10u), 0x97E16E10u);  // inline GetCounted
        if (ent0) {
            Fn_710019275C((u64)ent0, a1);
        }
    }
    return Fn_7100192660(self, a1);
}
