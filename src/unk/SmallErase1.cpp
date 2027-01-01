// Arrays without an order: a value is looked up and the last element takes its place. Names are guesses.
#include "types.h"

// the first element with the value, end if there is none
template <typename T, typename V>
[[gnu::always_inline]] inline T* FindValue(T* it, T* end, V value) {
    for (; it != end; ++it) {
        if (*it == value)
            return it;
    }
    return end;
}

struct IdSetsC39D8 {
    u8 unk00[0x38];
    s32 mCount;  // 0x38
    u8 mSecond;  // 0x3C
    u8 unk3D[3];
    s32 mFirstLeft;  // 0x40
    u8 unk44[0x84];
    s32 mSecondLeft;  // 0xC8
    u8 unkCC[0xC];
    u32* mIds;  // 0xD8
};
void RemoveIdC39D8(IdSetsC39D8* self, u32 id) __asm__("Fn_71007C39D8");

// 0x71007C39D8
void RemoveIdC39D8(IdSetsC39D8* self, u32 id) {
    u32* ids = self->mIds;
    s32 count = self->mCount;
    u32* it = FindValue(ids, ids + count, id);
    if (it != ids + count) {
        if (it + 1 != ids + count)  // cold
            *it = ids[count - 1];  // cold
        --self->mCount;  // cold
        --*(self->mSecond ? &self->mSecondLeft : &self->mFirstLeft);  // cold
    }
}

struct IdSetsDCAC8 {
    u8 unk000[0x3A8];
    s32 mCount;  // 0x3A8
    u8 mSecond;  // 0x3AC
    u8 unk3AD[3];
    s32 mFirstLeft;  // 0x3B0
    u8 unk3B4[0x84];
    s32 mSecondLeft;  // 0x438
    u8 unk43C[0xC];
    u32* mIds;  // 0x448
};
void RemoveIdDCAC8(IdSetsDCAC8* self, u32 id) __asm__("Fn_71012DCAC8");

// 0x71012DCAC8
void RemoveIdDCAC8(IdSetsDCAC8* self, u32 id) {
    u32* ids = self->mIds;
    s32 count = self->mCount;
    u32* it = FindValue(ids, ids + count, id);
    if (it != ids + count) {
        if (it + 1 != ids + count)  // cold
            *it = ids[count - 1];  // cold
        --self->mCount;  // cold
        --*(self->mSecond ? &self->mSecondLeft : &self->mFirstLeft);  // cold
    }
}

struct Listeners2C3900 {
    u8 unk000[0x2B8];
    s32 mCount;  // 0x2B8
    u32* mIds;   // 0x2C0
};
void Changed3EEC0C(Listeners2C3900* self) __asm__("Fn_71003EEC0C");
void Remove2C3900(Listeners2C3900* self, void* context, u32 id) __asm__("Fn_71002C3900");

// 0x71002C3900
void Remove2C3900(Listeners2C3900* self, void* context, u32 id) {
    u32* ids = self->mIds;
    s32 count = self->mCount;
    u32* it = FindValue(ids, ids + count, id);
    if (it != ids + count) {
        if (it + 1 != ids + count)
            *it = ids[count - 1];  // warm 100
        --self->mCount;
        return Changed3EEC0C(self);
    }
}

struct Group6CEA08 {
    u8 unk00[0xC8];
    u8 mMap[0x10];  // 0xC8
    s32 mCount;     // 0xD8
    u32* mIds;      // 0xE0
};
void EraseKey3821FC(void* map, const u32* key) __asm__("Fn_71003821FC");
void Remove6CEA08(Group6CEA08* self, u32 id) __asm__("Fn_71006CEA08");

// 0x71006CEA08
[[gnu::cold]] void Remove6CEA08(Group6CEA08* self, u32 id) {
    u32* ids = self->mIds;
    s32 count = self->mCount;
    u32* it = FindValue(ids, ids + count, id);
    if (it != ids + count) {
        if (it + 1 != ids + count)
            *it = ids[count - 1];  // warm 100
        --self->mCount;
        EraseKey3821FC(self->mMap, &id);
    }
}

struct EntityInfoFFF5D8 {
    u8 unk00[0x18];
    u32 mId;  // 0x18
};
struct EntityFFF5D8 {
    u8 unk00[0x20];
    EntityInfoFFF5D8* mInfo;  // 0x20
};
EntityFFF5D8* FindAliveEntityFFF5D8(void* table, u64 id) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
struct ContextFFF5D8 {
    u8 unk00[0x38];
    u8 mEntities[8];  // 0x38
};
struct MessageFFF5D8 {
    u8 unk00[8];
    u32 mEntity;  // 0x08
};
struct TargetsFFF5D8 {
    u8 unk00[0xB0];
    s32 mCount;  // 0xB0
    u32* mIds;   // 0xB8
};
void EntityLeft(TargetsFFF5D8* self, ContextFFF5D8* context, const MessageFFF5D8* message) __asm__("Fn_7100FFF5D8");

// 0x7100FFF5D8
[[gnu::cold]] void EntityLeft(TargetsFFF5D8* self, ContextFFF5D8* context, const MessageFFF5D8* message) {
    if (EntityFFF5D8* entity = FindAliveEntityFFF5D8(context->mEntities, message->mEntity)) {
        u32* ids = self->mIds;
        s32 count = self->mCount;
        u32* it = FindValue(ids, ids + count, entity->mInfo->mId);
        if (it != ids + count) {
            if (it + 1 != ids + count)
                *it = ids[count - 1];  // warm 100
            --self->mCount;
        }
    }
}

struct Entry25D614 {
    u32 mId;
    u32 unk4;
    bool operator==(u32 id) const { return mId == id; }
};
struct List25D614 {
    s32 mCount;  // 0x00
    u8 unk04[0x6C];
    Entry25D614* mItems;  // 0x70
};
void Erase25D614(List25D614* self, Entry25D614* const* place) __asm__("_ZN11PtrListD6905EraseEPKPm");
struct Owner25D614 {
    u8 unk00[8];
    List25D614 mList;  // 0x08
};
s32 Remove25D614(Owner25D614* self, u32 id) __asm__("Fn_710125D614");

// 0x710125D614
[[gnu::cold]] s32 Remove25D614(Owner25D614* self, u32 id) {
    List25D614* list = &self->mList;
    s32 count = list->mCount;
    Entry25D614* it = FindValue(list->mItems, list->mItems + count, id);
    if (it != list->mItems + count) {
        Erase25D614(list, &it);
        count = list->mCount;
    }
    return count;
}
