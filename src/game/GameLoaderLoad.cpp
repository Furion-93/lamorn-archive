// GameLoader::Load: one step of loading a game. mStep says which; a step that has to wait returns and is tried again
// with the next call, the others go on by themselves or with the next call as in the original. Names are guesses.
#include "util/InlineFreeCold.h"

#include "game/GameLoaderParts.h"

#include "audio/AudioSlot.h"
#include "audio/AudioStream.h"
#include "game/GameSession.h"
#include "res/AppResources.h"
#include "util/PlacementNew.h"

#define INLINE [[gnu::always_inline]] static inline

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void CopyMemory(void* to, const void* from, size_t size) __asm__("memcpy");  // as a call

namespace nn {
namespace os {
struct ReaderWriterLockType;
void AcquireReadLock(ReaderWriterLockType* lock);
void ReleaseReadLock(ReaderWriterLockType* lock);
}  // namespace os
}  // namespace nn

// --- counted handles ---------------------------------------------------------------------------------------

// `to = move(from)` for a handle that was just made
template <typename T, typename U>
INLINE void MoveHandle(THandle<T>& to, THandle<U>& from) {
    if (to.mData == from.mData)
        return;
    to.mObj->Release();
    to.mData = from.mData;
    to.mObj = from.mObj;
    from.mData = nullptr;
    from.mObj = &gNullResource;
    from.mObj->AddRef();
}

THandle<RoomTable>& AssignRooms(RoomTable** rooms, const THandle<RoomTable>& other) __asm__("Fn_7100EC91F0");
// `to = from`
void AssignCheckpoint(Checkpoint* to, const Checkpoint* from) __asm__("_ZN14KeyedRefA550D4aSERKS_");  // 0x7100A550D4

// --- music -------------------------------------------------------------------------------------------------

extern const Mtx34 kIdentity __asm__("g_71013C0168");  // 0x71013C0168
void FinishAudioSlot(const u32* voice);                // 0x71000A3E40
void StopAllSounds() __asm__("Fn_710023842C");         // 0x710023842C

// gAudioSlotCount (0x7101833118) and gAudioSlots (0x7101833120) as one object
struct AudioSlotTable {
    s32 mCount;
    AudioSlot mSlots[128];
};
extern AudioSlotTable gAudioSlotTable __asm__("gAudioSlotCount");

INLINE void StartMusic(const AssetRef& music) {
    StreamSource source(music);
    // the defaults of the header are those of a sound at a place
    AudioStreamParams params;
    params.mUnk10 = (u32)-1;
    params.mFlags = 0x100;
    params.mFlags1C = 2;
    params.mRadius = 0.0f;
    CopyMemory(&params.mTransform, &kIdentity, sizeof(kIdentity));
    StartAudioStream(&source, &params);  // what it returns is not kept
}

// the asset may be unloaded again
INLINE void Unlock(AssetRef& asset) {
    AssetObject* object = asset.mObj;
    if (__atomic_sub_fetch(&object->mLockCount, 1, __ATOMIC_SEQ_CST) == 0 &&
        __atomic_load_n(&object->mPayload, __ATOMIC_ACQUIRE)) {
        if (AssetPayload* payload = __atomic_exchange_n(&object->mPayload, nullptr, __ATOMIC_ACQUIRE))
            FreePayload(object, payload);
    }
    asset.mLocked = false;
}

INLINE void StopMusic(GameLoader& loader) {
    u32 voice = loader.mMusicVoice;
    if (voice == (u32)-1)
        return;
    const AudioSlot& slot = gAudioSlotTable.mSlots[voice & 0x7F];
    if ((u32)slot.mId != voice || slot.mFlags & 0x10)
        return;
    FinishAudioSlot(&loader.mMusicVoice);
    loader.mMusic.mData = nullptr;
    loader.mMusicVoice = (u32)-1;
    if (loader.mMusic.mAsset.mLocked)
        Unlock(loader.mMusic.mAsset);
}

