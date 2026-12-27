// CSelectionPair (0x3DE68AF9), the choice of two entries in the pause menu: what happens when one is chosen. A locked
// entry only makes it say so, unless the item that unlocks them is there. The first entry is held, and the next one is
// marked. A second one ends the choice: the settings that stand for one of the two entries get the other one, further
// ones follow from the linked switches, and all changes are stored. That the two are exchanged is a guess, as are the
// names here; tools/assets/known has the types and messages.
#include "game/EntityWorld.h"
#include "game/GameVariables.h"
#include "ui/Component.h"
#include "ui/FilteredConnections.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);
extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern const u32 kParamDefault;                           // 0x71013CE3C0
extern const u32 kNextEntryLink __asm__("g_71013CFDEC");  // 0x71013CFDEC

static constexpr u32 kStateLocked = 0x123EEEC3;       // enumreg.locked
static constexpr u32 kStateDone = 0x6A1BE9AB;         // settingpair.reset_done
static constexpr u32 kEntryType = 0xCFC535BC;         // EnumRegistryTrigger
static constexpr u32 kEntitySwitchType = 0xFFC315E1;  // IndexedEntitySwitch

// what a setting becomes
struct Assignment {
    u32 mSetting;  // 0x00
    u8 _04[0x10];
    u32 mChoice;  // 0x14
    u8 _18[0x10];
};
static_assert(sizeof(Assignment) == 0x28);

struct Assignments {
    s32 mCount;
    s32 mCapacity;
    Assignment* mData;
};
struct LinkVector {
    s32 mCount;
    s32 mCapacity;
    u64* mData;
};

// what an entry stands for, a reference
struct Choice {
    u32 mId;  // kNoReference: none
    u8 _04[0x10];
};
static_assert(sizeof(Choice) == 0x14);

struct SelectionProps {
    u8 _00[0x1C];
    u32 mUnlockItem;  // 0x1C, with this set the locked entries can be chosen too
};

struct SelectionPair : CEntityComponent {
    u8 _28[0x30 - 0x28];
    SelectionProps* mProps;  // 0x30
    s32 mEntryCount;         // 0x38
    u8 _3C[4];
    u32* mEntryHandles;  // 0x40
    s32 mLinkCount;      // 0x48
    u8 _4C[4];
    u64* mLinks;  // 0x50, {handle, tag}
    u32 mIndex;   // 0x58
    u32 mHeld;    // 0x5C
};

struct EntityComponentList {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0xB0 - 0x1D];
    u32* mValues;  // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount;  // 0xC8
    u8 _CC[4];
    u32* mKeys;  // 0xD0

    const u32& Get(u32 key) const {
        const u32* nowHeld = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            nowHeld = &mValues[it - mKeys];
        return *nowHeld;
    }
};

void ReserveAssignments(Assignments* v, u64 n) __asm__("_Z21ReservePodElemsF105BCP12PodElemArrayILm40EEm");
void ReserveLinks(LinkVector* v, s64 n) __asm__("fn_710090E9D8");
void PushLink(LinkVector* v, const u64* link) __asm__("Fn_710090E974");
void GetChoice(Choice* out, EntityWorld* world, u32 handle) __asm__("Fn_7100F10670");
void* FindEntitySwitch(void* params, EntityWorld* world) __asm__("Fn_7100F10A4C");
void CollectExchange(Assignments* out, EntityWorld* world, void* entitySwitch, const Choice* held,
                     const Choice* chosen) __asm__("Fn_7100F10720");
void InsertAssignments(Assignments* v, Assignment* pos, s64 n,
                       Assignment* data) __asm__("_Z10InitF10B2CP9ObjF10B2Cmmmf");
void CollectFollowUps(Assignments* out, EntityWorld* world, EntityBase* e, const Choice* held, const Choice* chosen,
                      const Assignment* pair) __asm__("_Z10InitF10860P9ObjF10860mPhS1_S1_S1_");
void StoreAssignment(void* table, const u32* held, const u32* chosen) __asm__("Fn_71008C84A4");
void SetEntryState(void* comp, EntityWorld* world, u32 what) __asm__("Fn_7100F0F5D8");
u32 FindLinkedEntry(void* comp, void* objects, u32 kind, u32 type) __asm__("Fn_7100065570");
void* FindEntry(void* params, EntityWorld* world) __asm__("_Z16LinkedCast90E870PK12Params90E870P11World90E870");
void SetHeldEntry(SelectionPair* self, EntityWorld* world, u32 handle) __asm__("Fn_7100ACD4DC");

