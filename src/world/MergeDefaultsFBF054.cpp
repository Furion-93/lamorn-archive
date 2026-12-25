// Fills unset (-1) values of a small array from an entity's children: reads the entity's own values
// (InitBB2430), then walks the children found under a hash pair and merges each child's values into
// the unset slots, recursively. Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
void Free(void* ptr);  // 0x7100002A38

struct EntityTable;
struct EntityBase;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

extern const u8 kKeyFBF054[] __asm__("g_71013D16FC");  // 0x71013D16FC

struct ValuesFBF054 {
    s32 mCount;     // 0x00
    s32 mData[10];  // 0x04

    ValuesFBF054& operator=(const ValuesFBF054& other) {
        if (this != &other) {
            mCount = other.mCount;
            if (mCount)
                memcpy(mData, other.mData, mCount * sizeof(s32));  // cold
        }
        return *this;
    }
};

struct HandleListFBF054 {
    s32 mCount;   // 0x00
    s32 mCapacity;  // 0x04, read by the callee
    u32* mData;   // 0x08
};

// the floats are passed through unchanged
ValuesFBF054 ReadValuesFBF054(u8* world, EntityBase* entity, const u8* key)
    __asm__("_Z10InitBB2430P9ObjBB2430PhS1_ffffffff");  // 0x7100BB2430
void FindChildrenFBF054(EntityBase* entity, EntityTable* table, u32 hashA, u32 hashB, HandleListFBF054* out)
    __asm__("fn_71001C2C70");  // 0x71001C2C70

void MergeDefaultsFBF054(EntityBase* entity, u8* world, ValuesFBF054* out) __asm__("fn_7100FBF054");

// 0x7100FBF054
void MergeDefaultsFBF054(EntityBase* entity, u8* world, ValuesFBF054* out) {
    ValuesFBF054 child;
    *out = ReadValuesFBF054(world, entity, kKeyFBF054);  // inline operator=
    EntityTable* table = (EntityTable*)(world + 0x38);
    HandleListFBF054 list = {};
    FindChildrenFBF054(entity, table, 0x5B16C086, 0xBC9A60AE, &list);
    u32* it = list.mData;
    child.mCount = 0;
    if (list.mCount) {
#pragma clang loop unroll(disable)
        do {
            MergeDefaultsFBF054(FindAliveEntity31DF70(table, *it), world, &child);
            for (s32 i = 0; i < 10; i++) {
                if (out->mData[i] == -1)
                    out->mData[i] = child.mData[i];
            }
            it++;
        } while (it != list.mData + list.mCount);
    }
    Free(list.mData);
}
