// Small helpers with many callers. Names are guesses.
#include "types.h"

extern u8 kIdHandleVtable[] __asm__("g_71017B8948");

// a vtable pointer and a 32-bit id
struct IdHandle {
    void* mVtbl;
    u32 mId;  // 0x08
};

void InitIdHandle(IdHandle* self, u32 id);  // 0x71005401E8

// 0x71005401E8
void InitIdHandle(IdHandle* self, u32 id) {
    self->mId = id;
    self->mVtbl = kIdHandleVtable;
}

struct EntryTable {
    u8 unk00[0x38];
    struct Entry {
        void* mValue;
        u64 mUnk08;
    }* mEntries;  // 0x38
};
struct EntryTableOwner {
    u8 unk00[0x88];
    EntryTable* mTable;  // 0x88
};

void* GetTableEntry(EntryTableOwner* owner, u32 index);  // 0x71002DC160

// 0x71002DC160
void* GetTableEntry(EntryTableOwner* owner, u32 index) {
    return owner->mTable->mEntries[index].mValue;
}

// a 32-bit word 0x01000001 and a cleared u16
struct FlagPair {
    u32 mUnk00;
    u32 mUnk04;
    u16 mUnk08;
};

void ResetFlagPair(FlagPair* self);  // 0x710060136C

// 0x710060136C
void ResetFlagPair(FlagPair* self) {
    self->mUnk08 = 0;
    *(u64*)self = 0x1000001;
}
