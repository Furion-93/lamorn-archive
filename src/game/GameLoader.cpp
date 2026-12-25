// The event handler "GameLoaderIOWin" (game/GameLoader.h): loads step by step, then hands over to the handlers of
// the running game. The names of the handlers are strings of the game; those of events and fields are guesses.
#include "game/GameLoader.h"

#include "game/GameLoaderParts.h"
#include "game/GameSession.h"
#include "util/PlacementNew.h"

// --- what the handlers send each other ---------------------------------------------------------------

class CinematicSkip : public IEventHandler {};
class GameFlowHandler : public IEventHandler {};
THandle<CinematicSkip> MakeCinematicSkip() __asm__("Fn_71002CA4E0");  // 0x71002CA4E0, "CCinematicSkip"
// 0x71002CA5F0, "GameFlowIOWin"
THandle<GameFlowHandler> MakeGameFlowHandler(const THandle<GameStateHolder>& game,
                                             const SharedHandle& world) __asm__("Fn_71002CA5F0");

// --- the parts of the game that hear about it ----------------------------------------------------------

extern bool gFocusPending __asm__("g_71018761C0");             // 0x71018761C0

void SetUnk2C860(bool value) __asm__("Fn_71002CA300");   // 0x71002CA300
void EndCpuBoost(void* boost) __asm__("Fn_71002CA540");  // 0x71002CA540
// 0x71002CA30C, calls those who wait for the world and forgets them
void TellWorldLoaded(void* loader, CWorld* world) __asm__("Fn_71002CA30C");
void StoreSaveData(GameState* state) __asm__("Fn_71002CA574");  // 0x71002CA574, writes the state into its save block
void KeepEvent(Event* kept, const Event& event) __asm__("Fn_71002CED40");  // 0x71002CED40, `optional = event`

// a number for GameEventQueue
class GameEventBox : public RefCounted {
public:
    explicit GameEventBox(u32 event) : mEvent(event) {}
    void Unk00() override;
    void Destroy() override;

    u32 mEvent;  // 0x0C
};
SIZE_ASSERT(GameEventBox, 0x10);

// GameEventQueue::Push, which the original has inline here
static inline void Push(GameEventQueue& queue, u32 event) {
    GameEventBox* box = new ("NA(0)", nullptr) GameEventBox(event);
    THandle<u32> handle(&box->mEvent, box);
    queue.Insert(queue.mCount, 1, &handle, 0);
}

// --- the unloader ----------------------------------------------------------------------------------------

// vtable 0x71017BAC58
class GameUnloaderBox : public RefCounted {
public:
    GameUnloaderBox(const THandle<GameStateHolder>& game, const SharedHandle5& worlds) : mValue(game, worlds) {}
    void Unk00() override;
    void Destroy() override;

    GameUnloader mValue;  // 0x10
};
SIZE_ASSERT(GameUnloaderBox, 0xA0);

static inline THandle<GameUnloader> MakeGameUnloader(const THandle<GameStateHolder>& game,
                                                     const SharedHandle5& worlds) {
    GameUnloaderBox* box = new ("NA(0)", nullptr) GameUnloaderBox(game, worlds);
    return THandle<GameUnloader>(&box->mValue, box);
}

// where the original has the vtables, for link.py
extern u8 kGameUnloaderBoxVtable[] __asm__("_ZTV15GameUnloaderBox");  // 0x71017BAC58
extern u8 kGameUnloaderVtable[] __asm__("_ZTV12GameUnloader");        // 0x71017BAF78
extern u8 kGameLoaderVtable[] __asm__("_ZTV10GameLoader");            // 0x71017BAB40
extern u8 kGameEventBoxVtable[] __asm__("_ZTV12GameEventBox");        // 0x71017B8480

// --- GameLoader --------------------------------------------------------------------------------------------

// 0x7100AC9270, loads the sound with this id
MaybeSound LoadSound(AssetLoader* loader, const void* id) __asm__("Fn_7100AC9270");

// 0x7100AC8CC0
GameLoader::GameLoader(const THandle<GameStateHolder>& game, Flags flags, const GameStart& start)
    : IOWin("GameLoaderIOWin"),
      mGame(game),
      mFlags(flags),
      mStep(kPlayMusic),
      mStart(start),
      mMusicVoice((u32)-1),
      mHasKept(false) {
    if (const AssetEntry* music = FindAssetByName(&gAssetManager->mSources, "Music_Demo2_Splash"))
        mMusic = LoadSound(gAssetLoader, &music->mId);  // cold
}

// 0x7100686CB0, how long a frame is meant to take: 1/30 or 1/60 of a second
f32 GetFrameTime() __asm__("Fn_7100686CB0");
// 0x7100279978, false as long as the world has something going on
bool IsWorldSettled(CWorld* world) __asm__("Fn_7100279978");

