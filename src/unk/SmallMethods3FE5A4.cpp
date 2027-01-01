// Methods of objects of the world: a few checks and updates whose classes are not known yet. Names are guesses.
#include "math/AudioVec3.h"
#include "util/Opaque.h"
#include "util/RefCounted.h"

namespace {

[[gnu::always_inline, gnu::nodebug]] inline AudioVec3 operator-(const AudioVec3& a, const AudioVec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}

}  // namespace

// rows of a 3x4 matrix first; forward is its third column
struct Body {
    f32 mRows[3][4];
    u8 unk30[0xC];
    AudioVec3 mPosition;  // 0x3C
};
struct BodyHolder {
    u8 unk00[0x38];
    const Body* mBody;
};
constexpr u32 kNoId = 0xFFFFFFFF;

// an entity of the world, found by the low bits of its id
struct Entity {
    virtual void F00();
    virtual void F08();
    virtual u32 GetType();  // +0x10
    u8 unk08[0x10];
    u32 mId;              // 0x18
    u8 mFlags;            // 0x1C
    BodyHolder* mHolder;  // 0x20

    bool IsAlive() const { return (mFlags & 6) == 2; }
};
struct World {
    struct Slot {
        Entity* mEntity;
        u64 m08;
    };
    u8 unk00[0x570160];
    Slot mSlots[0x20000];  // 0x570160
};

// a value of a slot of the kind asked for
struct ValueSlot {
    u8 unk00[0x20];
    s32 mKind;  // 0x20
    u8 unk24[0x14];
    u32 mId;  // 0x38
    u8 unk3C[0x1C];
};
struct ValueSlots {
    s32 mCount;
    u8 unk04[0xC7C];
    ValueSlot* mItems;  // 0xC80
};
struct LiveValue {
    u8 unk00[8];
    u32 mId;  // 0x08
    u8 unk0C[0x56];
    u16 mFlags;  // 0x62
    u8 unk64[0x354];
};
extern LiveValue gLiveValues[] __asm__("g_7101833118");
struct ValueOwner {
    u8 unk00[0x2788];
    s32 mKind;  // 0x2788
    u8 unk278C[0xA4];
    bool mIsOn;  // 0x2830
    u8 unk2831[0xDF];
    ValueSlots* mSlots;  // 0x2910
};
f32 SlotValue664D9C(const s32* id);
f32 ValueOfKind(const ValueOwner* self, const s32* kind) __asm__("Fn_7100664D04");

// 0x7100664D04: -1 while it is off or of another kind
[[gnu::cold]] f32 ValueOfKind(const ValueOwner* self, const s32* kind) {  // hot
    if (!self->mIsOn)
        return -1.0f;
    if (self->mKind != *kind)
        return -1.0f;
    const ValueSlots* slots = self->mSlots;
    for (const ValueSlot *slot = slots->mItems, *last = slot + slots->mCount; slot != last; ++slot) {
        if (slot->mId == kNoId)
            continue;
        const LiveValue& live = gLiveValues[slot->mId & 0x7F];
        if (live.mId == slot->mId && !(live.mFlags & 0x10) && slot->mKind == self->mKind)  // cold
            return SlotValue664D9C((const s32*)&slot->mId);  // cold
    }
    return 0.0f;
}

struct KeySet {
    s32 mCount;
    u32* mKeys;
};
struct KeyMessage {
    u8 unk00[8];
    u32 mId;   // 0x08
    u32 mKey;  // 0x0C
};
struct KeyListener {
    u8 unk00[0x1C];
    u8 mKind;  // 0x1C
    u8 unk1D[0x8B];
    KeySet mKeys;  // 0xA8
};
KeyMessage* CastKeyMessage(KeyMessage** message) __asm__("Fn_71002F9444");
// in the same translation unit in the original, which shows that it does not keep the addresses
bool HasKey(__attribute__((noescape)) const KeySet* keys, __attribute__((noescape)) const void* key) noexcept
    __asm__("Fn_71009C8738");
bool ListensTo(KeyListener* self, void*, KeyMessage** message) __asm__("Fn_71009C86A0");

