#pragma once
// What the two ways to make a GameState share: a new game (unk/Init8F7AE4.cpp) and one from save data
// (unk/Init71EAA0.cpp). Names are guesses.
#include "game/GameSession.h"
#include "game/MapDirectory.h"
#include "util/KeyedSharedPtr.h"
#include "util/PlacementNew.h"

extern "C" void* memset(void* dst, int value, size_t size);

// the id of a level as one value; the two words of GameStart::mLevel and the like
struct LevelId {
    u32 mWords[4];
};
// a level and a slot, the beginning of a GameStart
struct SavedLevelId {
    LevelId mLevel;
    u32 mSaveSlot;
};
template <typename T>
[[gnu::always_inline]] static inline LevelId& IdOf(T (&level)[sizeof(LevelId) / sizeof(T)]) {
    return (LevelId&)level;
}

struct ModulePart {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

// a part of the session that the module of the level may make
struct MaybePart {
    MaybePart() : mHas(false), mPart(nullptr) {}
    ~MaybePart() {
        if (mHas && mPart)
            mPart->Delete();
    }

    bool mHas;          // 0x00
    ModulePart* mPart;  // 0x08
};
MaybePart MakePlayerState(u64 module) __asm__("_Z18QueryModuleA71EF10j");  // 0x710071EF10
MaybePart MakeUnk1A8(u64 module) __asm__("_Z18QueryModuleB71EF80j");       // 0x710071EF80, GameSession + 0x1A8

struct RoomsHandle;  // the table of the rooms with its owner

static constexpr s32 kNoModule = 0x4C564E49;  // 'INVL' read from the end: no module knows the level

u32 GetSaveVersion() __asm__("Fn_71002CA6C8");                                    // 0x71002CA6C8, 0x35
void SetRooms(RoomTable** rooms, const RoomsHandle* from) __asm__("Fn_710071ED6C");  // 0x710071ED6C
void ClearSystemData(SystemData* data) __asm__("Fn_710071ED48");                  // 0x710071ED48
void WriteSaveData(GameState* state) __asm__("Fn_71002CA574");                    // 0x71002CA574, into mSaveData

extern const char kUnkEmptyText[] __asm__("g_71013BF994");  // 0x71013BF994, "", another one than kEmptyText

// an empty save data block of this version
[[gnu::always_inline]] static inline void ClearSaveData(GameState* state) {
    state->mSaveDataSize = GameState::kSaveDataSize;
    memset(state->mSaveData, 0, sizeof(state->mSaveData));
    state->mSaveVersion = GetSaveVersion();
}

// no variables yet and no difficulty
[[gnu::always_inline]] static inline void ClearVariables(GameState* state) {
    state->mVariables = nullptr;
    state->mUnk7F5F8[0] = 0;
    state->mUnk7F5F8[1] = 0;
    state->mChosenDifficulty = kEmptyPlace;
    state->mDifficulty = kEmptyPlace;
}
