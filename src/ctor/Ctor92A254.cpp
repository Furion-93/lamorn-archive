// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710092A368(void*, u64) __asm__("Fn_710092A368");

struct Obj92A254 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x74];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x20];
    u64 mUnkA8;  // 0xA8
};

void Get92A254(Obj92A254* self, u8* a1) __asm__("_Z9Get92A254P9Obj92A254Ph");

// 0x710092A254
void Get92A254(Obj92A254* self, u8* a1) {  // hot
    u64 state = self->mUnkA8;
    if ((u32)((u64 (*)(u64))VtableEntry(state, 0x38))(state) != 0)
        return;
    u32 kind = At<u32>((u8*)self->mUnk08, 0x188);
    if (kind != 2 && kind != 3 && kind != 5)
        return;
    EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk84, 0x21C57D2B);
    RecordTable* table = At<RecordTable*>(a1, 0x6F02B8);
    if (!table)
        return;
    u32* record = FindRecord(table, At<u32>(e, 0x140));
    if (record)
        Fn_710092A368(self, (u64)record);
}
