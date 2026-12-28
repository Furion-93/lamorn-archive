// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 DirtyVecHolder53E3D4_SetVec(void*, u64) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");

struct ObjF78400 {
    u8 mPad00[0xC8];
    u32 mUnkC8;  // 0xC8
};

void Fn_7100F78400(ObjF78400* self, u8* a1, u64 a2) __asm__("Fn_7100F78400");

// 0x7100F78400
void Fn_7100F78400(ObjF78400* self, u8* a1, u64 a2) {
    u32 handle = self->mUnkC8;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||
        e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0x21C57D2B)
        e = Opaque((EntityBase*)nullptr);  // count 20
    RecordTable* table = At<RecordTable*>(a1, 0x6F02B8);
    if (!table)
        return;
    u32 key = At<u32>(e, 0x140);
    u32* record;
    if (key == 0xFFFFFFFF || !(record = table->mRecords[key & 0x7FF]) || *record != key)
        return;
    DirtyVecHolder53E3D4_SetVec((u8*)record + 0x10, a2);
}