// 0x71009C86A0
bool ListensTo(KeyListener* self, void*, KeyMessage** message) {
    if ((self->mKind & 0xF8) != 0xD8)
        return false;
    if (*message && (*message)->mId == 0x7406E2B9)
        return HasKey(&self->mKeys, &(*message)->mKey);  // cold
    KeyMessage* other = CastKeyMessage(message);
    if (!other)
        return false;
    struct {
        u32 mKey;
        u32 m04[4];
    } key = {other->mKey};
    return HasKey(&self->mKeys, &key);
}

struct GuidPair {
    u64 a, b;
};
struct FoundGuid {
    GuidPair mGuid;
    bool mIsSet;  // 0x10
    FoundGuid(const FoundGuid&);
};
FoundGuid FindGuid(const void* ref) __asm__("Fn_7100D69300");
struct GuidItem {
    u8 unk00[0x18];
    GuidPair mGuid;  // 0x18
    u8 unk28[0x28];
};
struct GuidItems {
    u8 unk00[0x24];
    s32 mCount;  // 0x24
    u8 unk28[8];
    u8 mRef[0x68];     // 0x30
    GuidItem* mItems;  // 0x98
};
s32 IndexOfGuid(const GuidItems* self) __asm__("Fn_7100D9A764");

// 0x7100D9A764: the last one when no other fits, 0xFFFF without a guid
[[gnu::cold]] s32 IndexOfGuid(const GuidItems* self) {  // hot
    s32 result = 0;
    if (self->mCount != 1) {
        FoundGuid found = FindGuid(self->mRef);  // cold
        if (!found.mIsSet) {  // cold
            result = 0xFFFF;
        } else {
            u32 last = self->mCount - 1;  // cold
#pragma nounroll
            for (u64 i = 0; i != last; ++i) {  // cold
                if (self->mItems[i].mGuid.a == found.mGuid.a & self->mItems[i].mGuid.b == found.mGuid.b) {  // cold
                    result = i;  // cold
                    goto done;  // cold
                }
            }
            result = last;  // cold
        }
    }
done:
    return result;
}

struct DelegateSlot {
    u8 mBytes[0x20];
};
struct DelegateSlots {
    s32 mCount, mCapacity;
    DelegateSlot* mItems;
};
struct Delegate3;
bool DelegateEquals(const Delegate3* a, const Delegate3* b);
void EraseDelegate(DelegateSlots* slots, DelegateSlot** at) __asm__("_Z15SwapEraseF4E950P11ArrayF4E950PP10SlotF4E950");
struct DelegateOwner {
    u8 unk00[0x160];
    DelegateSlots mSlots;
};
void RemoveDelegate(DelegateOwner* self, const Delegate3* delegate) __asm__("Fn_7100F4E8AC");

// 0x7100F4E8AC
void RemoveDelegate(DelegateOwner* self, const Delegate3* delegate) {
    DelegateSlot *slot = self->mSlots.mItems, *last = self->mSlots.mCount + slot;
    for (; slot != last; ++slot)
        if (DelegateEquals((const Delegate3*)slot, delegate))  // count 3000
            break;
    DelegateSlot* at = slot;
    if (at != self->mSlots.mItems + self->mSlots.mCount)
        EraseDelegate(&self->mSlots, &at);
}

struct SpeedInfo {
    u8 unk00[0x1920];
    f32 mSpeed;  // 0x1920
    u8 unk1924[0x28];
    bool mIsOn;  // 0x194C
};
struct SpeedCounter {
    virtual void F00();
    virtual void F08();
    virtual void F10();
    virtual void F18();
    virtual void F20();
    virtual void F28();
    virtual void F30();
    virtual void F38();
    virtual s32 Count(void* world);  // +0x40
    SpeedInfo* mInfo;
};
void SetSpeed(SpeedInfo* info, void* world, u32, f32 value) __asm__("Fn_7100F7A690");
void AddCount(SpeedCounter* self, void* world, s32 extra) __asm__("Fn_7100F7CE50");

// 0x7100F7CE50
[[gnu::cold]] void AddCount(SpeedCounter* self, void* world, s32 extra) {
    u8 on = self->mInfo->mIsOn;
    if (!on & (__builtin_fabsf(self->mInfo->mSpeed) < 0.00001f))
        return;
    if (1 > extra)  // cold
        return;
    if (on)
        return;
    s32 n = self->Count(world) + extra;  // cold
    SetSpeed(self->mInfo, world, 0, n);  // cold
}