// --- the state of the game -----------------------------------------------------------------------------------

extern AppResources* gAppResources;  // 0x7101874DD8
// 0x71007C8C2C, TaskGroup::Wait, true when every task in the mask is done
bool WaitForTasks(TaskGroup* tasks, u32 mask) __asm__("_ZN9TaskGroup4WaitEj");

// "GamePreloadIOWin"
class GamePreload;
extern GamePreload* gGamePreload __asm__("g_71018822B0");               // 0x71018822B0
bool UpdatePreload(GamePreload* preload) __asm__("Fn_7100EA628C");      // 0x7100EA628C, true when it is through

THandle<RoomTable> MakeRoomTable() __asm__("Fn_71008D4C50");            // 0x71008D4C50, an empty one

// the pointer that owns what a callee has made
template <typename T>
struct Made {
    explicit Made(T* object) : mObject(object) {}
    Made(Made&& other) : mObject(other.mObject) { other.mObject = nullptr; }
    ~Made() {}

    T* mObject;
};
Made<SaveFileTask> MakeSaveFileTask() __asm__("Fn_71009B2BF0");         // 0x71009B2BF0

void ReadSaveData(GameState* state) __asm__("Fn_7100BB4558");           // 0x7100BB4558, of the state itself
// what 0x7100979BD8 makes: the state and whether there is one
struct NewState {
    ~NewState() __asm__("Fn_7100041148");                               // 0x7100041148

    bool mHas;
    GameState* mState;
};
// 0x7100979BD8, a state for the level, with things from the old one when both belong to the same module
NewState MakeState(GameState* old, const GameStart* start, s32 kind) __asm__("Fn_7100979BD8");
void MoveState(GameStateHolder* to, NewState* from) __asm__("Fn_71008F78A4");               // 0x71008F78A4
void TellModuleOfState(GameState* state) __asm__("_Z19DispatchByKey978F70P9Ctx978F70");     // 0x7100978F70
void PrepareState(GameState* state) __asm__("Fn_710071EE0C");                               // 0x710071EE0C

INLINE void FillState(GameLoader& loader) {
    GameStateHolder* game = loader.mGame.mData;
    const GameStart& start = loader.mStart;
    if (loader.mSaveFile) {
        loader.mSaveFile->StartGame(&loader.mGame, &start);
        loader.mSaveFile.Reset(nullptr);
    } else if (start.mCheckpoint.mState) {
        GameState* state = game->mState;
        CopyMemory(state->mSaveData, start.mCheckpoint.mState->mSaveData, sizeof(state->mSaveData));
        ReadSaveData(state);
    } else if (loader.mFlags.Has(GameLoader::Flags::kNewState)) {
        NewState state = MakeState(game->mState, &start, 0);
        MoveState(loader.mGame.mData, &state);
        TellModuleOfState(state.mState);
    } else {
        GameState* state = game->mState;
        state->mStart.mSaveSlot = start.mSaveSlot;
        state->mStart.mLevel[0] = start.mLevel[0];
        state->mStart.mLevel[1] = start.mLevel[1];
        AssignCheckpoint(&state->mStart.mCheckpoint, &start.mCheckpoint);
        state->mLevel[0] = start.mLevel[0];
        state->mLevel[1] = start.mLevel[1];
    }
    if (loader.mFlags.Has(GameLoader::Flags::kUnkFlag01))
        loader.mGame.mData->mState->mUnk81C2B = true;
}

// --- assets ---------------------------------------------------------------------------------------------------

MaybeAsset LoadAsset(AssetLoader* loader, const AssetEntry* entry) __asm__("Fn_7100BB4750");  // 0x7100BB4750

// asks all of them, so that each goes on
INLINE bool UpdateSources(AssetSources& sources) {
    nn::os::ReaderWriterLockType* lock = (nn::os::ReaderWriterLockType*)sources.mLock;
    nn::os::AcquireReadLock(lock);
    bool done = true;
    for (AssetSourceList *list = sources.mLists, *end = list + sources.mCount; list != end; ++list) {
        s64 count = list->mCount;
        AssetSourceEntry* entries = list->mEntries;
        for (s64 i = 0; i != count; i++)
            done &= entries[i].mSource->Update();
    }
    nn::os::ReleaseReadLock(lock);
    return done;
}

