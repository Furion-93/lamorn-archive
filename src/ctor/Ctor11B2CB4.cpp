// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj11B2CB4 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

void Init11B2CB4(Obj11B2CB4* self, u8* a1, u64 a2, u8* a3, u8* a4) __asm__("_Z11Init11B2CB4P10Obj11B2CB4PhmS1_S1_");

// 0x71011B2CB4
void Init11B2CB4(Obj11B2CB4* self, u8* a1, u64 a2, u8* a3, u8* a4) {  // hot
    if (self->mUnk30 != 0) {
        EntityEntry* table = ((EntityWorld*)a1)->mEntries;
        EntityBase* owner = FindLiveEntityRareIn(table, At<u32>(a4, 0));
        if (!(!owner)) {
            u8* v5 = At<u8*>(owner, 0x20);
            if (v5 != 0) {
                u32 v11 = ((const ParamSet*)v5)->GetCounted(0x2095A979);  // inline GetCounted
                u32 m30;
                EntityBase* entity = FindTypedEntityTwiceOnceIn(table, v11, 0x2095A979);
                if (!entity) {
                    m30 = 0xFFFFFFFF;
                } else {
                    m30 = At<u32>(entity, 0x120);
                }
                if (m30 == At<u32>(a3, 0x18)) {
                    f32 v21 = self->mUnk18;  // warm 10
                    f32 t16 = v21 + At<f32>(a4, 0x4);  // warm 10
                    At<f32>(a4, 0x4) = t16;  // warm 10
                }
            }
        }
    }
}
