// Component setup (InitBF8824's sibling): drops the stale entries of its link list, reads two required
// handles from its parameter set (a missing one defers the setup to the world's update queue) and four
// more, notes the first entity's handle and the slot that its state table holds for the
// "UserState.AllowAbortTurn" name hash, then registers callbacks on four linked entities and copies the
// config's mode byte. Names are guesses.
// Status M: equiv no difference at 76 % / 80 % (--solve 4 --max-insns 30000); a broken handle store is caught.
// Not covered: the three callback registrations (their linked entities are never found by generated inputs).
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct Entry8EDB44 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};

struct EntryVector8EDB44 {
    u8 _00[0x10];
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Entry8EDB44* mData;  // 0x18

    Entry8EDB44* Erase(Entry8EDB44* first, Entry8EDB44* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};

struct Owner8EDB44 {
    u8 _00[0x40];
    EntryVector8EDB44 mEntries;  // 0x40
};

struct Config8EDB44 {
    u8 _00[0x65];
    u8 mMode;  // 0x65
};

// a bound callback: {object, function, 0, 0}
struct BoundCallback8EDB44 {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};

struct Ret2ECDC0_8EDB44 {
    u8 mData[0x30];
};

void AddIdCallback8EDB44(EntityBase* owner, const BoundCallback8EDB44& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallback3AFF20(EntityBase* owner, const BoundCallback8EDB44& cb) __asm__("Fn_71003AFF20");
Ret2ECDC0_8EDB44 Listen2ECDC0(void* list, u32 id, const BoundCallback8EDB44* cb) __asm__("Fn_71002ECDC0");
void AddNamed618B50(void* list, u32 id, const BoundCallback8EDB44* cb) __asm__("Fn_7100618B50");
void* Linked8EE284(EntityBase* e) __asm__("fn_71008EE284");
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18

extern "C" void Fn_710077B334();
extern "C" void Fn_7100790190();
extern "C" void Fn_7100C1ADA8();
extern "C" void Fn_7100F907C0();

// a name and its length
struct Name8EDB44 {
    const u8* mStr;  // 0x00
    u64 mUnk08;      // 0x08
    s32 mLength;     // 0x10
};
extern Name8EDB44 gAllowAbortTurn8EDB44 __asm__("g_7101909FE8");  // "UserState.AllowAbortTurn"

// name hashes and their slots: {u16 count, keys from +8}, the slots inline
struct Keys8EDB44 {
    u16 mCount;
    u8 _02[6];
    u32 mKeys[1];  // 0x08
};
struct StateTable8EDB44 {
    u8 _00[8];
    const Keys8EDB44* mKeys;  // 0x08
    u32 mSlots[1];            // 0x10
};
struct L3_8EDB44 {
    u8 _00[0x18];
    StateTable8EDB44* mTable;  // 0x18
};
struct L2_8EDB44 {
    u8 _00[0x18];
    L3_8EDB44* mNext;  // 0x18
};
struct L1_8EDB44 {
    u8 _00[8];
    L2_8EDB44* mNext;  // 0x08
};
struct L0_8EDB44 {
    u8 _00[0xF8];
    L1_8EDB44* mNext;  // 0xF8
};

struct Obj8EDB44 {
    u8 _00[0x10];
    Owner8EDB44* mOwner;      // 0x10
    u8 _18[0x20 - 0x18];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x30 - 0x28];
    Config8EDB44* mConfig;  // 0x30
    u8 _38[0xC0 - 0x38];
    u32 mHandleA;  // 0xC0, 0xBCA078F7
    u32 mHandleB;  // 0xC4, 0xA60A6693
    u32 mHandleF;  // 0xC8, 0x2095A979
    u32 mHandleC;  // 0xCC, 0x228A335D
    u32 mHandleD;  // 0xD0, 0xD0368513
    u32 mHandleE;  // 0xD4, 0x986AD9EA
    u32 mSlot;     // 0xD8
    u8 _DC[0x4C0 - 0xDC];
    u32 mOwnerId;  // 0x4C0
    u8 _4C4[0x511 - 0x4C4];
    u8 mMode;  // 0x511
};

void Init8EDB44(Obj8EDB44* self, EntityWorld* world) __asm__("fn_71008EDB44");

// 0x71008EDB44
void Init8EDB44(Obj8EDB44* self, EntityWorld* world) {
    Owner8EDB44* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        Entry8EDB44* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    const ParamSet* params = self->mParams;
    u32 a = self->mHandleA = params->GetCounted(0xBCA078F7);
    if ((self->mHandleB = params->GetCounted(0xA60A6693)) == 0xFFFFFFFF || a == 0xFFFFFFFF) {
        QueueUpdate((u8*)world + 0x38, self, nullptr);
        return;
    }
    self->mHandleC = params->GetCounted(0x228A335D);
    self->mHandleD = params->GetCounted(0xD0368513);
    self->mHandleE = params->GetCounted(0x986AD9EA);
    self->mHandleF = params->GetCounted(0x2095A979);
    EntityBase* e = world->mEntries[a & 0x1FFFF].mEntity;
    e->GetTypeId();
    self->mOwnerId = e->mHandle;
    u32 hash = 0x811C9DC5;
    {
        s32 n = gAllowAbortTurn8EDB44.mLength;
        const u8* s = gAllowAbortTurn8EDB44.mStr;
        for (; n > 0; n--)
            hash = (hash ^ *s++) * 0x01000193;
    }
    StateTable8EDB44* table = (*(L0_8EDB44**)((u8*)e + 0x260))->mNext->mNext->mNext->mTable;
    u32 slot = 0xFFFFFFFF;
    {
        const Keys8EDB44* keys = table->mKeys;
        const u32* k = keys->mKeys;
        const u32* v = table->mSlots;
        for (u64 n = keys->mCount; n != 0; n--, k++, v++) {
            if (*k == hash) {
                slot = *v;
                break;
            }
        }
    }
    self->mSlot = slot;
    params = self->mParams;
    u32 h = params->GetCounted(0x986AD9EA);
    if (h != 0xFFFFFFFF) {
        if (void* linked = Linked8EE284(FindAliveEntity(world, h))) {
            BoundCallback8EDB44 cb = {self, (void*)&Fn_710077B334, 0, 0};
            AddNamed618B50((u8*)linked + 0x280, 0x2F582746, &cb);
        }
    }
    if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x7DB10F4C), 0x7DB10F4C)) {
        BoundCallback8EDB44 cb = {self, (void*)&Fn_7100790190, 0, 0};
        AddCallback3AFF20(t, cb);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x8F6C4769), 0x8F6C4769)) {
        BoundCallback8EDB44 cb = {self, (void*)&Fn_7100C1ADA8, 0, 0};
        AddIdCallback8EDB44(t, cb, 1);
    }
    EntityBase* t = FindTypedEntityOnce(world, self->mHandleA, 0xBCA078F7);
    BoundCallback8EDB44 cb = {self, (void*)&Fn_7100F907C0, 0, 0};
    Listen2ECDC0((u8*)t + 0x348, 0x4EF9, &cb);
    u8 mode = self->mConfig->mMode;
    if (self->mMode != mode)
        self->mMode = mode;
}
