// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u32 Fn_7100B2567C(u64, void*) __asm__("Fn_7100B2567C");
u64 Fn_7100B25710(void*, u64) __asm__("Fn_7100B25710");
u64 CastEntity6A07E4(u64) __asm__("_Z16CastEntity6A07E4P10EntityBase");
u64 CastEntity6F557C(u64) __asm__("_Z16CastEntity6F557CP10EntityBase");
u64 FindCastEntity6A0864(u64, void*) __asm__("_Z20FindCastEntity6A0864RK8ParamSetP11EntityWorld");
u64 FindCastEntity6F55C4(u64, void*) __asm__("_Z20FindCastEntity6F55C4RK8ParamSetP11EntityWorld");

struct ObjB25578 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC4];
    u32 mUnkEC;  // 0xEC
};

void Fn_7100B25578(ObjB25578* self, u8* a1) __asm__("Fn_7100B25578");

// 0x7100B25578
void Fn_7100B25578(ObjB25578* self, u8* a1) {  // hot
    self->mUnkEC = 0xFFFFFFFF;
    u64 r1 = CastEntity6A07E4(FindCastEntity6A0864(self->mUnk20, a1));
    if (r1 == 0)
        return;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* owner = FindLiveEntityRareIn(table, At<u32>(r1, 0x4C));
    if (!owner)
        return;
    u64 v5 = At<u64>(owner, 0x20);
    if (v5 == 0)
        return;
    u64 r3 = CastEntity6F557C(FindCastEntity6F55C4(v5, a1));
    if (r3 == 0)
        return;
    EntityBase* entity = FindLiveEntityRareIn(table, (u32)Fn_7100B2567C(r3, a1));
    if (!entity)
        return;
    u64 v9 = At<u64>(entity, 0x20);
    if (v9 == 0)
        return;
    u64 r6 = CastEntity6F557C(FindCastEntity6F55C4(v9, a1));
    if (r6 == 0)
        return;
    Fn_7100B25710(self, r6);
}