// the owner of a room table; vtable 0x71017BABB0
class RoomTableBox : public RefCounted {
public:
    explicit RoomTableBox(RoomTable* rooms) : mRooms(rooms) {}
    void Unk00() override;
    void Destroy() override;

    RoomTable* mRooms;  // 0x10
};
extern u8 kRoomTableBoxVtable[] __asm__("_ZTV12RoomTableBox");  // 0x71017BABA0, for link.py

struct RoomTablePtr {
    ~RoomTablePtr() __asm__("Fn_7100BB47B8");  // 0x7100BB47B8
    // gives the table away
    [[gnu::always_inline]] THandle<RoomTable> Share() {
        RoomTable* rooms = mRooms;
        mRooms = nullptr;
        if (!rooms)
            return THandle<RoomTable>();
        return THandle<RoomTable>(rooms, new ("NA(0)", nullptr) RoomTableBox(rooms));
    }

    RoomTable* mRooms;
};
RoomTablePtr ReadRoomTable(AssetRef* asset) __asm__("Fn_71009879DC");  // 0x71009879DC

INLINE void ReadUniverse(GameLoader& loader) {
    if (loader.mUniverse.mHas)
        return;
    GameState* state = loader.mGame.mData->mState;
    const AssetEntry* entry = FindAssetByName(&gAssetManager->mSources, "UniverseInfo");
    if (!entry)
        return;
    loader.mUniverse = LoadAsset(gAssetLoader, entry);
    if (!loader.mUniverse.mHas)
        return;
    AssetRef& asset = loader.mUniverse.mAsset;
    if (!asset.mLocked) {
        AcquireAsset(asset.mObj);
        asset.mLocked = true;
    }
    THandle<RoomTable> rooms = ReadRoomTable(&asset).Share();
    AssignRooms(&state->mRooms, rooms);
}

// --- the module the level belongs to ----------------------------------------------------------------------------

extern s32 gStateB;                                              // 0x7101826ED8, the tag of the module in use
void LeaveStateA();                                              // 0x7100E7F8D0
void LeaveStateB();                                              // 0x7100E7FA00
void EnterStateA(s32 tag) __asm__("Fn_7100E7F840");              // 0x7100E7F840
void EnterStateB(GameState* state) __asm__("Fn_7100E7F960");     // 0x7100E7F960
bool IsModuleReady(GameState* state) __asm__("Fn_7100E7FAA0");   // 0x7100E7FAA0
u32 GetModuleFlags() __asm__("Fn_7100E7FB40");                   // 0x7100E7FB40, GameLoader::Flags
Event MakeModuleMessage(s32 tag) __asm__("_Z10InitBADCE0P9ObjBADCE0");     // 0x7100BADCE0, kMessageModule
Event MakeUnk11Message(s32 value) __asm__("_Z10Init27C2D0P9Obj27C2D0");    // 0x710027C2D0, kMessageUnk11
Event MakeLevelEvent(const u64* level) __asm__("_Z10InitA48B00P9ObjA48B00");  // 0x7100A48B00, kind 2

INLINE void ChangeModule(GameLoader& loader, EventQueue* commands) {
    GameState* saved = GetSavedGame(loader);
    s32 tag = saved ? saved->mLevelTag : GetAssetTag(loader.mStart.mLevel);
    if (gStateB != tag) {
        LeaveStateB();
        LeaveStateA();
        loader.mFlags.mBits |= GameLoader::Flags::kUnkFlag01 | GameLoader::Flags::kNewState;
    }
    EnterStateA(tag);
    commands->PushBack(MakeModuleMessage(tag));
    if (LoadingScreen* screen = gLoadingScreen) {
        Event event = MakeLevelEvent(saved ? saved->mLevel : loader.mStart.mLevel);
        if (screen->mInput)
            screen->mInput->Post(event);
    }
}

