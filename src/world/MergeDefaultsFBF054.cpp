// Fills unset (-1) values of a small array from an entity's children: reads the entity's own values
// (InitBB2430), then walks the children found under a hash pair and merges each child's values into
// the unset slots, recursively. Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
void Free(void* ptr);  // 0x7100002A38

struct EntityTable;
struct EntityBase;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

extern const u8 kKey[] __asm__("g_71013D16FC");  // 0x71013D16FC

struct Values {
    s32 mCount;     // 0x00
    s32 mData[10];  // 0x04

    Values& operator=(const Values& other) {
        if (this != &other) {
            mCount = other.mCount;
            if (mCount)
                memcpy(mData, other.mData, mCount * sizeof(s32));  // cold
        }
        return *this;
    }
};

struct HandleList {
    s32 mCount;   // 0x00
    s32 mCapacity;  // 0x04, read by the callee
    u32* mData;   // 0x08
};

// the floats are passed through unchanged
Values ReadValues(u8* world, EntityBase* entity, const u8* key)
    __asm__("_Z10InitBB2430P9ObjBB2430PhS1_ffffffff");  // 0x7100BB2430
void FindChildren(EntityBase* entity, EntityTable* table, u32 hashA, u32 hashB, HandleList* out)
    __asm__("fn_71001C2C70");  // 0x71001C2C70

void MergeDefaults(EntityBase* entity, u8* world, Values* out) __asm__("fn_7100FBF054");

// 0x7100FBF054
void MergeDefaults(EntityBase* entity, u8* world, Values* out) {
    Values child;
    *out = ReadValues(world, entity, kKey);  // inline operator=
    EntityTable* table = (EntityTable*)(world + 0x38);
    HandleList list = {};
    FindChildren(entity, table, 0x5B16C086, 0xBC9A60AE, &list);
    u32* it = list.mData;
    child.mCount = 0;
    if (list.mCount) {
#pragma clang loop unroll(disable)
        do {
            MergeDefaults(FindAliveEntity31DF70(table, *it), world, &child);
            for (s32 i = 0; i < 10; i++) {
                if (out->mData[i] == -1)
                    out->mData[i] = child.mData[i];
            }
            it++;
        } while (it != list.mData + list.mCount);
    }
    Free(list.mData);
}
