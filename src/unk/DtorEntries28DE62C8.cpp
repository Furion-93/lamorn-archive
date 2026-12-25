// Destructor of an object with a flag-guarded array of 0x28-byte entries (count +0x10, data +0x18; each
// with an owned object at +0x08 that is released and cleared) and three more blocks released by
// DtorBaseFBF14 (src/util/Reserve28B5ED28.cpp), the object itself last. 4 identical copies (D). Names
// are guesses. The loop is written rotated by hand so that the sample profile reaches its guard.
// M: LLVM 19 carries the count load around the loop (PRE) where the original loads it again in the
// latch (ldrsw after the increment).
#include "types.h"

void DtorBaseFBF14(u8* self) __asm__("Fn_71000FBF14");

extern u8 G_710178EA40[] __asm__("g_710178EA40");

struct EntryObjDE62C8 {
    virtual void Unk00();
    virtual void Release();  // +0x08
};

struct EntryDE62C8 {
    u64 mUnk00;
    EntryObjDE62C8* mObj;  // 0x08
    u8 _10[0x18];
};

struct SelfDE62C8 {
    u8* mVtable;            // 0x00
    u8 _08[8];
    s32 mCount;             // 0x10
    u8 _14[4];
    EntryDE62C8* mEntries;  // 0x18
    u8 _20[8];
    u8* mBlock28;           // 0x28
    u8 _30[8];
    u8* mBlock38;           // 0x38
    u8 _40[0x30];
    u8 mOwnsEntries;        // 0x70
};

void DtorDE62C8(SelfDE62C8* self) __asm__("Fn_7100DE62C8");
// 0x7100DE62C8
void DtorDE62C8(SelfDE62C8* self) { // hot
    self->mVtable = G_710178EA40;
    if (self->mOwnsEntries) {
        if (self->mCount >= 1) {  // warm 400
            s64 i = 0;  // warm 400
            do {
                if (EntryObjDE62C8* obj = self->mEntries[i].mObj) {  // warm 400
                    obj->Release();  // warm 400
                    self->mEntries[i].mObj = nullptr;  // warm 400
                }
            } while (++i < self->mCount);  // warm 400
        }
    }
    DtorBaseFBF14(self->mBlock38);
    DtorBaseFBF14(self->mBlock28);
    DtorBaseFBF14((u8*)self->mEntries);
    DtorBaseFBF14((u8*)self);
}