struct HashWords {
    HashWords(const HashWords&);
    u32 mWords[5];
};
struct KindItem {
    u8 unk00[0xB0];
    u32 mKind;  // 0xB0
    u8 unkB4[0xC];
};
struct KindHolder {
    u8 unk00[0x160];
    s32 mCount;
    KindItem* mItems;  // 0x168
};
struct KindOwner {
    u8 unk00[0x30];
    KindHolder* mHolder;
};
void ResolveHandles(KindOwner* self, u8* world) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void SendKind(u8* events, u8* world, const HashWords* kind) __asm__("Fn_7100F0094C");
HashWords HashOf(u32 kind) __asm__("_Z13HashValEA8C60j");
void StartKindOwner(KindOwner* self, u8* world) __asm__("Fn_7100F98DDC");

// 0x7100F98DDC: tells the world when one of the items is of kind 5
[[gnu::cold]] void StartKindOwner(KindOwner* self, u8* world) {
    ResolveHandles(self, world);
    const KindHolder* holder = self->mHolder;
    for (const KindItem *item = holder->mItems, *last = item + holder->mCount; item != last; ++item) {
        if (item->mKind != 5)
            continue;
        if (u8* state = *(u8**)(world + 0x6F0268)) {
            if (*(u8**)(state + 0x778)) {
                u8* events = *(u8**)(state + 0x778) + 0x28;
                HashWords kind = HashOf(5);
                SendKind(events, world, &kind);
            }
        }
        break;
    }
}

struct RangeInfo {
    u8 unk00[0x10];
    f32 mRange;  // 0x10
};
struct RangeChecker {
    u8 unk00[0x20];
    BodyHolder* mHolder;  // 0x20
    u8 unk28[8];
    const RangeInfo* mInfo;  // 0x30
    u8 unk38[8];
    s32 mTarget;  // 0x40
};
bool IsTargetInRange(const RangeChecker* self, const World* world) __asm__("Fn_7100F92FF0");

// 0x7100F92FF0
bool IsTargetInRange(const RangeChecker* self, const World* world) {
    u32 id = self->mTarget;
    if (id == kNoId)
        return false;
    const Entity* target = world->mSlots[id & 0x1FFFF].mEntity;
    if (!target || target->mId != id || !target->IsAlive() || !target->mHolder)
        return false;
    AudioVec3 d = self->mHolder->mBody->mPosition - target->mHolder->mBody->mPosition;
    return d.x * d.x + d.y * d.y + d.z * d.z <= self->mInfo->mRange * self->mInfo->mRange;
}

struct TargetDropper {
    u8 unk00[0x98];
    s32 mTarget;
};
void DropEntity(Entity* entity, World* world) __asm__("Fn_71001FCEF0");
void DropTarget(TargetDropper* self, World* world) __asm__("Fn_710065C420");

// 0x710065C420
void DropTarget(TargetDropper* self, World* world) {  // hot 100000
    s32 id = self->mTarget;
    if (id == -1)
        return;
    Entity* target = world->mSlots[id & 0x1FFFF].mEntity;  // cold
    if (target && target->mId == id && target->IsAlive() && target->GetType() == 0x2E8FBBEC)  // cold
        DropEntity(target, world);
    self->mTarget = -1;  // cold
}

// a chain of objects that are asked in turn
struct ChainSlot {
    u64 m00;
    void** mPtr;  // its first field is the table of its functions
};
struct AnyOfChain {
    u8 unk00[0x18];
    s32 mCount;
    ChainSlot* mSlots;  // 0x20
    u8 unk28[0x10];
    bool mIsOn;  // 0x38
};
bool AsksAny(const AnyOfChain* self, void* a, void* b, void* c, void* d) __asm__("Fn_71011C3464");

// 0x71011C3464
[[gnu::cold]] bool AsksAny(const AnyOfChain* self, void* a, void* b, void* c, void* d) {
    if (!self->mIsOn)
        return false;
    for (const ChainSlot *slot = self->mSlots, *last = slot + self->mCount; slot != last; ++slot)
        if (void** p = slot->mPtr)
            if ((*(bool (***)(void*, void*, void*, void*, void*))p)[4](p, a, b, c, d))
                return true;
    return false;
}

