// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Obj78D6EC {
    u8 mPad00[0x140];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x6C];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
};

void Init78D6EC(Obj78D6EC* self, u8* a1, u8* a2);

// 0x710078D6EC
void Init78D6EC(Obj78D6EC* self, u8* a1, u8* a2) {
    if (self->mUnk1B0 != At<u64>(a2, 0)) {
        ReleaseRefAt((u8*)self + 0x1B8);
        self->mUnk1B0 = At<u64>(a2, 0);
        u64 v7 = At<u64>(a2, 0x8);
        self->mUnk1B8 = v7;
        ADD_REF_COUNT(v7);
    }
    if (self->mUnk1C0 == 5) {
        u64 t8 = (u64)(a1) + 0x6F02B8ull;  // cold
        u64 v9 = At<u64>(t8, 0);  // cold
        if (v9 != 0) {  // cold
            u32* rec0 = FindRecord((RecordTable*)v9, self->mUnk140);
            if (rec0) {
                u64 v11 = (u64)rec0;
                if (At<u64>(v11, 0x188) != At<u64>(a2, 0)) {
                    ReleaseRefAt((u8*)v11 + 0x190);
                    At<u64>(v11, 0x188) = At<u64>(a2, 0);
                    u64 v20 = At<u64>(a2, 0x8);
                    At<u64>(v11, 0x190) = v20;
                    ADD_REF_COUNT(v20);
                }
                At<u64>(v11, 0x18) = At<u64>(v11, 0x18) | 0x80000000ull;
            }
        }
    }

}
