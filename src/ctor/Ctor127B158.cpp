// Names are guesses.
#include "types.h"
#include "util/Random.h"

struct Value127B158 {
    u8 mPad00[8];
    u32 mId;  // 0x08
    union {
        struct {
            s32 mFirst;   // 0x0C
            s32 mSecond;  // 0x10
        } mInts;
        struct {
            s32 mFirst;   // 0x0C
            f32 mSecond;  // 0x10
        } mMixed;
        f32 mFloat;  // 0x0C
    };
};
struct Param127B158 {
    const Value127B158* mValue;
};
struct Slot127B158 {
    u8 mPad00[0x40];
    u32 mState;  // 0x40
    f32 mTime;   // 0x44
    u8 mPad48[4];
};
struct Manager127B158 {
    u8 mPad00[0x90];
    u32* mSeed;  // 0x90
};
struct Obj127B158 {
    u8 mPad00[0x20];
    Manager127B158* mManager;  // 0x20
    u8 mPad28[0x70C];
    Slot127B158 mSlots[8];  // 0x734
    u8 mPad994[0x3C];
    s32 mActiveCount;  // 0x9D0
    s32 mActive[10];   // 0x9D4
    s32 mSlotCount;    // 0x9FC
};

void Fn_710127B158(Obj127B158* self, u64 a1, const Param127B158* param) __asm__("Fn_710127B158");

// 0x710127B158
void Fn_710127B158(Obj127B158* self, u64 a1, const Param127B158* param) {
    const Value127B158* value = param->mValue;
    if (value == nullptr)
        return;
    f32 high, low;
    if (value->mId == 0xE7C94C06) {
        s32 first = value->mInts.mFirst;
        if (first < 0)
            return;
        s32 second = value->mInts.mSecond;
        if (second < 0)
            return;
        low = (f32)__builtin_elementwise_min(first, second);
        high = (f32)__builtin_elementwise_max(second, first);
    } else if (value->mId == 0x1FF64429) {
        s32 first = value->mMixed.mFirst;
        if (first < 0)
            return;
        f32 second = value->mMixed.mSecond;
        if (!(second >= 0.0f))
            return;
        f32 whole = (f32)first;
        bool above = whole - second >= 0.0f;
        low = above ? second : whole;
        high = above ? whole : second;
    } else if (value->mId == 0xF4E73F72) {
        f32 single = value->mFloat;
        if (!(single >= 0.0f))
            return;
        low = 0.0f - single >= 0.0f ? 0.0f : single;  // count 1
        high = low;
    } else {
        return;
    }
    if (self->mActiveCount == 0)  // count 100
        return;
    u32 number = NextRandom(self->mManager->mSeed);  // count 100
    f32 unit = RandomUnitMultiplied(number);  // count 100
    asm("" : "+w"(unit));  // count 100
    f32 time = low + unit * (high - low);  // count 100
    s32 slotCount = self->mSlotCount;  // count 5
    for (const s32 *it = self->mActive, *end = it + self->mActiveCount; it != end; ++it) {  // count 20
        s32 index = *it;
        if (index >= 0 && slotCount > index) {
            Slot127B158* slot = (Slot127B158*)((u64)self->mSlots + (u64)(u32)index * sizeof(Slot127B158));
            slot->mState = 2;
            slot->mTime = time;
        }
    }
}
