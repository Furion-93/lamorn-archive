// Component setup: drops the stale entries of its link list, reads three handles from its parameter
// set (a missing one defers the setup to the world's update queue), four more through a small
// {key, destination, required} table, then registers callbacks on three linked entities (each found
// by a handle whose entity type equals the parameter key), sets up the member at +0x58 and copies a
// scaled value of the first entity's data. Names are guesses.
// Status M (tools/synth/InitBF8824.py: REAL-EQUAL 93 %, 13/13 breaks caught): the original keeps each
// lookup key in a register and lays the stale-entry loop out after the first lookup.
#include "game/EntityWorld.h"
#include "game/components/InitB15DC0.h"

struct EntryBF8824 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};

struct EntryVectorBF8824 {
    u8 _00[0x10];
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    EntryBF8824* mData;  // 0x18

    EntryBF8824* Erase(EntryBF8824* first, EntryBF8824* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};

struct OwnerBF8824 {
    u8 _00[0x40];
    EntryVectorBF8824 mEntries;  // 0x40
};

struct ConfigBF8824 {
    u8 _00[0xB6];
    u8 mMode;  // 0xB6
};

struct DataBF8824 {
    u8 _00[0x100];
    f32 mValue;  // 0x100
};


// a bound callback: {object, function, 0, 0}
struct BoundCallbackBF8824 {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};


void AddIdCallbackBF8824(EntityBase* owner, const BoundCallbackBF8824& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallbackBF8824(EntityBase* owner, const BoundCallbackBF8824& cb) __asm__(
    "_ZN20CallbackHolder5E92E811AddCallbackERK14InlineCallback");  // 0x71005E92E8
void AddCallback3AFF20(EntityBase* owner, const BoundCallbackBF8824& cb) __asm__("Fn_71003AFF20");  // 0x71003AFF20
void SetupBF8824(void* obj, EntityWorld* world, u32 id, s32 index, u8 mode, f32 a, f32 b) __asm__(
    "Fn_71006A22B8");  // 0x71006A22B8
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18

extern "C" void Fn_7100BF8FB8();
extern "C" void Fn_7100F5E8D8();
extern "C" void Fn_7100F5E918();
extern const f32 g_71013BE790;

struct ObjBF8824 {
    u8 _00[0x10];
    OwnerBF8824* mOwner;    // 0x10
    u8 _18[0x20 - 0x18];
    ParamsB15DC0* mParams;  // 0x20
    u8 _28[0x30 - 0x28];
    ConfigBF8824* mConfig;  // 0x30
    u8 _38[0x58 - 0x38];
    u8 mSetup[0x148 - 0x58];  // 0x58
    f32 mValueA;            // 0x148
    u8 _14C[0x188 - 0x14C];
    u32 mHandleA;           // 0x188
    u32 mHandleD;           // 0x18C
    u32 mHandleE;           // 0x190
    u32 mHandleB;           // 0x194
    u32 mHandleF;           // 0x198
    u32 mHandleC;           // 0x19C
    u32 mHandleG;           // 0x1A0
    f32 mValueB;            // 0x1A4
};

struct ParamSlotBF8824 {
    u32 mKey;
    u32* mDst;
    bool mRequired;
};

static inline EntityBase* FindBF8824(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        return nullptr;
    return e;
}

void InitBF8824(ObjBF8824* self, EntityWorld* world) __asm__("fn_7100BF8824");

// 0x7100BF8824
void InitBF8824(ObjBF8824* self, EntityWorld* world) {  // hot
    OwnerBF8824* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        EntryBF8824* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);  // cold
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    ParamsB15DC0* params = self->mParams;
    if ((self->mHandleA = params->Get(0x228A335D)) == 0xFFFFFFFF ||
        (self->mHandleB = params->Get(0x2095A979)) == 0xFFFFFFFF ||
        (self->mHandleC = params->Get(0xA60A6693)) == 0xFFFFFFFF) {
        QueueUpdate((u8*)world + 0x38, self, nullptr);
        return;
    }
    {
        ParamSlotBF8824 slots[4] = {
        {0x97422C3F, &self->mHandleD, false},
        {0x51422A18, &self->mHandleE, false},
        {0x49ECFCA2, &self->mHandleF, false},
        {0xC8308724, &self->mHandleG, false},
    };
    for (s32 i = 0; i < 4; i++) {
        if (slots[i].mKey != 0)
            *slots[i].mDst = params->Get(slots[i].mKey);
        if (slots[i].mRequired && *slots[i].mDst == 0xFFFFFFFF)
            break;
    }
    }
    params = self->mParams;
    if (EntityBase* e = FindBF8824(world, params->Get(0x8F6C4769), 0x8F6C4769)) {
        BoundCallbackBF8824 cb = {self, (void*)&Fn_7100BF8FB8, 0, 0};
        AddIdCallbackBF8824(e, cb, 1);
    }
    if (EntityBase* e = FindBF8824(world, params->Get(0x7DB10F4C), 0x7DB10F4C)) {
        BoundCallbackBF8824 cb = {self, (void*)&Fn_7100F5E8D8, 0, 0};
        AddCallback3AFF20(e, cb);
    }
    if (EntityBase* e = FindBF8824(world, params->Get(0x444959AD), 0x444959AD)) {
        BoundCallbackBF8824 cb = {self, (void*)&Fn_7100F5E918, 0, 0};
        AddCallbackBF8824(e, cb);
    }
    u8 mode = self->mConfig->mMode;
    ParamsB15DC0* p = self->mParams;
    const u32* id = p ? (const u32*)((u8*)p + 0x18) : &kParamDefault;
    SetupBF8824(self->mSetup, world, *id, -1, mode, 0.0f, 3.40282347e+38f);
    EntityBase* e = world->mEntries[self->mHandleA & 0x1FFFF].mEntity;
    e->GetTypeId();
    f32 v = (*(DataBF8824**)((u8*)e + 0x30))->mValue * g_71013BE790;
    self->mValueB = v;
    self->mValueA = v;
}
