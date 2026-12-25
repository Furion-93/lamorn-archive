#pragma once
// "GameLoaderIOWin": the event handler that loads a game step by step (Load, 0x71002CAFE4) and, once that is done,
// signs on the handlers of the running game and leaves "GameUnloadIOWin" behind, which later takes the game apart
// again. Layout from the constructor (0x7100AC8CC0), Load and HandleEvent; the names of the windows are strings of
// the game, the others are guesses.
#include "game/AssetRef.h"
#include "game/GameVariables.h"
#include "main/IOWin.h"
#include "save/SaveFileTask.h"
#include "util/Heap.h"
#include "util/SharedHandle.h"

class CWorld;

// 0x71002CAAB8 copies the five worlds of a game
struct SharedHandle5 {
    SharedHandle5() __asm__("_Z21ConstructNullHandles5P12NullHandles5");  // 0x7100AC8E50, all empty
    SharedHandle5(const SharedHandle5& other);                            // 0x71002CAAB8
    ~SharedHandle5() __asm__("Fn_7100A78CB4");                            // 0x7100A78CB4

    SharedHandle mHandles[5];
};

// Event::mSub of the events with kind 1 that the two handlers know or send
enum GameMessage : s32 {
    kMessageStepDone = 8,     // StepDoneData
    kMessageModule = 0xD,     // carries the tag of the module the level belongs to
    kMessageKept = 0x10,      // GameLoader holds it back until the game is loaded
    kMessageUnk11 = 0x11,     // carries a number
    kMessageFrameEnd = 0x13,  // FrameNumberData
    kMessageIdle = 0x14,      // TimerData, what is left of the frame
    kMessageLoading = 0x16,
    kMessageLoaded = 0x17,
    kMessageUnloading = 0x18,
    kMessageUnloaded = 0x19,
};
static const s32 kMessageKind = 1;  // Event::mKind of these

// what IEventHandler::HandleEvent answers
enum HandlerResult : int { kPassOn = 0, kConsumed = 1, kRemoveAndStop = 2 };

// the worlds of a game, in the order of their ids
enum GameWorldId : s32 {
    kWorldGameFlow = 0,   // goes to "GameFlowIOWin"
    kWorldGame = 1,       // the level itself
    kWorldHud = 2,        // "UI_HUD"
    kWorldPauseMenu = 3,  // "UI_PauseMenu"
    kWorldMovie = 4,      // in place of the level when its asset is a movie
    kWorldCount = 5,
};

// an asset that may be missing
struct MaybeAsset {
    MaybeAsset() : mHas(false) {}
    ~MaybeAsset() {
        if (mHas)
            mAsset.~AssetRef();
    }
    MaybeAsset& operator=(MaybeAsset&& other) __asm__("Fn_71009A827C");  // 0x71009A827C

    union {
        AssetRef mAsset;  // 0x00
    };
    bool mHas;  // 0x10
};
SIZE_ASSERT(MaybeAsset, 0x18);

// a sound that may be missing, with its data once it is loaded (CachedAssetRefE6840C in game/AssetRef.cpp)
struct MaybeSound {
    MaybeSound() : mHas(false) {}
    ~MaybeSound() {
        if (mHas)
            mAsset.~AssetRef();  // inline-cold
    }
    MaybeSound& operator=(MaybeSound&& other) __asm__("Fn_7100AC9220");  // 0x7100AC9220
    void* GetData() __asm__("_ZN20CachedAssetRefE6840C7GetDataEv");  // 0x7100E6840C, null as long as it loads

    union {
        AssetRef mAsset;  // 0x00
    };
    void* mData;  // 0x10
    bool mHas;    // 0x18
};
SIZE_ASSERT(MaybeSound, 0x20);

// owns the task that reads the saved game
struct OwnedSaveFile {
    OwnedSaveFile() : mTask(nullptr) {}
    ~OwnedSaveFile() {
        if (SaveFileTask* task = mTask) {
            mTask = nullptr;
            task->Delete();
        }
    }
    [[gnu::always_inline]] void Reset(SaveFileTask* task) {
        SaveFileTask* old = mTask;
        if (old == task)
            return;
        mTask = task;
        if (old)
            old->Delete();
    }
    SaveFileTask* operator->() const { return mTask; }
    explicit operator bool() const { return mTask; }

    SaveFileTask* mTask;
};

// Made by the module of the game together with the handlers, before the handler of the level, which gets it too. The
// module of this game makes none. Name and methods are guesses from GameLoader::Load.
class LevelIntro {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool IsReady();               // +0x10
    virtual bool IsDone(CWorld* world);   // +0x18
};

