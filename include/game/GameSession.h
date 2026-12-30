#pragma once
// What a running game consists of besides its variables, as far as the hint system uses it: the player, the messages
// for the player, the pause menu and the rooms. Names are guesses.
#include "game/EntityWorld.h"
#include "game/GameVariables.h"
#include "math/AudioVec3.h"
#include "math/Matrix34.h"
#include "ui/HudMessage.h"
#include "util/Guid.h"

struct PlayerState {
    struct OptionalPoint {
        AudioVec3 mPos;
        bool mValid;  // 0x0C
    };
    // the marked points
    struct PointList {
        s32 mCount;            // 0x00
        s32 mCapacity;         // 0x04
        OptionalPoint* mData;  // 0x08
    };

    // what the player can shoot with, see PlayerGun::ShowWeapons
    enum Weapons : u8 {
        kHasMissiles = 0x02,
        kHasSuperMissile = 0x04,
        kHasIceShot = 0x08,
        kHasChargedIceShot = 0x10,
        kHasFireShot = 0x20,
        kHasChargedFireShot = 0x40,
        kHasThunderShot = 0x80,
    };

    // the number of the highest bit of mModes, 0 without any
    [[gnu::always_inline]] s32 GetMode() const {
        for (s32 i = 8; i > 0; i--) {
            if (mModes & (1u << i))
                return i;
        }
        return 0;
    }

    u8 _0000[0x0C];
    u32 mTierFlags;       // 0x0C, the highest bit counts: 0 to 3
    Matrix34 mMapPlace;   // 0x10, of the room on the map
    u64 mRoom[2];         // 0x40, id of the room the player is in
    s32 mNeighbourCount;  // 0x50
    Guid* mNeighbours;    // 0x58, ids of rooms
    u8 _0060[0x98 - 0x60];
    u32 mModes;  // 0x98, what the player does, one bit each; 2 and 4 don't allow to grapple
    // what the display shows of the aiming
    f32 mStickX;               // 0x9C
    f32 mStickY;               // 0xA0
    bool mStickOn;             // 0xA4
    u32 mHovered;              // 0xA8, handle, as those below
    u32 mHoveredPart;          // 0xAC
    OptionalPoint mHoveredAt;  // 0xB0
    u8 _00C0[0x100 - 0xC0];
    u32 mTarget;              // 0x100, the locked one; of the bike the last one in mBikeAcquired
    u32 mTargetPart;          // 0x104
    OptionalPoint mTargetAt;  // 0x108
    PointList mPoints;        // 0x118
    u8 _0128[8];
    u32 mPicked;              // 0x130
    u32 mPickedPart;          // 0x134
    OptionalPoint mPickedAt;  // 0x138
    OptionalPoint mAimAt;     // 0x148
    u8 _0158[0xCA8 - 0x158];
    // each a TargetList, see game/BikeProjectile.h
    u8 mBikeUnkCA8[0x5A8];    // 0x0CA8
    u8 mBikeAcquired[0x5A8];  // 0x1250
    u8 mBikeTargets[0x5A8];   // 0x17F8
    u8 _1DA0[0x20D8 - 0x1DA0];
    u32 mPlace;  // 0x20D8, id of the place on the map, see MapDirectory::FindPlace
    u8 _20DC[0x20F0 - 0x20DC];
    u32 mCurrent[3];       // 0x20F0, handles, the first one that is set counts
    u8 mWeapons;           // 0x20FC
    u32 mWantedSubWeapon;  // 0x2100, a PlayerGun::SubWeapon
    u32 mUnk2104;          // 0x2104, a number of the gun that comes with it
    u8 _2108[0x2138 - 0x2108];
    u32 mHoveredFlags;  // 0x2138
    u32 mTargetFlags;   // 0x213C
    u8 _2140;
    // each a bool that is read as a byte
    u8 mIsHeld;  // 0x2141
    u8 _2142;
    u8 mIsLocked;    // 0x2143
    u8 mIsMulti;     // 0x2144
    u8 mIsHovering;  // 0x2145
};
OFFSET_ASSERT(PlayerState, mWeapons, 0x20FC);
OFFSET_ASSERT(PlayerState, mUnk2104, 0x2104);
OFFSET_ASSERT(PlayerState, mRoom, 0x40);
OFFSET_ASSERT(PlayerState, mPoints, 0x118);
OFFSET_ASSERT(PlayerState, mCurrent, 0x20F0);
OFFSET_ASSERT(PlayerState, mTargetFlags, 0x213C);
OFFSET_ASSERT(PlayerState, mPicked, 0x130);
OFFSET_ASSERT(PlayerState, mBikeUnkCA8, 0xCA8);
OFFSET_ASSERT(PlayerState, mIsHovering, 0x2145);
OFFSET_ASSERT(PlayerState, mPlace, 0x20D8);

// 0x7100B1FC28, the number of the highest tier flag, -1 without any
s32 GetPlayerTier(PlayerState* player) __asm__("Fn_7100B1FC28");

