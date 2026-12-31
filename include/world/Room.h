#pragma once
// A room of the world, with everything that belongs to it: its random numbers, what is drawn, the signals that tick the
// components of its entities, the queues of deferred calls and what delivers the messages. Every entity knows the one
// it is in (+0x90). See world/RoomManager.h for how rooms are found and loaded. All names are guesses, except that the
// script function Target_IsInSameRoomAsTarget compares mId.
#include "game/AssetRef.h"
#include "types.h"
#include "util/SharedPtr.h"

struct CharacterList;
struct EntityWorld;
struct ImageScene;
struct MessageRecord;  // ui/MessageRecord.h
struct RoomEntities;   // world/ComponentLists.h

// id of the asset
struct RoomId {
    u64 lo;
    u64 hi;
    bool operator==(const RoomId& o) const { return lo == o.lo && hi == o.hi; }
};

// what a room has while it is being loaded
struct RoomLoader {
    enum Step : s32 {
        kPrepared = 0x14,  // from here on the rooms next to it can start
        kDone = 0x1D,
    };

    u8 _00[4];
    s32 mStep;    // 0x04
    u32 mRoomId;  // 0x08, Room::mId of the room its entities belong to
    u8 _0C[0x30 - 0x0C];
    RoomEntities* mEntities;  // 0x30, Room::mEntities until it is done
    u8 _38[0xC8 - 0x38];
    RoomId mParent;  // 0xC8, moved to Room::mParent at the end
};
OFFSET_ASSERT(RoomLoader, mParent, 0xC8);

struct Room {
    enum State : s32 {
        kLoading = 0,    // 2 as well
        kCancelled = 1,  // the loader is gone
        kRunning = 3,
        kUnloading = 4,  // 4 to 6, one after the other
        kUnloaded = 6,
    };

    // 0x7100821B00
    bool IsUnloading() __asm__("Fn_7100821B00");
    // the room it is part of, null when that is not running
    Room* FindParent(EntityWorld* world) __asm__("_ZN11Owner8CBF809FindEntryEP13Context8CBF80");  // 0x71008CBF80
    // whether the rooms next to it are running or as good as loaded
    bool AreNeighborsReady(EntityWorld* world) __asm__("fn_710043B808");  // 0x710043B808

    [[gnu::always_inline]] const RoomId* GetParentId() const { return mLoader ? &mLoader->mParent : &mParent; }
    // delivers a message to the entity or component it names
    [[gnu::always_inline]] void Send(MessageRecord* message) { (mMessageTarget->*mOnMessage)(message); }

    u32 mSeed;  // 0x0000, of the random numbers (util/Random.h) for what happens in it
    u8 _0004[0x0C - 0x04];
    u32 mId;        // 0x000C, number of this copy
    RoomId mAsset;  // 0x0010, also AssetRequest::mSceneKey of the assets its entities ask for
    u8 _0020[0x78 - 0x20];
    RoomLoader* mLoader;  // 0x0078, null when it is not being loaded
    u8 _0080[8];
    RoomEntities* mEntities;        // 0x0088
    TSharedPtr<ImageScene> mScene;  // 0x0090, what is drawn
    CharacterList* mLeftBehind;     // 0x00A0, characters without a renderer whose effects have not ended yet
    u8 _00A8[0x1C0 - 0xA8];

    // Signals, for AddLink of util/SignalLink.h or as DeferredSignal of util/DeferredSignal.h. There may be 22 of them.
    using Signal = u8[0x100];
    Signal mInputTickSignal;  // 0x01C0, what reads input ticks here (CListController)
    Signal mTickSignal;       // 0x02C0
    Signal mSyncTickSignal;   // 0x03C0, CListController applies here what others asked for
    Signal _04C0[2];
    Signal mUnk06C0;  // 0x06C0
    Signal _07C0[4];
    Signal mUnk0BC0;  // 0x0BC0
    Signal _0CC0[3];
    Signal mAnimationTickSignal;  // 0x0FC0, CImageWidget moves models here
    Signal _10C0[2];
    Signal mPlacementTickSignal;  // 0x12C0, CImageWidget follows entities here
    Signal _13C0;
    Signal mVariableChanged;  // 0x14C0, the value of any variable
    Signal mMaximumChanged;   // 0x15C0, the same for its maximum
    Signal _16C0;

    u8 mSpawned[0x1AE8 - 0x17C0];  // 0x17C0
    u8 mFactory[0x1C08 - 0x1AE8];  // 0x1AE8, creates its entities
    u8 mSlots[0x3CD0 - 0x1C08];    // 0x1C08, of the renderers of models and characters
    RoomId mParent;                // 0x3CD0
    u8 _3CE0[0x3DB4 - 0x3CE0];
    s32 mState;  // 0x3DB4
    u8 _3DB8[0x3E60 - 0x3DB8];
    AssetRef mPositionSet;  // 0x3E60, with a PositionSetOwner
    u8 _3E70[8];
    u8 mHasPositionSet;  // 0x3E78
    u8 _3E79[0x3ECF - 0x3E79];
    u8 mFreezesAnimations;  // 0x3ECF, not while the next one is set
    u8 mKeepsAnimations;    // 0x3ED0
    u8 _3ED1[0x3ED3 - 0x3ED1];
    bool mIsReady;  // 0x3ED3
    u8 _3ED4[0x3EE8 - 0x3ED4];
    u8 mUntilDoneQueue[0x10];   // 0x3EE8, functions that are called until they return true
    u8 mUntilDoneCursor[0x10];  // 0x3EF8
    u8 _3F08[0x3F28 - 0x3F08];
    u8 mQueue[0x10];   // 0x3F28, functions that are called once
    u8 mCursor[0x10];  // 0x3F38
    u8 _3F48[0x3FF0 - 0x3F48];
    struct MessageTarget;
    MessageTarget* mMessageTarget;                      // 0x3FF0
    void (MessageTarget::*mOnMessage)(MessageRecord*);  // 0x3FF8
    u8 _4008[0x4030 - 0x4008];
    struct Model;
    Model* mModel;            // 0x4030
    RefCounted* mModelOwner;  // 0x4038
};
OFFSET_ASSERT(Room, mLoader, 0x78);
OFFSET_ASSERT(Room, mLeftBehind, 0xA0);
OFFSET_ASSERT(Room, mPlacementTickSignal, 0x12C0);
OFFSET_ASSERT(Room, mSpawned, 0x17C0);
OFFSET_ASSERT(Room, mParent, 0x3CD0);
OFFSET_ASSERT(Room, mState, 0x3DB4);
OFFSET_ASSERT(Room, mPositionSet, 0x3E60);
OFFSET_ASSERT(Room, mIsReady, 0x3ED3);
OFFSET_ASSERT(Room, mCursor, 0x3F38);
OFFSET_ASSERT(Room, mMessageTarget, 0x3FF0);
OFFSET_ASSERT(Room, mModel, 0x4030);
