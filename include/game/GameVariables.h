#pragma once
// The game variables: numbers that belong to the whole game and that components read, change and wait for. Every
// variable is an entry of the enum asset 4bff5691. The maximum also tells whether the player has the thing at all: the
// script function HasBikeBoostAbility only checks that it is not 0. Names are guesses.
#include "types.h"
#include "util/DelegateList.h"
#include "util/NameHash.h"
#include "util/RefCounted.h"
#include "util/SortedSearch.h"

struct StateContext;

struct GameVariableRef {
    static constexpr u32 kNone = kNoNameHash;  // the empty reference

    bool IsNone() const { return mId == kNone; }

    u32 mId;       // 0x00, key into the table of the game variables
    u8 _04[0x10];
};
SIZE_ASSERT(GameVariableRef, 0x14);

struct GameVariable {
    f32 mValue;           // 0x00, from 0 to mMaximum
    u8 _04[8];
    f32 mMaximum;         // 0x0C, from 0 to mHighestMaximum
    f32 mHighestMaximum;  // 0x10
    u8 _14[4];
};
SIZE_ASSERT(GameVariable, 0x18);

// functions that want to know about a change, called with the variable, the new and the old number
struct GameVariableListeners : DelegateList<void(const GameVariableRef* variable, f32 now, f32 old)> {
    void Notify(const GameVariableRef* variable, f32 now, f32 old)
        __asm__("_ZN15DelegateListPFF6InvokeEPvff");  // 0x7100EC74E8
    [[gnu::always_inline]] void NotifyInline(const GameVariableRef* variable, f32 now, f32 old) {
        CallAll(mHead, variable, now, old);
    }
};

// All game variables, sorted by their id. Changes are ignored for a variable that is not in the table.
struct GameVariableTable {
    void SetValue(const GameVariableRef& variable, f32 value);    // 0x710027F1E8
    void SetValue(const GameVariableRef& variable, s32 value);    // 0x7100370864
    bool Add(const GameVariableRef& variable, f32 amount);        // 0x710020DAC8, returns whether the value has changed
    bool Subtract(const GameVariableRef& variable, f32 amount);   // 0x7100533A98
    bool Subtract(const GameVariableRef& variable, s32 amount);   // 0x71005D6EF8
    void SetMaximum(const GameVariableRef& variable, f32 value);  // 0x7100370D38
    void SetMaximum(const GameVariableRef& variable, s32 value);  // 0x7100370D30
    s32 GetMaximum(const GameVariableRef& variable) const;        // 0x71004DB13C, rounded; 0 without the variable
    s32 GetHighestMaximum(const GameVariableRef& variable) const;  // 0x7100EC7694, the same way
    s32 GetValue(const GameVariableRef& variable) const __asm__("_ZN11Owner7BBE1C4FindEPKj");       // 0x71007BBE1C, too
    f32 GetExactValue(const GameVariableRef& variable) const __asm__("_ZN11Table59C9E84FindEPKj");  // 0x710059C9E8

