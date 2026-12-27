// Makes the state of a game from save data: everything starts empty and is filled by reading the data. When that
// worked, the game starts in the level that was saved. Called by 0x710071E9A4. Names are guesses.
#include "game/GameStateParts.h"

struct BitReader;  // of the save data

void ReadSaveData(GameState* state, BitReader* data, u32 version) __asm__("Fn_710071F59C");  // 0x710071F59C
void PrepareState(GameState* state) __asm__("Fn_710071EE0C");                             // 0x710071EE0C

// mStart of a GameState with a checkpoint that is made and moved here
struct StartWithCheckpoint {
    SavedLevelId mFrom;
    TKeyedPtr<GameState> mCheckpoint;
};
SIZE_ASSERT(StartWithCheckpoint, sizeof(GameStart));

// the last members of a GameState, which are set together
struct StateEnd {
    struct Flags {
        bool mUnk0;
        bool mReadFailed;
        bool mSaveSkipped;
        bool mUnk3;
    };
    bool mHasMapDirectory;
    MapDirectory* mMapDirectory;
    Flags mFlags;
};
struct StateTail {
    u8 _00000[0x81C18];
    StateEnd mEnd;  // 0x81C18
};

void LoadGameState(GameState* state, BitReader* data, const RoomsHandle* rooms, u32 version,
                   const TKeyedPtr<ItemCounts>& itemCounts)
    __asm__("_Z10Init71EAA0P10Self71EAA0PvS1_jRK9TKeyedPtrIvE");

// 0x710071EAA0
void LoadGameState(GameState* state, BitReader* data, const RoomsHandle* rooms, u32 version,
                   const TKeyedPtr<ItemCounts>& itemCounts) {  // hot 10000
    ClearSaveData(state);
    auto& start = (StartWithCheckpoint&)state->mStart;
    start.mFrom.mLevel = {};
    start.mFrom.mSaveSlot = GameStart::kNoSlot;
    new (&start.mCheckpoint) TKeyedPtr<GameState>();
    IdOf(state->mLevel) = {};
    state->mLevelTag = kNoModule;
    IdOf(state->mSavedLevel) = {};
    new (&state->mUnk7F5A8) TextSlot(kUnkEmptyText);
    state->mSession = nullptr;
    SetRooms(&state->mRooms, rooms);
    ClearVariables(state);
    new (&state->mUnk7F630) TextSlot(nullptr);
    ClearSystemData(&state->mSystemData);
    new (&state->mItemCounts) TKeyedPtr<ItemCounts>(itemCounts);
    StateEnd* end = &((StateTail*)state)->mEnd;
    end->mHasMapDirectory = false;
    end->mMapDirectory = nullptr;
    end->mFlags = {};
    ReadSaveData(state, data, version);
    if (end->mFlags.mReadFailed)
        return;  // cold
    {
        StartWithCheckpoint saved{{IdOf(state->mSavedLevel), GameStart::kNoSlot}, TKeyedPtr<GameState>()};
        start.mFrom = saved.mFrom;
        // start.mCheckpoint.MoveFrom(saved.mCheckpoint), written out for the profile
        TKeyedPtr<GameState>& to = start.mCheckpoint;
        TKeyedPtr<GameState>& from = saved.mCheckpoint;
        if (to.mPtr != from.mPtr) {
            if (__atomic_sub_fetch(&to.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 100
                to.mOwner->Destroy();         // cold
            to.mPtr = from.mPtr;              // cold
            to.mOwner = from.mOwner;          // cold
            from.mPtr = nullptr;              // cold
            from.mOwner = &gEmptyKeyedObject;  // cold
            from.mOwner->AddRef();            // cold
        }
    }
    IdOf(state->mLevel) = IdOf(state->mSavedLevel);
    PrepareState(state);
    WriteSaveData(state);
}
