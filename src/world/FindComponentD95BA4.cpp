// Finds the component for an id: unless the table's mask has the id's bit, there is none; otherwise
// the front entries (from index 0) and then the back entries (from index 19 down) whose own masks have
// the bit are asked (slot 0x18) until one answers. The answer goes to Fn_71005FD750 with the key
// behind the context. Names are guesses.
#include "types.h"

struct ComponentD95BA4;
struct Entry {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual ComponentD95BA4* Find(s32 id);  // 0x18
};

struct Table {
    u8 unk00[8];
    u64 mMask[2];         // 0x08
    u8 unk18[4];
    u16 mFrontCount;      // 0x1C
    u16 mBackCount;       // 0x1E
    u64 mMasks[20][2];    // 0x20
    Entry* mEntries[20];  // 0x160
};

struct Key {
    u32 unk00;
    s32 mId;  // 0x04
};

struct Context {
    u8* mKey;  // 0x00, the key starts at +4
};

u64 Use(void* self, void* key, ComponentD95BA4* component) __asm__("Fn_71005FD750");

u64 FindComponent(void* self, void* a1, void* a2, Table* table, const Key* key,
                  Context* context)
    __asm__("_Z19FindComponentD95BA4PvS_S_P11TableD95BA4PK9KeyD95BA4P13ContextD95BA4");

// M: the loops address the masks differently (strength reduction) and the blocks are laid out
// in another order; equiv: no difference at 100 %
// 0x7100D95BA4
u64 FindComponent(void* self, void* a1, void* a2, Table* table, const Key* key,
                  Context* context) {  // hot
    s64 id = key->mId;
    u64 mask[2] = {table->mMask[0], table->mMask[1]};
    u64 word = (u64)id >> 6;
    u64 bit = 1ull << id;
    ComponentD95BA4* found = nullptr;
    if (mask[word] & bit) {
        for (u64 i = 0; i < table->mFrontCount; i++) {
            if (table->mMasks[i][word] & bit) {
                found = table->mEntries[i]->Find((s32)id);
                if (found)
                    return Use(self, context->mKey + 4, found);
            }
        }
        for (u64 i = 0; i < table->mBackCount; i++) {
            u32 j = 19 - (u32)i;
            if (table->mMasks[j][word] & bit) {
                found = table->mEntries[j]->Find((s32)id);
                if (found)
                    return Use(self, context->mKey + 4, found);
            }
        }
        found = nullptr;
    }
    return Use(self, context->mKey + 4, found);
}