    // null without the variable
    [[gnu::always_inline]] GameVariable* Find(const GameVariableRef& variable) const {
        GameVariableRef* keys = mKeys;
        GameVariableRef* end = keys + mCount;
        GameVariableRef* first = LowerBoundIf(
            keys, mCount, [&](const GameVariableRef& key) { return key.mId < variable.mId; });
        if (first == end || variable.mId < first->mId || !mValues)
            return nullptr;
        return &mValues[first - keys];
    }
    bool IsSet(const GameVariableRef& variable) const __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");  // 0x71005339D0
    // not the empty reference, in the table and more than 0: how the game stores that the player has an item
    [[gnu::always_inline]] bool IsSetInline(const GameVariableRef& variable) const {
        if (variable.IsNone())
            return false;
        const GameVariable* found = Find(variable);
        return found && found->mValue > 0.0f;
    }
    // the same with the search from the first to the last key instead of over their number
    [[gnu::always_inline]] bool IsSetInRange(const GameVariableRef& variable) const {
        GameVariableRef *end, *first, *at;
        s64 left;
        if (variable.IsNone())
            goto none;
        end = mKeys + mCount;  // count 50000
        if (mCount < 1)        // count 50000
            goto empty;        // count 50000
        at = mKeys;            // count 50000
        left = (u64)((u8*)end - (u8*)mKeys) / sizeof(GameVariableRef);  // count 50000
        do {
            s64 half = (u64)left >> 1;         // count 50000
            GameVariableRef* mid = at + half;  // count 50000
            if (mid->mId < variable.mId) {     // count 50000
                at = mid + 1;                  // count 50000
                left += ~half;                 // count 50000
            } else {
                left = half;  // count 50000
            }
        } while (left > 0);  // count 50000
        first = at;          // count 50000
    search:
        if (end == first)  // count 50000
            goto none;     // count 50000
        if (variable.mId >= first->mId)  // count 50000
            goto found;                  // count 50000
    none:
        return false;  // count 50000
    empty:
        first = mKeys;  // cold
        goto search;    // cold
    found:
        if (!mValues)   // cold
            goto none;  // cold
        return mValues[first - mKeys].mValue > 0.0f;  // cold
    }
    [[gnu::always_inline]] s32 GetValueInline(const GameVariableRef& variable) const {
        f32 rounded = 0.5f;
        if (const GameVariable* found = Find(variable))
            rounded = found->mValue + 0.5f;
        return (s32)__builtin_floorf(rounded);
    }
    [[gnu::always_inline]] s32 GetMaximumInline(const GameVariableRef& variable) const {
        f32 rounded = 0.5f;
        if (const GameVariable* found = Find(variable))
            rounded = found->mMaximum + 0.5f;
        return (s32)__builtin_floorf(rounded);
    }
    // a number of the variable with `add` on top, or `add` alone without the variable: for functions that never ran
    [[gnu::always_inline]] f32 ReadRare(const GameVariableRef& variable, f32 GameVariable::* number, f32 add) const {
        const GameVariableRef *end, *first, *at;
        u32 wanted;
        s64 left;
        f32 value;
        end = mKeys + mCount;  // count 50000
        if (mCount < 1)        // count 50000
            goto empty;        // count 50000
        wanted = variable.mId;  // count 50000
        at = mKeys;            // count 50000
        left = (u64)((u8*)end - (u8*)mKeys) / sizeof(GameVariableRef);  // count 50000
        do {
            s64 half = (u64)left >> 1;               // count 50000
            const GameVariableRef* mid = at + half;  // count 50000
            if (mid->mId < wanted) {                 // count 50000
                at = mid + 1;                        // count 50000
                left += ~half;                       // count 50000
            } else {
                left = half;  // count 50000
            }
        } while (left > 0);  // count 50000
        first = at;          // count 50000
    search:
        if (end == first)  // count 50000
            goto none;     // count 50000
        if (variable.mId >= first->mId)  // count 50000
            goto found;                  // count 50000
    none:
        value = add;  // count 50000
    done:
        return value;  // count 50000
    empty:
        first = mKeys;  // cold
        goto search;    // cold
    found:
        if (!mValues)   // cold
            goto none;  // cold
        value = mValues[first - mKeys].*number;  // cold
        if (add != 0.0f)  // cold
            value += add;  // cold
        goto done;  // cold
    }

    GameVariableListeners mOnValueChanged;    // 0x00
    GameVariableListeners mOnMaximumChanged;  // 0x18
    u8 _30[0x18];
    s32 mCount;                               // 0x48
    GameVariableRef* mKeys;                   // 0x50
    u8 _58[8];
    GameVariable* mValues;                    // 0x60
    u8 _68[8];
    s32 mNumFixedMaximums;                    // 0x70, variables whose maximum stays as it is
    u8 _74[0xB8 - 0x74];
    GameVariableRef* mFixedMaximums;          // 0xB8
};
OFFSET_ASSERT(GameVariableTable, mCount, 0x48);
OFFSET_ASSERT(GameVariableTable, mFixedMaximums, 0xB8);

struct GameSession;
struct RoomTable;
struct ItemCounts;
struct MapDirectory;
struct GameState;

// a state to go back to, null when there is none
struct Checkpoint {
    GameState* mState;         // 0x00
    TRef<RefCounted> mOwner;   // 0x08
};