class GameLoader : public IOWin {
public:
    // what Load does next
    enum Step : u32 {
        kPlayMusic = 0,
        kWaitForTasks = 1,  // no step leads here
        kOpenSaveFile = 2,
        kReadSaveFile = 3,
        kFindModule = 4,
        kFillState = 5,
        kReadUniverse = 6,
        kEnterModule = 7,
        kWaitForModule = 8,
        kPrepareState = 9,
        kMakeWorlds = 10,
        kWaitForAssets = 11,
        kStartWorlds = 12,
        kMakeHandlers = 13,
        kWaitForIntro = 14,
        kWaitForWorlds = 15,
        kSettle = 16,
        kLoaded = 17,
    };
    struct Flags {
        enum : u8 {
            kUnkFlag01 = 0x01,         // sets GameState::mUnk81C2B
            kNamedGameFlow = 0x02,     // the world of the game flow is an asset with a name
            kHasHud = 0x04,
            kHasPauseMenu = 0x08,
            kNewState = 0x10,          // the game gets a new state instead of going on with the one it has
        };
        bool Has(u8 flag) const { return mBits & flag; }

        u8 mBits;
    };

    GameLoader(const THandle<GameStateHolder>& game, Flags flags, const GameStart& start);  // 0x7100AC8CC0
    ~GameLoader() override;  // 0x7100A789E8, deleting 0x7100EAF09C
    static void operator delete(void* ptr) { HeapFree(ptr); }
    int HandleEvent(Event* event, EventQueue* commands, void* callback) override;  // 0x71002C965C

    void Load(EventQueue* commands, f32 time);  // 0x71002CAFE4, one step (game/GameLoaderLoad.cpp)

    CWorld* GetWorld(GameWorldId id) const { return (CWorld*)mWorlds.mHandles[id].mObject; }

    SharedHandle5 mWorlds;                 // 0x020, CWorld; no object when the game has no such world
    THandle<GameStateHolder> mGame;        // 0x070
    THandle<LevelIntro> mIntro;            // 0x080
    Flags mFlags;                          // 0x090
    u32 mStep;                             // 0x094
    OwnedSaveFile mSaveFile;               // 0x098, null when the game does not start from a save
    GameStart mStart;                      // 0x0A0
    THandle<IEventHandler> mGameHandler;   // 0x0C8, of kWorldGame
    THandle<IEventHandler> mPauseHandler;  // 0x0D8, of kWorldPauseMenu
    THandle<IEventHandler> mHudHandler;    // 0x0E8, of kWorldHud
    MaybeSound mMusic;                     // 0x0F8, "Music_Demo2_Splash"
    u32 mMusicVoice;                       // 0x118, of an AudioSlot; always -1, Load does not store the one it starts
    MaybeAsset mUniverse;                  // 0x120, "UniverseInfo"
    // the last event kMessageKept that came while the game was loading, posted again afterwards
    union {
        Event mKept;  // 0x138
    };
    bool mHasKept;  // 0x150
};
OFFSET_ASSERT(GameLoader, mStart, 0xA0);
OFFSET_ASSERT(GameLoader, mMusicVoice, 0x118);
OFFSET_ASSERT(GameLoader, mKept, 0x138);
SIZE_ASSERT(GameLoader, 0x158);

// lets the five worlds go: all of them together through each stage (world/SlotStages279580.cpp)
struct WorldTeardown {
    enum : u32 { kDone = 4 };

    explicit WorldTeardown(const SharedHandle5& worlds) : mWorlds(worlds), mStage(0) {}
    ~WorldTeardown();  // 0x7100A81C84
    void Update(f32 time) __asm__("_ZN16SlotStages2795806UpdateEf");  // 0x7100279580

    SharedHandle5 mWorlds;  // 0x00
    u32 mStage;             // 0x50
};
SIZE_ASSERT(WorldTeardown, 0x58);

// "GameUnloadIOWin": takes the game apart that GameLoader has built (game/GameUnloader.cpp)
class GameUnloader : public IOWin {
public:
    enum Step : s32 { kStart = 0, kWorlds = 1, kFinish = 2 };

    GameUnloader(const THandle<GameStateHolder>& game, const SharedHandle5& worlds)
        : IOWin("GameUnloadIOWin"), mStep(kStart), mGame(game), mTeardown(worlds) {}
    ~GameUnloader() override;  // 0x7100A81BE0, deleting 0x7100EB057C
    static void operator delete(void* ptr) { HeapFree(ptr); }
    int HandleEvent(Event* event, EventQueue* commands, void* callback) override;  // 0x7100279324

    s32 mStep;                       // 0x20
    THandle<GameStateHolder> mGame;  // 0x28
    WorldTeardown mTeardown;         // 0x38
};
SIZE_ASSERT(GameUnloader, 0x90);
