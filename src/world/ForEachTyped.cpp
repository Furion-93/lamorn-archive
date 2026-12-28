// Calls something for every live entity of one type in a list of handles. Names are guesses.
#include "game/EntityWorld.h"

struct HandleList {
    s32 mCount;                    // 0x00
    alignas(4) u8 mStorage[4];  // 0x04

    u32* Data() { return (u32*)mStorage; }
    const u32* Data() const { return (const u32*)mStorage; }
};

struct EntityFade {
    u8 _00[0xA0];
    u32 mUnkA0;  // 0xA0
};

template <u32 Type, typename F>
[[gnu::always_inline]] inline void ForEachTyped(EntityWorld* world, const HandleList* list, F f) {
    EntityEntry* table = world->mEntries;
    for (const u32 *it = list->Data(), *end = it + list->mCount; it != end; ++it) {
        u32 handle = *it;
        if (handle == kNullHandle)
            continue;
        EntityBase* e = table[SlotOf(handle)].mEntity;
        if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == Type)
            f(e);
    }
}

void SetUnkA0_7E76F0(EntityWorld* world, const HandleList* list, u32 value) __asm__("Fn_71007E76F0");
// 0x71007E76F0
[[gnu::cold]] void SetUnkA0_7E76F0(EntityWorld* world, const HandleList* list, u32 value) {
    ForEachTyped<0x3B81DCA3>(world, list, [=](EntityBase* e) { ((EntityFade*)e)->mUnkA0 = value; });
}

void SetUnkA0_7E77A0(EntityWorld* world, const HandleList* list, u32 value) __asm__("Fn_71007E77A0");
// 0x71007E77A0
[[gnu::cold]] void SetUnkA0_7E77A0(EntityWorld* world, const HandleList* list, u32 value) {
    ForEachTyped<0x3B81DCA3>(world, list, [=](EntityBase* e) { ((EntityFade*)e)->mUnkA0 = value; });
}

void Apply881208(EntityBase* e, void* arg) __asm__("Fn_7100881208");  // 0x7100881208
void ApplyAll881154(EntityWorld* world, void* arg, const HandleList* list) __asm__("Fn_7100881154");
// 0x7100881154
[[gnu::cold]] void ApplyAll881154(EntityWorld* world, void* arg, const HandleList* list) {
    ForEachTyped<0x3B81DCA3>(world, list, [=](EntityBase* e) { Apply881208(e, arg); });
}

void ApplyAll881210(EntityWorld* world, void* arg, const HandleList* list) __asm__("Fn_7100881210");
// 0x7100881210
[[gnu::cold]] void ApplyAll881210(EntityWorld* world, void* arg, const HandleList* list) {
    ForEachTyped<0x3B81DCA3>(world, list, [=](EntityBase* e) { Apply881208(e, arg); });
}

void Apply8D0808(EntityBase* e, void* self, EntityWorld* world, u32 arg) __asm__("Fn_71008D0808");  // 0x71008D0808
void ApplyAll8D073C(void* self, EntityWorld* world, u32 arg, const HandleList* list) __asm__("Fn_71008D073C");
// 0x71008D073C
[[gnu::cold]] void ApplyAll8D073C(void* self, EntityWorld* world, u32 arg, const HandleList* list) {
    ForEachTyped<0x3B81DCA3>(world, list, [=](EntityBase* e) { Apply8D0808(e, self, world, arg); });
}

void ApplyAll8D09C4(void* self, EntityWorld* world, u32 arg, const HandleList* list) __asm__("Fn_71008D09C4");
// 0x71008D09C4
[[gnu::cold]] void ApplyAll8D09C4(void* self, EntityWorld* world, u32 arg, const HandleList* list) {
    ForEachTyped<0x3B81DCA3>(world, list, [=](EntityBase* e) { Apply8D0808(e, self, world, arg); });
}

void SetOn7AD57C(EntityBase* e, void* arg, EntityWorld* world, bool on)
    __asm__("_ZN19FlagComponent7AD57C5SetOnEPvP12StateContextb");  // 0x71007AD57C
void SetAllOn7AD4B4(EntityWorld* world, void* arg, const HandleList* list) __asm__("Fn_71007AD4B4");
// 0x71007AD4B4
[[gnu::cold]] void SetAllOn7AD4B4(EntityWorld* world, void* arg, const HandleList* list) {
    ForEachTyped<0x3B81DCA3>(world, list, [=](EntityBase* e) { SetOn7AD57C(e, arg, world, true); });
}

void SetAllOn7AD5B0(EntityWorld* world, void* arg, const HandleList* list) __asm__("Fn_71007AD5B0");
// 0x71007AD5B0
[[gnu::cold]] void SetAllOn7AD5B0(EntityWorld* world, void* arg, const HandleList* list) {
    ForEachTyped<0x3B81DCA3>(world, list, [=](EntityBase* e) { SetOn7AD57C(e, arg, world, true); });
}

struct SwitchEntity {
    u8 _00[0xA8];
    bool mOn;  // 0xA8
};
struct EntityList {
    s32 mCount;                    // 0x00
    alignas(8) u8 mStorage[8];  // 0x08

    EntityBase** Data() { return (EntityBase**)mStorage; }
};

bool IsAnyOffA9E060(EntityWorld* world, const HandleList* list) __asm__("Fn_7100A9E060");
// 0x7100A9E060
[[gnu::cold]] bool IsAnyOffA9E060(EntityWorld* world, const HandleList* list) {
    EntityEntry* table = world->mEntries;
    for (const u32 *it = list->Data(), *end = it + list->mCount; it != end; ++it) {
        u32 handle = *it;
        if (handle == kNullHandle)
            continue;
        EntityBase* e = table[SlotOf(handle)].mEntity;
        if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == 0x3B81DCA3 && !((SwitchEntity*)e)->mOn)
            return true;
    }
    return false;
}

bool IsAnyOffA9E118(EntityWorld* world, const HandleList* list) __asm__("Fn_7100A9E118");
// 0x7100A9E118
[[gnu::cold]] bool IsAnyOffA9E118(EntityWorld* world, const HandleList* list) {
    EntityEntry* table = world->mEntries;
    for (const u32 *it = list->Data(), *end = it + list->mCount; it != end; ++it) {
        u32 handle = *it;
        if (handle == kNullHandle)
            continue;
        EntityBase* e = table[SlotOf(handle)].mEntity;
        if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == 0x3B81DCA3 && !((SwitchEntity*)e)->mOn)
            return true;
    }
    return false;
}

void CollectA891B4(EntityWorld* world, const HandleList* list, EntityList* out) __asm__("Fn_7100A891B4");
// 0x7100A891B4
void CollectA891B4(EntityWorld* world, const HandleList* list, EntityList* out) {
    EntityBase** entities = out->Data();
    EntityEntry* table = world->mEntries;
    for (const u32 *it = list->Data(), *end = it + list->mCount; it != end; ++it) {
        EntityBase* e = FindTypedEntityOnceIn(table, *it, 0x3B81DCA3);
        entities[out->mCount] = e;
        out->mCount++;
    }
}

void CollectA89288(EntityWorld* world, const HandleList* list, EntityList* out) __asm__("Fn_7100A89288");
// 0x7100A89288
void CollectA89288(EntityWorld* world, const HandleList* list, EntityList* out) {
    EntityBase** entities = out->Data();
    EntityEntry* table = world->mEntries;
    for (const u32 *it = list->Data(), *end = it + list->mCount; it != end; ++it) {
        EntityBase* e = FindTypedEntityOnceIn(table, *it, 0x3B81DCA3);
        entities[out->mCount] = e;
        out->mCount++;
    }
}
