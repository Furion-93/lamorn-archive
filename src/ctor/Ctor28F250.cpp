// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void EnsureRecords(void*) __asm__("Fn_710017316C");

struct Obj28F250 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Get28F250(Obj28F250* self, u8* a1, u8* a2);

// 0x710028F250
u32 Get28F250(Obj28F250* self, u8* a1, u8* a2) {  // hot
    u32 handle = ((const ParamSet*)a1)->GetCounted(0x647EFCCA);  // inline GetCounted
    EntityBase* e = FindTypedEntityTwiceOnce((EntityWorld*)self, handle, 0x647EFCCA);
    if (!e || At<u64>(e, 0x58) == 0)
        return 0;
    u64 records = self->mUnk6F02B8;
    if (records == 0) {
        EnsureRecords(self);  // warm 10
        records = self->mUnk6F02B8;  // warm 10
    }
    u32* record = FindRecord((RecordTable*)records, At<u32>(a2, 0x30));
    if (!record)
        return 0;
    u64 value = At<u64>(record, 0x168);
    if (value == 0)
        return 0;
    u8* key = (u8*)record + 0x150;
    u64 to = At<u64>(e, 0x58);
    return ((u32 (*)(u64, u64, void*))VtableEntry(to, 0x10))(to, value, key);
}