// the settings by their references, sorted (ItemCounts in game/MapDirectory.h has the same layout)
struct Settings {
    struct Key {
        u32 mId;
        u8 _04[0x10];
    };
    struct Value {
        u8 mIsSet;
        u8 _01;
    };
    u8 _00[0x28];
    s32 mCount;  // 0x28
    u8 _2C[4];
    Key* mKeys;  // 0x30
    u8 _38[8];
    Value* mValues;  // 0x40, one per key
};

static inline Settings* GetSettings(EntityWorld* world) {
    return (Settings*)GetState((StateContext*)world)->mItemCounts;
}

inline void* operator new(size_t, void* where) noexcept { return where; }

static inline void SendOneState(SelectionPair* self, EntityWorld* world, u32 state, SenderInfo* sender, void* argsMem) {
    sender->sender = self->mId;
    memcpy(sender->ref, self->mEntity->ref, sizeof(sender->ref));
    sender->valid = true;
    ConnectionArgs* args = new (argsMem) ConnectionArgs(ConnectionArgs::Direct{});
    ComponentDef* def = self->mDef;
    for (Connection *c = def->connections, *ce = c + def->numConnections; c != ce; ++c)
        if (c->state == state)
            FireConnection(self, (StateContext*)world, c, args, sender);
    args->~ConnectionArgs();
}

// the locals, in the original's frame order
struct Locals {
    union {
        alignas(8) u8 args1[sizeof(ConnectionArgs)];
        u64 link;
        Assignment pair;
    };
    Choice chosenCopy2;
    u8 _pad1[4];
    Choice heldCopy2;
    u8 _pad2[4];
    Choice chosenCopy;
    u8 _pad3[4];
    Choice heldCopy;
    u8 _pad4[4];
    LinkVector kept;
    Choice chosen;
    Choice held;
    Assignments changes;
    alignas(8) u8 args2[sizeof(ConnectionArgs)];
    union {
        SenderInfo sender;
        Assignments exchange;
        Assignments followUps;
    };
};