// where a game starts (0x28 bytes)
struct GameStart {
    static const u32 kNoSlot = (u32)-1;

    u64 mLevel[2];                 // 0x00, id of the level's asset, or of a movie's
    u32 mSaveSlot;                 // 0x10, kNoSlot: not from a save file
    Checkpoint mCheckpoint;        // 0x18
};

// begins with a text; the rest is not known
struct TextSlot {
    explicit TextSlot(const char* text) : mText(text), mUnk08() {}

    const char* mText;  // 0x00
    u64 mUnk08[4];
};
SIZE_ASSERT(TextSlot, 0x28);

// What belongs to the player and not to one game: every state has a copy, and it is written in front of the games of a
// save file, between the tags 'SYST' and 'SYND'.
struct SystemData {
    u32 mLastSlot;                // 0x0000, the slot of the save file that was used last
    u8 _0004[0x25B0 - 4];
};
SIZE_ASSERT(SystemData, 0x25B0);

struct GameState {
    static constexpr u32 kSaveDataSize = 0x7F54F;

    u32 mSaveDataSize;              // 0x00000
    u8 mSaveData[kSaveDataSize];    // 0x00004, the state as it is written to a save file
    u32 mSaveVersion;               // 0x7F554
    GameStart mStart;               // 0x7F558
    u64 mLevel[2];                  // 0x7F580, id of the level's asset, or of a movie's
    s32 mLevelTag;                  // 0x7F590, of the module that knows the level
    u32 mSavedLevel[4];             // 0x7F594, the one that is written to the save data
    TextSlot mUnk7F5A8;             // 0x7F5A8
    GameSession* mSession;          // 0x7F5D0
    RoomTable* mRooms;              // 0x7F5D8
    class RefCounted* mRoomsOwner;  // 0x7F5E0
    void* mUnk7F5E8;                // 0x7F5E8
    GameVariableTable* mVariables;  // 0x7F5F0
    f64 mPlayTimeAtStart;           // 0x7F5F8, seconds
    f64 mPlayTime;                  // 0x7F600
    GameVariableRef mChosenDifficulty;  // 0x7F608, of another enum; the damage factors are for it
    GameVariableRef mDifficulty;    // 0x7F61C, of the same enum
    TextSlot mUnk7F630;             // 0x7F630
    SystemData mSystemData;         // 0x7F658
    ItemCounts* mItemCounts;        // 0x81C08
    class RefCounted* mItemCountsOwner;  // 0x81C10
    bool mHasMapDirectory;          // 0x81C18
    MapDirectory* mMapDirectory;    // 0x81C20
    bool mUnk81C28;                 // 0x81C28
    bool mReadFailed;               // 0x81C29, the save data could not be used (a guess)
    bool mSaveSkipped;              // 0x81C2A, see CWorld::RequestSave
    bool mUnk81C2B;                 // 0x81C2B
};
OFFSET_ASSERT(GameState, mStart, 0x7F558);
OFFSET_ASSERT(GameState, mLevel, 0x7F580);
OFFSET_ASSERT(GameState, mSavedLevel, 0x7F594);
OFFSET_ASSERT(GameState, mSession, 0x7F5D0);
OFFSET_ASSERT(GameState, mVariables, 0x7F5F0);
OFFSET_ASSERT(GameState, mDifficulty, 0x7F61C);
OFFSET_ASSERT(GameState, mItemCounts, 0x81C08);
OFFSET_ASSERT(GameState, mSaveSkipped, 0x81C2A);
GameVariableTable* GetVariables(GameState* state) __asm__("Fn_710027F348");  // 0x710027F348
struct GameStateHolder {
    u8 _00[8];
    GameState* mState;  // 0x08
};
struct GameContext {
    u8 _00[0x10];
    GameStateHolder* mGame;  // 0x10
};

inline GameState* GetState(StateContext* ctx) {
    return ((GameContext*)ctx)->mGame->mState;
}
struct EntityWorld;
inline GameState* GetState(EntityWorld* world) { return GetState((StateContext*)world); }
inline GameVariableTable* GetGameVariables(StateContext* ctx) {
    return ((GameContext*)ctx)->mGame->mState->mVariables;
}