struct ColorWords {
    u64 a, b;
};
struct ChainAnswer {
    ColorWords mA, mB;
    u32 m20;
    bool mHasA;  // 0x24
    u8 unk25[7];
    bool mHasB;  // 0x2C
};
struct ColorChain {
    void* mOwner;
    u8 unk08[0x20];
    s32 mCount;         // 0x28
    ChainSlot* mSlots;  // 0x30
    u8 m38[8];
};
struct ChainQuestion {
    const void* mVtable;
    void* mOwner;
    const void* m10;
    f32 mAt;
};
extern const ColorWords gNoColor __asm__("g_71013CE0A4");
extern const u8 gChainQuestionVtable[] __asm__("g_7101806CD8");
ChainAnswer AskColors(const ColorChain* self, f32 at) __asm__("Fn_71011D9B44");

// 0x71011D9B44
[[gnu::cold]] ChainAnswer AskColors(const ColorChain* self, f32 at) {
    ChainQuestion question = {gChainQuestionVtable, self->mOwner, self->m38, at};
    ChainAnswer answer;
    answer.mA = gNoColor;
    answer.mB = gNoColor;
    answer.mHasA = false;
    answer.mHasB = false;
    for (const ChainSlot *slot = self->mSlots, *last = slot + self->mCount; slot != last; ++slot)
        if (void** p = slot->mPtr)
            (*(void (***)(void*, const ChainQuestion*, ChainAnswer*))p)[3](p, &question, &answer);
    return answer;
}

struct AngleInfo {
    u8 unk00[0x1BC];
    f32 mMaxAngle;  // 0x1BC
};
struct AngleChecker {
    u8 unk00[0x20];
    BodyHolder* mHolder;  // 0x20
    u8 unk28[8];
    const AngleInfo* mInfo;  // 0x30
    u8 unk38[0x50C];
    AudioVec3 mTarget;  // 0x544
};
AudioVec3 SafeNormalized(const AudioVec3* v) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 AngleBetween(const AudioVec3& a, const AudioVec3& b) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
bool HasTurnedPastTarget(const AngleChecker* self) __asm__("Fn_71012CCEA4");

// 0x71012CCEA4: the angle to the target on the ground
[[gnu::cold]] bool HasTurnedPastTarget(const AngleChecker* self) {
    const Body* body = self->mHolder->mBody;
    f32 x = self->mTarget.x - body->mPosition.x;
    f32 bodyZ = body->mPosition.z;
    f32 targetZ = self->mTarget.z;
    AudioVec3 to = {x, 0.0f, targetZ - bodyZ};
    to = SafeNormalized(&to);
    f32 fx = body->mRows[0][2];
    f32 fy = body->mRows[1][2];
    f32 fz = body->mRows[2][2];
    AudioVec3 forward = {fx, fy, fz};
    return AngleBetween(forward, to) * 57.295776f > self->mInfo->mMaxAngle;
}

struct ButtonInfo {
    u64 m00;
    u32 mButton;  // 0x08
};
struct ButtonWatcher {
    u8 unk00[0x30];
    const ButtonInfo* mInfo;  // 0x30
    u8 unk38[0x688];
    u8 mTimer[0x1C49];  // 0x6C0
    bool mIsOn;         // 0x2309
    u8 unk230A[2];
    bool mWasDown;  // 0x230C
};
bool IsDown(void* world) __asm__("Fn_710043F3F0");
void ReportDown(void* world, bool isDown, bool began) __asm__("Fn_71003FE650");
void UpdateWatcher(ButtonWatcher* self, void* world) __asm__("fn_71003FFA9C");
void UpdateTimer(void* world, u32 button, void* timer, bool isDown, bool began) __asm__("Fn_71003FF830");
void UpdateButton(ButtonWatcher* self, void* world) __asm__("Fn_71003FE5A4");

// 0x71003FE5A4
void UpdateButton(ButtonWatcher* self, void* world) {
    bool* state = &self->mIsOn;  // and three bytes on mWasDown
    bool now = IsDown(world);
    if (*state) {
        bool began = now & !state[3];  // cold
        ReportDown(world, now, began);  // cold
        UpdateWatcher(self, world);  // cold
        UpdateTimer(world, self->mInfo->mButton, self->mTimer, now, began);  // cold
    }
    state[3] = now;
}
