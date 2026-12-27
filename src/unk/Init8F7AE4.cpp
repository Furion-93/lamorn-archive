// Makes the state of a new game in a level: the module that knows the level adds the player and the map directory, and
// the map directory says which difficulty is the usual one. Called by 0x71008F79FC. Names are guesses.
#include "game/GameStateParts.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

// The functions that make something return it in memory, so these types need a destructor.
struct MadeSession {
    ~MadeSession();
    GameSession* mSession;
};
MadeSession MakeSession(MaybePart* player, MaybePart* unk1A8) __asm__("Fn_710071EEB0");  // 0x710071EEB0, takes both

struct MadeItemCounts {
    ~MadeItemCounts();
    ItemCounts* mCounts;
    RefCounted* mOwner;
};
MadeItemCounts MakeItemCounts() __asm__("Fn_710071E820");  // 0x710071E820

struct MapDirectoryCalls {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual const EnumRef* GetUsualDifficulty();  // +0x40
};
struct MadeMapDirectory {
    ~MadeMapDirectory();
    bool mHas;                      // 0x00
    MapDirectoryCalls* mDirectory;  // 0x08
};
struct ModuleTag;  // the number itself, not a pointer
MadeMapDirectory MakeMapDirectory(ModuleTag* module) __asm__("_Z9Get8F7DF0P9Obj8F7DF0");  // 0x71008F7DF0

extern void* gModuleRegistry __asm__("g_7101874DF8");                               // 0x7101874DF8
s32 GetLevelTag(void* registry, const u64* level) __asm__("Fn_71008F7D3C");         // 0x71008F7D3C
void InitVariables(GameVariableTable* variables) __asm__("Fn_71008F7DA0");          // 0x71008F7DA0
// 0x71008F7E5C, frees the old table
void SetVariables(GameVariableTable** variables, GameVariableTable* table) __asm__("Fn_71008F7E5C");

void StartGameState(GameState* state, const RoomsHandle* rooms, GameStart* start)
    __asm__("_Z10Init8F7AE4P10Self8F7AE4PvP10Desc8F7AE4");

[[gnu::always_inline]] static inline MadeSession MakeSessionOf(const s32& module) {
    MaybePart player = MakePlayerState((u32)module);
    MaybePart unk1A8 = MakeUnk1A8((u32)module);
    return MakeSession(&player, &unk1A8);
}

// 0x71008F7AE4
void StartGameState(GameState* state, const RoomsHandle* rooms, GameStart* start) {
    ClearSaveData(state);
    new (&state->mStart) GameStart(*start);
    IdOf(state->mLevel) = IdOf(start->mLevel);
    state->mLevelTag = GetLevelTag(gModuleRegistry, state->mLevel);
    IdOf(state->mSavedLevel) = IdOf(state->mLevel);
    new (&state->mUnk7F5A8) TextSlot(kUnkEmptyText);
    new (&state->mSession) MadeSession(MakeSessionOf(state->mLevelTag));
    SetRooms(&state->mRooms, rooms);
    ClearVariables(state);
    new (&state->mUnk7F630) TextSlot(nullptr);
    ClearSystemData(&state->mSystemData);
    new (&state->mItemCounts) MadeItemCounts(MakeItemCounts());
    auto* module = (ModuleTag*)(u64)(u32)state->mLevelTag;
    auto* made = new (&state->mHasMapDirectory) MadeMapDirectory(MakeMapDirectory(module));
    *(u32*)&state->mUnk81C28 = 0;
    auto* variables = (GameVariableTable*)operator new(0xE0, "NA(0)", nullptr);
    InitVariables(variables);
    SetVariables(&state->mVariables, variables);
    if (MapDirectoryCalls* directory = made->mDirectory) {
        const EnumRef* difficulty = directory->GetUsualDifficulty();
        state->mChosenDifficulty = *difficulty;
        state->mDifficulty = *difficulty;
    }
    WriteSaveData(state);
}
