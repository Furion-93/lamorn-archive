// Initializer of a record (vtable 0x71017838D8, kind 5) with three identity blocks. Names are guesses.
#include "types.h"

extern u8 kRecordVtable[] __asm__("g_71017838D8");

struct IdentityBlock {
    f32 v[8];  // 1 0 0 0 0 1 0 0
};

struct Record {
    void* mVtbl;
    s32 mId;      // 0x08
    s32 mKind;    // 0x0C, 5
    u16 mSlot;    // 0x10
    u16 mFlags;   // 0x12
    IdentityBlock mBlocks[3];  // 0x14
};

void InitRecord(Record* self, s32 id, u16 slot) __asm__("_Z16InitRecord401110P12Record401110it");  // 0x7100401110

// 0x7100401110
void InitRecord(Record* self, s32 id, u16 slot) {
    self->mId = id;
    self->mKind = 5;
    self->mSlot = slot;
    self->mVtbl = kRecordVtable;
    self->mFlags = 0;
    for (int i = 0; i < 3; i++) {
        IdentityBlock& b = self->mBlocks[i];
        b.v[0] = 1.0f;
        b.v[1] = 0.0f;
        b.v[2] = 0.0f;
        b.v[3] = 0.0f;
        b.v[4] = 0.0f;
        b.v[5] = 1.0f;
        b.v[6] = 0.0f;
        b.v[7] = 0.0f;
    }
}
