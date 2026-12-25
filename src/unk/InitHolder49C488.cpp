// Initializer of a record holder (vtable 0x71017F8B28, a 1 at +8, the record at +0x10) from
// references to the record's parts. Names are guesses.
#include "types.h"

extern u8 G_71017F8B28[] __asm__("g_71017F8B28");

struct Pair49C4D8 {
    u64 a, b;
};

struct Entry49C4D8 {
    u64 unk00[7];
};

void InitEntry49C4D8(Entry49C4D8* self, const u64* id, const Pair49C4D8* key, u16 type, f32 value, u64 user, u16 a, u16 b, u8 c, u8 d, u8 e);  // 0x710049C4D8

struct EntryHolder49C488 {
    void* mVtbl;
    s32 mUnk08;          // 0x08
    Entry49C4D8 mEntry;  // 0x10
};

void InitHolder49C488(EntryHolder49C488* self, const u64* id, const Pair49C4D8* key, const u16* type, const f32* value, const u64* user, const u16* a, const u16* b, const u8* c, const u8* d, const u8* e);  // 0x710049C488

// m: instruction scheduling of the vtable store and the argument loads
// 0x710049C488
void InitHolder49C488(EntryHolder49C488* self, const u64* id, const Pair49C4D8* key, const u16* type, const f32* value, const u64* user, const u16* a, const u16* b, const u8* c, const u8* d, const u8* e) {
    self->mUnk08 = 1;
    self->mVtbl = G_71017F8B28;
    InitEntry49C4D8(&self->mEntry, id, key, *type, *value, *user, *a, *b, *c, *d, *e);
}