// numbers that wait to be handled in turn
struct GameEventQueue {
    enum : u32 {
        kGameLoaded = 0,
        kDialogText = 11,   // the first text waits for the dialog
        kMovieLoaded = 22,  // the level is a movie
    };

    void Push(u32 event) __asm__("Fn_710075FE30");  // 0x710075FE30
    // 0x71002CA6D0, puts `count` copies of a handle {number, owner} in front of the one at `index`
    void Insert(s64 index, u64 count, const void* handle, u64 unk) __asm__("Fn_71002CA6D0");

    void* mHandles;  // 0x00, ring buffer
    u64 mHead;       // 0x08
    u64 mTail;       // 0x10
    s32 mCapacity;   // 0x18
    s32 mCount;      // 0x1C
};
SIZE_ASSERT(GameEventQueue, 0x20);

struct GameSession {
    enum PauseMenu : u32 {
        kPauseMenuClosed = 0,
        kPauseMenuOpen = 1,
        kPauseMenuCovers = 2,  // the windows below it are not drawn
    };

    Matrix34 mPlayerMatrix;  // 0x000, for the map
    u8 _030[0x70 - 0x30];
    Matrix34 mHudPlane;      // 0x070, on which the display is; also for GetPointerPosition
    Matrix34 mHudEye;        // 0x0A0
    Matrix34 mHudEyeOffset;  // 0x0D0, moves the eye for some marks
    AudioVec3 mVisibleMin;   // 0x100, of the display
    AudioVec3 mVisibleMax;   // 0x10C
    u8 _118[0x168 - 0x118];
    u32 mPauseMenu;                  // 0x168
    u8 _16C[0x1A0 - 0x16C];
    PlayerState* mPlayer;            // 0x1A0, null outside of a game
    u8 _1A8[0x290 - 0x1A8];
    GameEventQueue mEvents;          // 0x290
    u8 _2B0[0x2D8 - 0x2B0];
    HudMessageQueue mMessages;       // 0x2D8
    u8 mSearches[0x4F8 - 0x338];     // 0x338, looks for things around an entity, see ui/TimedQueryAFEEE0.cpp
    u32 mUnk4F8;                     // 0x4F8, 2 to 5 by messages to the hint system
};
OFFSET_ASSERT(GameSession, mPlayer, 0x1A0);
OFFSET_ASSERT(GameSession, mVisibleMin, 0x100);
OFFSET_ASSERT(GameSession, mMessages, 0x2D8);
OFFSET_ASSERT(GameSession, mUnk4F8, 0x4F8);

struct RoomEntry {
    enum : u32 { kWorld = 1 };

    u64 mId[2];  // 0x00
    u8 _010[0x2C - 0x10];
    u32 mKind;  // 0x2C, kWorld: not part of another room
    u8 _030[0xA0 - 0x30];
    u64 mParent[2];  // 0xA0, the room it is part of
    u8 _0B0[0x258 - 0xB0];
};
SIZE_ASSERT(RoomEntry, 0x258);

struct RoomTable {
    s32 mCount;         // 0x00
    RoomEntry* mRooms;  // 0x08
    u64 mStartRoom[2];  // 0x10, stored as the player's room at the end of the game

    // the world a room belongs to, null when it is not known
    [[gnu::always_inline]] const RoomEntry* FindWorld(const u64* room) const {
        const RoomEntry* rooms = mRooms;
        const RoomEntry* end = rooms + mCount;
        if (rooms == end)
            return nullptr;
        for (;;) {
            const RoomEntry* it = rooms;
            while (it->mId[0] != room[0] || it->mId[1] != room[1]) {
                if (++it == end)
                    return nullptr;
            }
            if (it->mKind == RoomEntry::kWorld)
                return it;
            room = it->mParent;
        }
    }
};

// where a saved game starts, the id of a checkpoint or a room; the empty one leaves the choice to the game
struct SaveLocation {
    u64 mId[2];
};
extern const SaveLocation kNoSaveLocation __asm__("g_71013C1A40");  // 0x71013C1A40
extern const u64 kNoRoom[2] __asm__("g_71013C1A40");                // the same constant

class CWorld {
public:
    enum SaveFlags : u32 {
        kSaveKeepRoom = 1,  // the stored room stays, else it becomes the one the player is in
        kSaveAutomatic = 2,  // into the slot's automatic save, else into the one of the save stations
        kSaveSkip = 4,      // nothing is written, GameState::mSaveSkipped is set
    };

    void RequestSave(u64 flags, const SaveLocation* where) __asm__("_ZN6CWorld11RequestSaveEjPK12SaveLocation");  // 0x710082ADA0
};

// what became of the save that CWorld::RequestSave has asked for
struct SaveRequestState {
    void* mRequest;  // 0x000, null when it is done
    u8 _008[0x652 - 8];
    bool mFailed;  // 0x652
};
inline const SaveRequestState* GetSaveRequestState(StateContext* ctx) {
    return (const SaveRequestState*)&((EntityWorld*)ctx)->mSaveRequest;
}