static inline EntityBase* FindAlive(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

static inline EntityComponentList* GetComponents(EntityBase* e) { return *(EntityComponentList**)((u8*)e + 0x20); }

void SelectEntry(SelectionPair* self, EntityWorld* world, EntityBase* entry, bool isLocked) __asm__("fn_7100F0FB18");

// 0x7100F0FB18
void SelectEntry(SelectionPair* self, EntityWorld* world, EntityBase* entry, bool isLocked) {
    Locals f;
    Settings* settings = GetSettings(world);
    u32 key = self->mProps->mUnlockItem;
    Settings::Key* keys = settings->mKeys;
    Settings::Key* end = keys + settings->mCount;
    Settings::Key* it = keys;
    if (settings->mCount > 0) {
        s64 len = (u64)((char*)end - (char*)keys) / sizeof(Settings::Key);
        do {
            s64 half = (u64)len >> 1;
            Settings::Key* mid = it + half;
            bool less = mid->mId < key;
            len = less ? len - half - 1 : half;
            it = less ? mid + 1 : it;
        } while (len > 0);
    }
    bool isUnlocked = false;
    if (it != end && !(self->mProps->mUnlockItem < it->mId) && settings->mValues)
        isUnlocked = settings->mValues[it - keys].mIsSet != 0;
    if (!isUnlocked && isLocked) {
        SendOneState(self, world, kStateLocked, &f.sender, f.args1);
        return;
    }
    u32 heldHandle = self->mHeld;
    u32 nowHeld;
    if (heldHandle != 0xFFFFFFFF) {
        u32 entryHandle = entry->mHandle;
        f.changes = {0, 0, nullptr};
        ReserveAssignments(&f.changes, (s64)self->mLinkCount * 2);
        if (heldHandle != entryHandle) {
            GetChoice(&f.held, world, heldHandle);
            GetChoice(&f.chosen, world, entryHandle);
            if (f.held.mId != kNoReference && f.chosen.mId != kNoReference) {
                f.kept = {0, 0, nullptr};
                ReserveLinks(&f.kept, self->mLinkCount);
                for (u64 *l = self->mLinks, *le = l + self->mLinkCount; l != le; ++l) {
                    f.link = *l;
                    EntityBase* e = FindAlive(world, (u32)f.link);
                    EntityComponentList* p;
                    if (!e || !(p = GetComponents(e)) || (p->mFlags & 0xF8) != 0xD8)
                        continue;
                    if (self->mIndex != (u32)(f.link >> 32)) {
                        PushLink(&f.kept, &f.link);
                        continue;
                    }
                    EntityBase* entitySwitch = (EntityBase*)FindEntitySwitch(p, world);
                    if (!entitySwitch || entitySwitch->GetTypeId() != kEntitySwitchType)
                        continue;
                    f.heldCopy = f.held;
                    f.chosenCopy = f.chosen;
                    CollectExchange(&f.exchange, world, entitySwitch, &f.heldCopy, &f.chosenCopy);
                    Assignment* fd = f.exchange.mData;
                    InsertAssignments(&f.changes, f.changes.mData + f.changes.mCount, f.exchange.mCount, fd);
                    HeapFree(fd);
                }
                s32 count = f.changes.mCount;
                if (count > 0) {
                    s32 cap = f.changes.mCapacity;
                    Assignment* data = f.changes.mData;
                    s64 keptCount = f.kept.mCount;
                    u64* keptBegin = f.kept.mData;
                    u64* keptEnd = keptBegin + keptCount;
                    for (s64 i = 0; i < count; i++) {
                        if (keptCount == 0)
                            continue;
                        Assignment* cur = &data[i];
                        for (u64* l = keptBegin; l != keptEnd; ++l) {
                            EntityBase* e = FindAlive(world, (u32)*l);
                            EntityComponentList* p;
                            if (!e || !(p = GetComponents(e)))
                                continue;
                            EntityBase* n = FindAlive(world, p->Get(kEntitySwitchType));
                            if (!n || n->GetTypeId() != kEntitySwitchType || n->GetTypeId() != kEntitySwitchType)
                                continue;
                            f.heldCopy2 = f.held;
                            f.chosenCopy2 = f.chosen;
                            memcpy(&f.pair, cur, sizeof(f.pair));
                            CollectFollowUps(&f.followUps, world, n, &f.heldCopy2, &f.chosenCopy2, &f.pair);
                            Assignment* gd = f.followUps.mData;
                            for (Assignment *g = gd, *ge = g + f.followUps.mCount; g != ge; ++g) {
                                Assignment* q = data;
                                Assignment* qe = data + count;
                                for (; q != qe; ++q)
                                    if (q->mSetting == g->mSetting && q->mChoice == g->mChoice)
                                        break;
                                if (q != qe)
                                    continue;
                                if (count >= cap) {
                                    s32 grow = cap == 0 ? 4 : cap * 2;
                                    if ((u32)cap < (u32)grow) {
                                        Assignment* fresh = (Assignment*)operator new[]((s64)grow * sizeof(Assignment),
                                                                                        "NA(0)", nullptr);
                                        for (s32 k = 0; k < count; k++)
                                            memcpy(&fresh[k], &data[k], sizeof(Assignment));
                                        HeapFree(data);
                                        cap = grow;
                                        f.changes.mCapacity = grow;
                                        data = fresh;
                                        f.changes.mData = fresh;
                                    }
                                }
                                memcpy(&data[count], g, sizeof(Assignment));
                                count++;
                            }
                            f.changes.mCount = count;
                            HeapFree(gd);
                        }
                    }
                }
                for (Assignment *q = f.changes.mData, *qe = q + count; q != qe; ++q)
                    StoreAssignment(GetSettings(world), &q->mSetting, &q->mChoice);
                SendOneState(self, world, kStateDone, &f.sender, f.args2);
                HeapFree(f.kept.mData);
            }
        }
        HeapFree(f.changes.mData);
        nowHeld = 0xFFFFFFFF;
    } else {
        SetEntryState(entry, world, 5);
        u32 h = FindLinkedEntry(entry, (u8*)world + 0x38, kNextEntryLink, kEntryType);
        u32 next;
        EntityBase* e = FindAlive(world, h);
        if (e && e->GetTypeId() == kEntryType && e->mHandle != 0xFFFFFFFF) {
            next = e->mHandle;
        } else {
            // the entry before this one (the last one before the first)
            s32 n = self->mEntryCount;
            u32* m = self->mEntryHandles;
            next = m[n - 1];
            if (n != 0 && m[0] != entry->mHandle) {
                u32 prev = m[0];
                next = prev;
                for (s32 k = 1; k < n; k++) {
                    if (m[k] == entry->mHandle)
                        break;
                    prev = m[k];
                    next = prev;
                }
            }
        }
        if (EntityBase* ne = FindAlive(world, next)) {
            if (void* p = GetComponents(ne))
                if (void* c = FindEntry(p, world))
                    SetEntryState(c, world, 4);
        }
        nowHeld = entry->mHandle;
    }
    SetHeldEntry(self, world, nowHeld);
}
