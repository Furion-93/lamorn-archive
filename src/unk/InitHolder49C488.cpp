// Initializer of a record holder (vtable 0x71017F8B28, a 1 at +8, the record at +0x10) from
// references to the record's parts. Names are guesses.
#include "types.h"

extern u8 vt_CountedNodeMaker[] __asm__("g_71017F8B28");

struct Pair {
    u64 a, b;
};

struct Entry {
    u64 unk00[7];
};

void InitEntry(Entry* self, const u64* id, const Pair* key, u16 type, f32 value, u64 user, u16 a, u16 b, u8 c, u8 d,
               u8 e)
    __asm__("_Z15InitEntry49C4D8P11Entry49C4D8PKmPK10Pair49C4D8tfmtthhh");  // 0x710049C4D8

struct EntryHolder {
    void* mVtbl;
    s32 mUnk08;    // 0x08
    Entry mEntry;  // 0x10
};

void InitHolder(EntryHolder* self, const u64* id, const Pair* key, const u16* type, const f32* value,
                const u64* user, const u16* a, const u16* b, const u8* c, const u8* d, const u8* e)
    __asm__("_Z16InitHolder49C488P17EntryHolder49C488PKmPK10Pair49C4D8PKtPKfS2_S7_S7_PKhSB_SB_");  // 0x710049C488

// m: instruction scheduling of the vtable store and the argument loads
// 0x710049C488
void InitHolder(EntryHolder* self, const u64* id, const Pair* key, const u16* type, const f32* value,
                const u64* user, const u16* a, const u16* b, const u8* c, const u8* d, const u8* e) {
    self->mUnk08 = 1;
    self->mVtbl = vt_CountedNodeMaker;
    InitEntry(&self->mEntry, id, key, *type, *value, *user, *a, *b, *c, *d, *e);
}