// 0x7100A789E8, first loads to the end: a game that is half loaded cannot be taken apart
GameLoader::~GameLoader() {
    if (mStep != kLoaded) {
        do {  // cold
            EventQueue commands;  // cold
            f32 time = GetFrameTime();  // cold
            Load(&commands, time);  // cold
            nn::os::SleepThread({(s64)(u32)(time * 1000.0f * 0.5f) * 1000000});  // cold, half a frame in ms
        } while (mStep != kLoaded);  // cold
        for (s32 i = 0; i < kWorldCount; i++) {  // cold
            if (GetWorld((GameWorldId)i)) {  // cold
                while (!IsWorldSettled(GetWorld((GameWorldId)i))) {  // cold
                }
            }
        }
    }
    if (mHasKept)
        mKept.~Event();  // cold
}  // inline ~THandle<IEventHandler> ~TRef<RefCounted> ~THandle<LevelIntro> ~THandle<GameStateHolder> warm ~MaybeSound

// the tag of the level: from the save when it has one in its slot, else from the asset
static inline s32 GetLevelTag(const GameLoader& loader) {
    if (GameState* saved = GetSavedGame(loader))
        return saved->mLevelTag;
    return GetAssetTag(loader.mStart.mLevel);
}

// M: size and block order differ (2716 bytes, the original 3224). REAL-EQUAL in 240 states
// (tools/synth/GameLoader2C965C.py), 96 % covered (the rest is the back-off of the lock); 29 of 30 mutants found, the
// last one is in code that no state runs.
// 0x71002C965C
int GameLoader::HandleEvent(Event* event, EventQueue* commands, void*) {
    if (event->mSub == kMessageStepDone) {
        Load(commands, ((StepDoneData*)event->mData)->mStep);
        return kConsumed;
    }
    if (event->mSub == kMessageKept) {
        KeepEvent(&mKept, *event);
        return kConsumed;
    }
    if (event->mSub != kMessageFrameEnd)
        return kPassOn;
    if (mStep != kLoaded)
        return kConsumed;

    gFocusPending = true;
    commands->PushBack(MakeMessage(kMessageLoaded));

    LoadingScreen* loading = gLoadingScreen;
    if (GetWorld(kWorldGameFlow)) {
        THandle<IEventHandler> flow = MakeGameFlowHandler(mGame, mWorlds.mHandles[kWorldGameFlow]);
        commands->PushBack(MakeAddHandlerCommand(0x11, 5, flow));
    }
    if (mGameHandler.mData)
        commands->PushBack(MakeAddHandlerCommand(0x17, 2, THandle<IEventHandler>(mGameHandler)));
    if (mHudHandler.mData)
        commands->PushBack(MakeAddHandlerCommand(0x18, 9, THandle<IEventHandler>(mHudHandler)));
    if (mPauseHandler.mData)
        commands->PushBack(MakeAddHandlerCommand(0x15, 8, THandle<IEventHandler>(mPauseHandler)));
    if (GetWorld(kWorldMovie))
        commands->PushBack(
            MakeAddHandlerCommand(0x14, 0xB,
                                  THandle<IEventHandler>(MakeMovieHandler(
                                      GetLevelTag(*this), WorldOwner(mWorlds.mHandles[kWorldMovie]), mGame))));
    commands->PushBack(MakeAddHandlerCommand(0xA, 0xE, THandle<IEventHandler>(MakeCinematicSkip())));
    {
        THandle<IEventHandler> unloader = MakeGameUnloader(mGame, mWorlds);
        commands->PushBack(MakeAddHandlerCommand(0x19, 2, unloader));
    }

    GameState* state = mGame.mData->mState;
    GameEventQueue& events = state->mSession->mEvents;
    if (IsMovie(state->mLevel)) {
        Push(events, GameEventQueue::kMovieLoaded);
        loading->mUnkFC = GameEventQueue::kMovieLoaded;
    } else {
        Push(events, GameEventQueue::kGameLoaded);
        loading->mUnkF8 = false;
        loading->mUnkE0 = 0;
        SetUnk2C860(false);
        EndCpuBoost(loading->mCpuBoost);
    }

    for (const SharedHandle& handle : mWorlds.mHandles) {
        if (CWorld* world = (CWorld*)handle.mObject)
            TellWorldLoaded((u8*)world + 0x38, world);
    }
    StoreSaveData(state);
    if (mHasKept) {
        commands->PushBack(mKept);
        if (mHasKept)
            mKept.~Event();
        mHasKept = false;
    }
    return kRemoveAndStop;
}
