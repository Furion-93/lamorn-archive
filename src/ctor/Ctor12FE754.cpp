// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

struct Obj12FE754 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

Floats2f Init12FE754(Obj12FE754* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0, f32 f1);

// 0x71012FE754
Floats2f Init12FE754(Obj12FE754* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0, f32 f1) {  // hot 1
    f32 m56;
    f32 m57;
    if (self->mUnk30 != 0) {
        EntityEntry* table = ((EntityWorld*)a1)->mEntries;
        EntityBase* owner = FindLiveEntityRareIn(table, At<u32>(a4, 0));
        if (!owner) {
            m56 = f0;
            m57 = f1;
        } else {
            u8* v5 = At<u8*>(owner, 0x20);
            if (v5 == 0) {
                m56 = f0;
                m57 = f1;
            } else {
                u32 v11 = ((const ParamSet*)v5)->GetCounted(0x2871BE2A);  // inline GetCounted
                EntityBase* entity = FindLiveEntityRareIn(table, v11);
                if (!entity) {
                    m56 = f0;
                    m57 = f1;
                } else {
                    f32 v15 = self->mUnk18;
                    f32 v16 = At<f32>(a4, 0x4);
                    f32 t16 = v15 + v16;
                    At<f32>(a4, 0x4) = t16;
                    m56 = t16;
                    m57 = v16;
                }
            }
        }
    } else {
        m56 = f0;
        m57 = f1;
    }
    return {m56, m57};
}
