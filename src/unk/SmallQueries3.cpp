// Small questions, lookups and updates. Names are guesses.
#include "types.h"
#include "math/Directions.h"
#include "math/Types.h"
#include "util/SharedPtr.h"

struct EntityWorld;

struct NodeE82888 {
    u64 unk00;
    NodeE82888* mNext;  // 0x08
    void* mObject;      // 0x10
};
struct OwnerE82888 {
    u8 unk00[0x30];
    NodeE82888* mFirst;  // 0x30
    NodeE82888* mEnd;    // 0x38
};
s32 GetIndexE85550(void* object, void* a) __asm__("Fn_7100E85550");
s32 FindE82888(const OwnerE82888* self, void* a) __asm__("Fn_7100E82888");

// 0x7100E82888
[[gnu::cold]] s32 FindE82888(const OwnerE82888* self, void* a) {
    for (NodeE82888 *it = self->mFirst, *end = self->mEnd; it != end; it = it->mNext) {
        s32 index = GetIndexE85550(it->mObject, a);
        if (index != -1)
            return index;
    }
    return -1;
}

struct Aim4DAAE8 {
    u8 unk00[0x25F4];
    struct Place {
        Vec3 mAt;   // 0x00
        bool mHas;  // 0x0C
    };
    Place mFirst;  // 0x25F4
    Place mNext;   // 0x2604
};
bool IsNear4DAB60(void* a, const Vec3* from, const Vec3* to, f32 distance) __asm__("Fn_71004DAB60");
bool IsAimNear4DAAE8(const Aim4DAAE8* self, void* a) __asm__("Fn_71004DAAE8");

// 0x71004DAAE8
[[gnu::cold]] bool IsAimNear4DAAE8(const Aim4DAAE8* self, void* a) {  // hot
    if (!self->mFirst.mHas)
        return false;
    const Aim4DAAE8::Place& next = self->mNext.mHas ? self->mNext : self->mFirst;
    Vec3 to = next.mAt;
    return IsNear4DAB60(a, &self->mFirst.mAt, &to, 0.4f);
}

struct Buffer692E7C {
    u16 mCount;       // 0x00
    u16 mFormat;      // 0x02
    void* mFirst;     // 0x08
    void* mSecond;    // 0x10
};
void* AllocTagged692E7C(size_t size, int a, int b, u32 align, const char* tag, const void* tag2)
    __asm__("_Z11AllocTaggedmiimPKcPKv");  // 0x71000223E4
extern const char kTagB3A56[] __asm__("g_71013B3A56");
extern const char kTag39F555[] __asm__("g_710139F555");
Buffer692E7C* Make692E7C(u8 count, u16 format) __asm__("Fn_7100692E7C");

// 0x7100692E7C
Buffer692E7C* Make692E7C(u8 count, u16 format) {
    Buffer692E7C* buffer =
        (Buffer692E7C*)AllocTagged692E7C(sizeof(Buffer692E7C) + count * 6ul, 0, 1, 8, kTagB3A56, kTag39F555);
    buffer->mFirst = nullptr;
    buffer->mSecond = nullptr;
    buffer->mCount = count;
    buffer->mFormat = format;
    return buffer;
}

struct Node93C900 {
    Node93C900* mNext;
};
struct Pool93C900 {
    void* mShared;      // 0x00
    Node93C900* mUsed;  // 0x08
    u64 unk10;
    u64 unk18;
};
void LockedPush1E49CC(void* list, Node93C900* node) __asm__("_Z16LockedPush1E49CCP15LockedVec1E49CCm");  // 0x71001E49CC
void Clear93C900(Pool93C900* self) __asm__("Fn_710093C900");

// 0x710093C900
void Clear93C900(Pool93C900* self) {
    for (Node93C900* node = self->mUsed; node;) {
        Node93C900* next = node->mNext;  // cold
        LockedPush1E49CC(self->mShared, node);  // cold
        node = next;  // cold
    }
    self->mUsed = nullptr;  // hot 100000
    self->unk18 = self->unk10;  // warm 300
}

struct AudioSlotB5F168 {
    u64 unk00;
    u32 mId;  // 0x08
    u8 unk0C[0x56];
    u16 mFlags;  // 0x62
    u8 unk64[0x354];
};
SIZE_ASSERT(AudioSlotB5F168, 0x3B8);
extern AudioSlotB5F168 gSlotsB5F168[] __asm__("gAudioSlotCount");  // 0x7101833118
void FinishAudioSlot(const u32* id);  // 0x71000A3E40
struct SoundB5F168 {
    u8 unk00[0x160];
    u32 mSlot;  // 0x160
};
void StopSoundB5F168(SoundB5F168* self) __asm__("Fn_7100B5F168");