// --- worlds -------------------------------------------------------------------------------------------------------

struct AssetId {
    bool IsSet() const { return (mWords[0] | mWords[1]) != 0; }

    u64 mWords[2];
};
struct AssetNames;
extern AssetNames* gAssetNames __asm__("gAppResUnk18");  // 0x7101874DF8, the same object as gTypeRegistry
AssetId FindAssetId(AssetNames* names, const char* name) __asm__("_Z9GetEA59E0P9ObjEA59E0Ph");  // 0x7100EA59E0
// 0x7100938A20, only one that belongs to the module
AssetId FindAssetIdOf(AssetNames* names, const char* name, u64 tag) __asm__("_Z9Get938A20P9Obj938A20mmf");
String Concat(const char* first, const String& second) __asm__("Fn_7100DA5F30");                // 0x7100DA5F30
extern const String gGameFlowName __asm__("g_7101874D98");  // 0x7101874D98, without the tag of the module

// a tag as a text of up to four letters
INLINE u64 GetTagLength(const char* tag) {
    if (!tag[0])
        return 0;
    if (!tag[1])
        return 1;
    if (!tag[2])
        return 2;
    return tag[3] ? 4 : 3;
}

// a StringBuffer with its characters
struct TextBuffer {
    char* Text() { return (char*)(this + 1); }

    u64 mCapacity;
    s32 mRefCount;
};
INLINE TextBuffer* NewText(u64 capacity) {
    TextBuffer* buffer = (TextBuffer*)new ("NA(0)", nullptr) char[capacity + sizeof(TextBuffer)];
    buffer->mCapacity = capacity;
    buffer->mRefCount = 1;
    return buffer;
}

struct TagString : String {
    [[gnu::always_inline]] explicit TagString(const s32& tag) {
        const char* text = (const char*)&tag;
        u64 length = GetTagLength(text);
        TextBuffer* buffer = NewText(length + 1);
        mData = buffer->Text();
        mBuffer = (StringBuffer*)buffer;
        mLength = length;
        if (length)
            CopyMemory(buffer->Text(), text, length);
        buffer->Text()[length] = 0;
    }
};

