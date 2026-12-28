#pragma once
// The component that finds targets for the bike's projectile and shoots it. It is the one behind the script functions
// BikeProjectile_UpdateAcquiredTargetsQueue (0x71003B94D0, fills mAcquired), BikeProjectile_UpdateTargetSelection
// (0x7100448158, fills mTargets and mUnk17D8) and BikeProjectile_CancelHeldFiring (0x7100CD6EB4, clears mIsHeld).
// All other names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Heap.h"

struct EntityWorld;

struct Target {
    u8 _00[0xC];
    u32 mEntity;  // 0x0C
    u8 _10[0x1C];
};
static_assert(sizeof(Target) == 0x2C);

// a vector of 0x2C-byte items with room for 32 in place; a bigger one lives on the heap (mHeap)
struct TargetList {
    s32 mCount;  // 0x000
    u8 mUnk004;
    s32 mUnk008;
    Target mInline[32];  // 0x00C
    u8 _58C[4];
    u32 mUnk590;    // 0x590
    u32 mUnk594;    // 0x594
    void* mHeap;    // 0x598
    Target* mData;  // 0x5A0

    TargetList() : mCount(0), mUnk004(0), mUnk008(0), mUnk590(0), mUnk594(0), mHeap(nullptr), mData(mInline) {}
    [[gnu::always_inline]] TargetList(const TargetList& other) : TargetList() {
        Insert(mData, other.mData, other.mData + other.mCount);
    }
    ~TargetList() {
        if (mHeap)
            HeapFree(mHeap);  // inline-cold
    }
    TargetList& operator=(const TargetList& other) {
        if (this != &other) {
            mCount = 0;
            mUnk008 = 0;
            mUnk590 = 0;
            Insert(mData, other.mData, other.mData + other.mCount);
        }
        return *this;
    }
    void Insert(Target* at, const Target* first, const Target* last) __asm__("Fn_710011C2FC");
};
static_assert(sizeof(TargetList) == 0x5A8);

struct BikeProjectileProps {
    u8 _00[8];
    u32 mFireCommand;  // 0x08, id of a PlayerCommand
};

struct BikeProjectile {
    u8 _0000[0x20];
    ParamSet* mParams;  // 0x0020
    u8 _0028[8];
    BikeProjectileProps* mProps;  // 0x0030
    u8 _0038[0xBC - 0x38];
    u32 mTarget;  // 0x00BC, handle
    u8 _00C0[0xE8 - 0xC0];
    s32 mState;  // 0x00E8, 1: never shoots
    u8 _00EC[0x138 - 0xEC];
    TargetList mAcquired;  // 0x0138, the last one is the next to be shot at
    u8 _06E0[0x1230 - 0x6E0];
    TargetList mTargets;  // 0x1230
    TargetList mUnk17D8;  // 0x17D8
    u8 _1D80[0x1D90 - 0x1D80];
    u8 mIsHeld;  // 0x1D90, the fire button
};
static_assert(__builtin_offsetof(BikeProjectile, mUnk17D8) == 0x17D8);

// 0x710027E390, whether the player shoots: the fire button is held with a target acquired, or a target is still left
bool IsBikeShooting(BikeProjectile* self,
                    EntityWorld* world) __asm__("_Z18IsLinkActive27E390P12Object27E390P11ObjectTable");