// 0x7100B5F168
void StopSoundB5F168(SoundB5F168* self) {
    if (self->mSlot != 0xFFFFFFFF) {
        if (gSlotsB5F168[self->mSlot & 0x7F].mId == self->mSlot && !(gSlotsB5F168[self->mSlot & 0x7F].mFlags & 0x10))
            FinishAudioSlot(&self->mSlot);
        self->mSlot = 0xFFFFFFFF;
    }
}

struct SourceDF5488 {
    void* mArg;  // 0x00
    u8 unk08[0x50];
    s32 (*mGetIndex)(void* arg);  // 0x58
};
struct HolderDF5488 {
    u8 unk00[0x20];
    const SourceDF5488* mSource;  // 0x20
};
struct ParamsDF5488 {
    u8 unk00[0x20];
    const HolderDF5488* mHolder;  // 0x20
};
struct ScaleDF5488 {
    u8 unk00[0x44];
    f32 mScale;  // 0x44
};
extern const ScaleDF5488 gScales852190[] __asm__("g_7101852190");
bool GetScaleDF5488(void* self, const ParamsDF5488* params, void* a, f32* out) __asm__("Fn_7100DF5488");

// 0x7100DF5488
bool GetScaleDF5488(void* self, const ParamsDF5488* params, void* a, f32* out) {  // hot
    s32 i = 1;
    if (params->mHolder && params->mHolder->mSource && params->mHolder->mSource->mGetIndex)
        i = params->mHolder->mSource->mGetIndex(params->mHolder->mSource->mArg);
    *out = gScales852190[i].mScale;
    return true;
}

struct OwnerEF6E1C;
struct QueryEF6E1C {
    OwnerEF6E1C* mOwner;  // 0x00
    u8 mRest[8];          // 0x08
};
void* FindEF5FA0(void* rest, s32 kind) __asm__("Fn_7100EF5FA0");
void* RunEF6F58(void* self, OwnerEF6E1C* owner, void* found, bool simple, void* at) __asm__("Fn_7100EF6F58");
void* RunEF6E1C(void* self, QueryEF6E1C* query, s32 kind) __asm__("Fn_7100EF6E1C");

// 0x7100EF6E1C
void* RunEF6E1C(void* self, QueryEF6E1C* query, s32 kind) {
    bool simple = (kind & ~4) == 2 | kind == 9;
    OwnerEF6E1C* owner = query->mOwner;
    void* found = FindEF5FA0(query->mRest, kind);
    return RunEF6F58(self, owner, found, simple, (u8*)owner + 0x654);
}

struct Value2CD514 {
    u32 mWords[5];
    u8 unk14[0x24];
};
struct Group2CD514 {
    u8 unk00[0x28];
    s32 mCount;            // 0x28
    Value2CD514* mValues;  // 0x30
};
struct Phase2CD514 {
    u8 unk00[0x18];
    Group2CD514* mGroups;  // 0x18
};
struct Config2CD514 {
    u8 unk00[0x80];
    Phase2CD514* mPhases;  // 0x80
};
struct Key2CD514 {
    u32 mWords[5];
};
struct Boss2CD514 {
    u8 unk00[0x30];
    const Config2CD514* mConfig;  // 0x30
    u8 unk38[0x530];
    s32 mGroup;  // 0x568
    s32 mStep;   // 0x56C
    u8 unk570[0x130];
    Key2CD514 mNext;  // 0x6A0
};
u32 SlotIndex2CD514(Boss2CD514* self, EntityWorld* world) __asm__("_Z15SlotIndex8D2E80P11Owner8D2E80P11EntityWorld");  // 0x71008D2E80
void PickNext2CD514(Boss2CD514* self, EntityWorld* world) __asm__("Fn_71012CD514");

// 0x71012CD514
void PickNext2CD514(Boss2CD514* self, EntityWorld* world) {
    u32 phase = SlotIndex2CD514(self, world);
    const Phase2CD514& groups = self->mConfig->mPhases[phase];
    s32 i = self->mGroup;
    const Group2CD514& group = groups.mGroups[i];
    s32 step = self->mStep + 1;
    s32 count = group.mCount;
    const Value2CD514* values = group.mValues;
    self->mNext = *(const Key2CD514*)&values[step % count];
}

struct Slot8661D0 {
    Slot8661D0() : mId(0), mFirst(nullptr), mSecond(nullptr) {}

    u32 mId;        // 0x00
    void* mFirst;   // 0x08
    void* mSecond;  // 0x10
};
struct Slots8661D0 {
    Slot8661D0 mSlots[200];  // 0x0000
    s32 mCount = 0;          // 0x12C0
    bool mReady = false;     // 0x12C4
};
[[gnu::always_inline]] inline Slots8661D0& GetSlots8661D0() {
    static Slots8661D0 slots __asm__("g_7101A6B128");  // 0x7101A6B128
    return slots;
}
void InitSlots8661D0() __asm__("Fn_71008661D0");

// 0x71008661D0
[[gnu::cold]] void InitSlots8661D0() {
    GetSlots8661D0();
}