// `text += tail` as AppendString4BA644 (util/StringAppend4BA644.cpp) does it
INLINE void Append(String& text, const String& tail) {
    u64 need = text.mLength + tail.mLength + 1;
    TextBuffer* old = (TextBuffer*)text.mBuffer;
    if (!old || old->mRefCount != 1 || old->mCapacity < need) {
        u64 capacity = need;
        if (old && old->mCapacity < need) {
            capacity = old->mCapacity > 8 ? old->mCapacity : 8;
            while (capacity < need)
                capacity *= 2;
        }
        TextBuffer* buffer = NewText(capacity);
        for (u64 i = 0; i != text.mLength; i++)
            buffer->Text()[i] = text.mData[i];
        buffer->Text()[text.mLength] = 0;
        if (old && __atomic_sub_fetch(&old->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
            Free(old);
        text.mData = buffer->Text();
        text.mBuffer = (StringBuffer*)buffer;
    }
    char* end = (char*)text.mData + text.mLength;
    for (u64 i = 0; i != tail.mLength; i++)
        end[i] = tail.mData[i];
    text.mLength += tail.mLength;
    ((char*)text.mData)[text.mLength] = 0;
}

INLINE String Join(const String& first, const String& second) {
    String text = first;
    if (text.mBuffer)
        __atomic_add_fetch(&text.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    Append(text, second);
    return text;
}

// the asset of the module with this name, or the one that has the tag of the module behind the name
INLINE AssetId FindWorldAsset(const char* name, const s32& tag) {
    AssetId id = FindAssetIdOf(gAssetNames, name, (u32)tag);
    if (id.IsSet())
        return id;
    String tagged = Concat(name, TagString(tag));
    return FindAssetId(gAssetNames, tagged.mData);
}

// the other way round: with the tag, else without
INLINE AssetId FindGameFlowAsset(const s32& tag) {
    String tagged = Join(gGameFlowName, TagString(tag));
    AssetNames* names = gAssetNames;
    AssetId id = FindAssetId(names, tagged.mData);
    return id.IsSet() ? id : FindAssetId(names, gGameFlowName.mData);
}

// a world as it comes from its maker
struct NewWorld {
    ~NewWorld() __asm__("ReleaseStrongHandle_710027AE84");  // 0x710027AE84

    SharedControl* mControl;
    CWorld* mWorld;
};
void MoveWorld(SharedHandle* to, NewWorld* from) __asm__("Fn_710027AE30");  // 0x710027AE30

// what the module gives to the world of a level
class LevelServices {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void* GetUnkMaker();  // +0xC0, a function
};
typedef THandle<GameStateHolder> GameHandle;
THandle<LevelServices> MakeLevelServices(s32 tag) __asm__("_Z10InitE7F600P9ObjE7F600");  // 0x7100E7F600
extern void* gUnkMaker __asm__("g_7101832A20");  // 0x7101832A20, set as long as the world of the level is made
NewWorld MakeWorld(const s32* id, const AssetId* asset, const GameHandle* game) __asm__("Fn_7100975930");
NewWorld MakeMovieWorld(const s32* id, const u64* movie, const GameHandle* game) __asm__("Fn_7100AEBA10");
NewWorld MakeLevelWorld(const s32* id, const u64* level, const GameHandle* game,
                        const THandle<LevelServices>* services) __asm__("Fn_71009C69A0");  // 0x71009C69A0

INLINE void MakeWorldOf(GameLoader& loader, s32 id, const AssetId& asset) {
    NewWorld world = MakeWorld(&id, &asset, &loader.mGame);
    MoveWorld(&loader.mWorlds.mHandles[id], &world);
}

INLINE void MakeLevel(GameLoader& loader, const s32& tag) {
    THandle<LevelServices> services = MakeLevelServices(tag);
    gUnkMaker = services.mData->GetUnkMaker();
    {
        s32 id = kWorldGame;
        NewWorld world = MakeLevelWorld(&id, loader.mGame.mData->mState->mLevel, &loader.mGame, &services);
        MoveWorld(&loader.mWorlds.mHandles[kWorldGame], &world);
    }
    gUnkMaker = nullptr;
    if (loader.mFlags.Has(GameLoader::Flags::kHasHud)) {
        AssetId asset = FindWorldAsset("UI_HUD", tag);
        if (asset.IsSet())
            MakeWorldOf(loader, kWorldHud, asset);
    }
    if (loader.mFlags.Has(GameLoader::Flags::kHasPauseMenu)) {
        AssetId asset = FindWorldAsset("UI_PauseMenu", tag);
        if (asset.IsSet())
            MakeWorldOf(loader, kWorldPauseMenu, asset);
    }
}

INLINE void MakeMovie(GameLoader& loader) {
    s32 id = kWorldMovie;
    NewWorld world = MakeMovieWorld(&id, loader.mGame.mData->mState->mLevel, &loader.mGame);
    MoveWorld(&loader.mWorlds.mHandles[kWorldMovie], &world);
}

void DropWeak(WeakHandle* handle) __asm__("Fn_71000E99E0");  // 0x71000E99E0
INLINE WeakHandle MakeWeak(const SharedHandle& world) {
    WorldOwner owner(world);
    return WeakHandle(*(const WeakHandle*)&owner);
}
// a world has a handle of itself at 0x20
INLINE void TellWorldItsHandle(const SharedHandle& world) {
    WeakHandle handle = MakeWeak(world);
    WeakHandle* own = (WeakHandle*)((u8*)world.mObject + 0x20);
    if (own->mControl != handle.mControl) {
        DropWeak(own);
        new (own) WeakHandle(handle);
    }
}

INLINE void MakeWorlds(GameLoader& loader) {
    const GameState* state = loader.mGame.mData->mState;
    const s32 tag = state->mLevelTag;
    if (IsMovie(state->mLevel))
        MakeMovie(loader);
    else
        MakeLevel(loader, tag);

    AssetId gameFlow = {};
    if (loader.mFlags.Has(GameLoader::Flags::kNamedGameFlow))
        gameFlow = FindGameFlowAsset(tag);
    MakeWorldOf(loader, kWorldGameFlow, gameFlow);

    for (SharedHandle& world : loader.mWorlds.mHandles) {
        if (world.mObject)
            TellWorldItsHandle(world);
    }
}

// 0x71011DE168, one step of starting the world, true when it has started; `running`: time goes by
bool StartWorld(CWorld* world, bool running) __asm__("_Z11Init11DE168P10Obj11DE168f");
// 0x7100B4B204, runs the first of the calls that wait at 0x38 of the world, true when there are any left
bool RunWaitingCall(void* calls, CWorld* world, f32 time) __asm__("Fn_7100B4B204");

INLINE bool AreWorldsStarted(GameLoader& loader, bool running) {
    for (const SharedHandle& world : loader.mWorlds.mHandles) {
        if (world.mObject && !StartWorld((CWorld*)world.mObject, running))
            return false;
    }
    return true;
}

INLINE bool HaveWorldsSettled(GameLoader& loader, f32 time) {
    bool busy = false;
    for (const SharedHandle& world : loader.mWorlds.mHandles) {
        if (world.mObject)
            busy |= RunWaitingCall((u8*)world.mObject + 0x38, (CWorld*)world.mObject, time);
    }
    if (LevelIntro* intro = loader.mIntro.mData)
        busy |= !intro->IsDone(loader.GetWorld(kWorldGame));
    return !busy;
}

// --- handlers -------------------------------------------------------------------------------------------------------

class HudHandler : public IEventHandler {};
class LevelHandler : public IEventHandler {};
class PauseHandler : public IEventHandler {};
// 0x7100E7F760, no data when the module has none
THandle<HudHandler> MakeHudHandler(s32 tag, const SharedHandle& hud, const GameHandle* game,
                                   bool active) __asm__("_Z10InitE7F760P9ObjE7F760mmm");
THandle<LevelIntro> MakeLevelIntro(s32 tag) __asm__("_Z10InitE7F670P9ObjE7F670");  // 0x7100E7F670
// 0x7100E7F6E0, "CGameIOWin"
THandle<LevelHandler> MakeLevelHandler(s32 tag, const SharedHandle& level, const GameHandle* game, bool withoutHud,
                                       const THandle<LevelIntro>* intro) __asm__("_Z10InitE7F6E0P9ObjE7F6E0mmmm");
THandle<PauseHandler> MakePauseHandler(s32 tag, const SharedHandle& pauseMenu,
                                       const GameHandle* game) __asm__("_Z10InitE7F7D0P9ObjE7F7D0mm");  // 0x7100E7F7D0

INLINE void MakeHandlers(GameLoader& loader) {
    const SharedHandle* worlds = loader.mWorlds.mHandles;
    const s32 tag = loader.mGame.mData->mState->mLevelTag;
    THandle<void> none;  // not used
    if (worlds[kWorldHud].mObject) {
        WorldOwner hud(worlds[kWorldHud]);
        THandle<HudHandler> handler = MakeHudHandler(tag, hud, &loader.mGame, true);
        MoveHandle(loader.mHudHandler, handler);
    }
    bool withoutHud = !loader.mHudHandler.mData;
    {
        THandle<LevelIntro> intro = MakeLevelIntro(tag);
        MoveHandle(loader.mIntro, intro);
    }
    {
        WorldOwner level(worlds[kWorldGame]);
        THandle<LevelHandler> handler = MakeLevelHandler(tag, level, &loader.mGame, withoutHud, &loader.mIntro);
        MoveHandle(loader.mGameHandler, handler);
    }
    if (worlds[kWorldPauseMenu].mObject) {
        WorldOwner pauseMenu(worlds[kWorldPauseMenu]);
        THandle<PauseHandler> handler = MakePauseHandler(tag, pauseMenu, &loader.mGame);
        MoveHandle(loader.mPauseHandler, handler);
    }
}

// --- the steps --------------------------------------------------------------------------------------------------------

// M: size and block order differ (7328 bytes, the original 8868). REAL-EQUAL in 510 states
// (tools/synth/GameLoader2CAFE4.py has the command), 92 % covered (the rest is mostly the back-off of the locks). Of 30
// mutants 25 are found and 3 are in code that no state runs; the last 2 only change how often a lock spins and what a
// lock holds while it is taken.
// 0x71002CAFE4
void GameLoader::Load(EventQueue* commands, f32 time) {
    switch (mStep) {
    case kPlayMusic:
        if (mMusic.mHas) {
            if (!mMusic.GetData())
                return;
            StartMusic(mMusic.mAsset);
        }
        mStep = kOpenSaveFile;
        return;

    case kWaitForTasks:
        StopAllSounds();
        if (WaitForTasks(gAppResources->mTasks.mPtr, (u32)-1))
            mStep = kOpenSaveFile;
        return;

    case kOpenSaveFile: {
        commands->PushBack(MakeMessage(kMessageLoading));
        AssignRooms(&mGame.mData->mState->mRooms, MakeRoomTable());
        if (mStart.mSaveSlot == GameStart::kNoSlot) {
            mStep = kFindModule;
            return;
        }
        mSaveFile.Reset(MakeSaveFileTask().mObject);
        mStep = kReadSaveFile;
        return;
    }

    case kReadSaveFile:
        if (!mSaveFile)
            return;
        mSaveFile->Update(mGame.mData->mState, time);
        if (mSaveFile->IsDone())
            mStep = kFindModule;
        return;

    case kFindModule:
        ChangeModule(*this, commands);
        mStep = kFillState;
        return;

    case kFillState:
        if (gGamePreload && !UpdatePreload(gGamePreload))
            return;
        FillState(*this);
        mStep = kReadUniverse;
        return;

    case kReadUniverse:
        ReadUniverse(*this);
        mStep = kEnterModule;
        [[fallthrough]];

    case kEnterModule:
        EnterStateB(mGame.mData->mState);
        mStep = kWaitForModule;
        [[fallthrough]];

    case kWaitForModule:
        if (!IsModuleReady(mGame.mData->mState))
            return;
        mFlags.mBits |= GetModuleFlags();
        commands->PushBack(MakeUnk11Message(2));
        mStep = kPrepareState;
        [[fallthrough]];

    case kPrepareState:
        PrepareState(mGame.mData->mState);
        mStep = kMakeWorlds;
        [[fallthrough]];

    case kMakeWorlds:
        MakeWorlds(*this);
        mStep = kWaitForAssets;
        [[fallthrough]];

    case kWaitForAssets:
        if (UpdateSources(gAssetManager->mSources))
            mStep = kStartWorlds;
        return;

    case kStartWorlds:
        for (const SharedHandle& world : mWorlds.mHandles) {
            if (world.mObject)
                StartWorld((CWorld*)world.mObject, false);
        }
        mStep = kMakeHandlers;
        return;

    case kMakeHandlers:
        if (!IsMovie(mGame.mData->mState->mLevel))
            MakeHandlers(*this);
        mStep = kWaitForIntro;
        return;

    case kWaitForIntro:
        if (!mIntro.mData || mIntro.mData->IsReady())
            mStep = kWaitForWorlds;
        return;

    case kWaitForWorlds:
        if (AreWorldsStarted(*this, time != 0.0f))
            mStep = kSettle;
        return;

    case kSettle:
        if (!HaveWorldsSettled(*this, time))
            return;
        StopMusic(*this);
        mStep = kLoaded;
        return;

    default:
        return;
    }
}
