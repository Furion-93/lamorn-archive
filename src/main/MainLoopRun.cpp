// MainLoop::Run (0x710097FE58): init of the per-run subsystems, the frame loop and the shutdown.
// Functional decompilation: same behaviour and call order as the original, not matching. All names
// except the nn:: ones are guesses.
#include "main/Event.h"
#include "main/GameSystem.h"
#include "main/MainLoop.h"
#include "util/Allocator.h"
#include "util/Heap.h"
#include "util/String.h"

namespace nn::oe {
enum PerformanceMode {
    PerformanceMode_Normal = 0,
    PerformanceMode_Boost = 1,
};
bool TryPopNotificationMessage(u32* message);
void SetPerformanceConfiguration(PerformanceMode, int);
}  // namespace nn::oe

namespace nn::os {
void YieldThread();
}

// --- engine pieces only seen from here ------------------------------------------------------------

// messages carry a type tag behind a second vtable
class Message {
public:
    explicit Message(u32 type) : mType(type) {}
    virtual void Unk00();

    u32 mType;  // +0x08
};

// 'UPDT': sent to the input system each frame with the frame timing resource (0x30 bytes,
// vtables 0x710180AA98 / 0x710180AAC8)
class UpdateMessage : public RefCounted, public Message {
public:
    explicit UpdateMessage(const ResHandle& timing) : Message(0x54445055 /* "UPDT" */), mTiming(timing) {}
    void Unk00() override;

    ResHandle mTiming;  // 0x20
};
SIZE_ASSERT(UpdateMessage, 0x30);

// spin lock at the start of the frame timing data (mDefaultRes.mData)
struct TimingPair {
    f32 first;
    f32 second;  // milliseconds
};
struct FrameTiming {
    s32 mSpinCount;     // 0x00, spins before yielding; 0 = spin 10000 times
    s32 mLock;          // 0x04
    TimingPair mTimes;  // 0x08
    f32 mDelta;         // 0x10
};
void WaitForLock(FrameTiming* timing);  // 0x7100057E44

static void LockTiming(FrameTiming* t) {
    s32 expected = 0;
    if (__atomic_compare_exchange_n(&t->mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
        return;
    int spins = 0;
    for (;;) {
        s32 limit = t->mSpinCount;
        if (limit == 0) {
            if ((u32)spins >> 4 >= 625)
                nn::os::YieldThread();
        } else if (spins < limit >> 2) {
            // spin
        } else if (spins < limit >> 1) {
            __builtin_arm_yield();
        } else if (spins < limit) {
            nn::os::YieldThread();
        } else {
            WaitForLock(t);
        }
        expected = 0;
        bool locked =
            __atomic_compare_exchange_n(&t->mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
        spins++;
        if (locked)
            return;
    }
}

static void UnlockTiming(FrameTiming* t) {
    __atomic_store_n(&t->mLock, 0, __ATOMIC_RELEASE);
}

struct TimingState {
    u8 unk00[0xA8];
    f32 mDelta;             // 0xA8
    TimingPair* mTimesOut;  // 0xB0
};
extern TimingState* gTimingState;  // 0x7101874DD8

// display / render resolution
struct Viewport {
    u64 unk00;
    s32 width;
    s32 height;
};

struct DisplayConfig {
    s32 mMode;          // 0x00, 1 is treated like 0
    s8 mBoostLevel;     // 0x04, index into kBoostConfigs
    s8 mNormalLevel;    // 0x05, index into kNormalConfigs
    Viewport mViewport; // 0x08
    bool mWide;         // 0x18
};
extern DisplayConfig* gDisplayConfig;  // 0x7101874D50

struct ResolutionEntry {
    s32 width;
    s32 height;
    u8 unk08[8];
};
extern ResolutionEntry gResolutions[][2];  // 0x7101832940, [mode][docked]
extern u64 gMaxRenderSize;                  // 0x7101826938, {width, height}, written by another thread

struct FrameInfo {
    s32 type;           // 0x00
    bool docked;        // 0x04
    Viewport viewport;  // 0x08
};

struct ClockRates {
    s32 cpuMhz;
    s32 gpuMhz;
    s32 emcMhz;
};

// nn::oe performance configurations for each quality level
static const int kBoostConfigs[] = {0x10001, 0x20003, 0x20004, 0x10001};            // 0x71013BE390
static const int kNormalConfigs[] = {(int)0x92220008, 0x20003, 0x20004, (int)0x92220008};  // 0x71013BE310
static const f32 kFrameTimes[] = {1.0f / 60.0f, 1.0f / 30.0f};                        // 0x71013BF400

extern s32 gPerformanceConfigBoost;   // 0x710182500C
extern s32 gPerformanceConfigNormal;  // 0x7101825010
extern int gPerformanceConfig;        // 0x710182A070
extern u8 gPerformanceConfigValid;    // 0x710182A074

extern bool gResumeRequested;   // 0x710182A1EA
extern s32 gFrameRateMode;      // 0x7101826D70, 0 = 30 fps
extern bool gDockedState;       // 0x71018269C0
extern s32 gDebugLevel;         // 0x7101874CD8
extern bool gFocusPending;      // 0x71018761C0
extern s32 gPendingFocus;       // 0x71018761C4
extern s32 gCurrentFocus;       // 0x7101826EC0
extern bool gUnk822B8;          // 0x71018822B8
extern bool gUnk2C860;          // 0x710182C860

using FrameCallback = void (*)(int active, MainLoop* loop);
extern FrameCallback gFrameCallback;  // 0x7101876038
extern void* gFrameCallbackCtx;       // 0x7101876040
void MainLoopFrameCallback(int active, MainLoop* loop);  // 0x7100D52058

// the debug stats overlay as the event poster sees it (src/input/PostMadeEventE7E1DC.cpp)
struct DebugStatsPoster {
    void PostEvent() __asm__("_ZN12PosterE7E1DC9PostEventEv");  // 0x7100E7E1DC

    u8 _00[0xC];
    bool mShown;  // 0x0C
};

class Loader {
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
    virtual bool IsIdle();  // +0x90
};
extern Loader* gLoader;  // 0x7101874E00

// the asset groups that the boot sequence keeps in the app's resources (src/main/BootStepEA6A04.cpp; the whole
// object is AppResources, include/res/AppResources.h)
struct AppAssetGroups {
    u8 _00[0x28];
    ResHandle mLoadingScreen;  // 0x28
    ResHandle mUnk38;          // 0x38
    ResHandle mMiscData;       // 0x48
};

struct RenderTarget {
    enum { kClockRunning = 2, kReady = 3 };

    u8 unk00[0x10];
    u32 mFlags;  // 0x10, bit 1 = clock running
};

// not decompiled yet
bool InitRenderer();                                     // 0x7100910D10
bool InitRenderTarget(MainLoop* loop);                   // 0x710099F844
void BindAppResources(void* res);                        // 0x7100854F88
ResHandle LoadInputConfig();                             // 0x7100B7D0E4
ResHandle LoadInputConfig2();                            // 0x7100B7D1EC
TUniquePtr<UnkObjectC> CreateUnkC();                     // 0x71009C22F0
void BeginFrame();                                       // 0x7100113C20
void SetFocus(int id);                                   // 0x7100961FE0, src/game/Focus.cpp
void SendClockRates(u8 docked, const ClockRates* rates);  // 0x7100D52CD8
void SendDisplayMode(int mode, const f32* scale, u64 flags);  // 0x7100D52E7C
void SendFrameBegin();                                   // 0x7100E2815C
void SendTargetFlags(RenderTarget* rt, u32 flags);       // 0x710099FB8C
void SendTargetBegin(RenderTarget* rt);                  // 0x710099FDC8
void AcquireFrameBuffer();                               // 0x7100E28434
void DrawDebugStats(DebugStats* stats);                  // 0x7100E7E24C
void SendUpdateEnd();                                    // 0x7100E28634
void SendUpdateFlush();                                  // 0x7100E287A0
void SendFrameEnd();                                     // 0x7100E282C8
void SubmitDebugStats(DebugStats* stats);                // 0x7100BADDF4
void ReleaseAppResources(void* res);                     // 0x7100E44BB4
void FinishAppResources(void* res);                      // 0x7100E44DA0
void PumpLoader();                                       // 0x710027AF4C
void UpdateAudio(void* audio, f32 dt);                   // 0x7100945238
void ShutdownStepA();                                    // 0x7100DDAF48
void ShutdownStepB();                                    // 0x7100DC7A84
void ShutdownStepC();                                    // 0x7100D52200
extern u8 gAudio[];                                      // 0x7101850CA8
extern void* gAudioPlayers __asm__("gUnk33078");          // 0x7101833078
extern void* gAudioEngine __asm__("gUnk50DF8");           // 0x7101850DF8
extern void* gUnk33070;                                  // 0x7101833070
void UpdateAudioPlayers(void* players) __asm__("_Z14UpdateUnk33078Pv");  // 0x7100DD1E88
void UpdateAudioEngine(void* engine) __asm__("_Z14UpdateUnk50DF8Pv");    // 0x7100DC9BB8
void UpdateUnk33070(void* p);                            // 0x7100DD5EB4
extern const u8 kInputFallback[];                        // 0x71013C1A50

// --- helpers ---------------------------------------------------------------------------------------

static void PollAppletMessages(App* app) {
    u32 message;
    while (nn::oe::TryPopNotificationMessage(&message)) {
        if (message - 30 < 2)  // operation mode / performance mode changed
            UpdatePerformanceState(app);
        else if (message == 0x10)
            __atomic_store_n(&gResumeRequested, true, __ATOMIC_RELEASE);
    }
}

static void ApplyFocus(int id) {
    if (id != gCurrentFocus)
        SetFocus(id);
}

static void ClearFocus() {
    gFocusPending = false;
    gPendingFocus = -1;
    ApplyFocus(-1);
}

static ClockRates GetClockRates() {
    if (gPerformanceConfigValid == 1) {
        switch (gPerformanceConfig) {
        case 0x10001:
            return {1020, 768, 1600};
        case 0x20003:
            return {1020, 307, 1331};
        case 0x20004:
            return {1020, 384, 1331};
        case (int)0x92220008:
            return {1020, 460, 1331};
        }
    }
    return {1, 1, 1};
}

static void UpdateRenderSize(App* app) {
    DisplayConfig* cfg = gDisplayConfig;
    int mode = cfg->mMode == 1 ? 0 : cfg->mMode;
    const ResolutionEntry& res = gResolutions[mode][(s8)app->mIsConsole];
    f32 scale = app->mUnk0C;
    int width = (int)__builtin_ceilf(scale * (f32)res.width);
    int height = (int)__builtin_ceilf(scale * (f32)res.height);
    u64 max = __atomic_load_n(&gMaxRenderSize, __ATOMIC_ACQUIRE);
    int maxWidth = (int)(u32)max;
    int maxHeight = (int)(u32)(max >> 32);
    cfg->mViewport.unk00 = 0;
    cfg->mViewport.width = width < maxWidth ? width : maxWidth;
    cfg->mViewport.height = height < maxHeight ? height : maxHeight;
}

// --- Run -------------------------------------------------------------------------------------------

// 0x710097FE58
void MainLoop::Run() {
    PollAppletMessages(mApp);

    if (!InitRenderer() || !InitRenderTarget(this))
        return;

    BindAppResources(mAppRes.mData);
    {
        InputSystem* input = new ("NA(0)", nullptr) InputSystem(LoadInputConfig());
        mInput.Reset(input);
    }
    mDebugStats.Reset(new ("NA(0)", nullptr) DebugStats());
    if (gFrameCallback == nullptr) {
        gFrameCallback = MainLoopFrameCallback;
        gFrameCallbackCtx = this;
    }
    mUnkB0 = CreateUnkC();
    {
        InputSystem* input = new ("NA(0)", nullptr) InputSystem(LoadInputConfig2());
        mInput2.Reset(input);
    }

    int quitRequested = 0;
    for (;;) {
        if (mSystem.mSys->ShouldQuit())
            break;

        App* app = mApp;
        if (app->mExitRequested && !quitRequested) {
            mSystem.mSys->RequestQuit();
            app = mApp;
            quitRequested = 1;
        }

        // performance profile for the current quality levels
        s8 boostLevel = 0;
        s8 normalLevel = 0;
        if (DisplayConfig* cfg = gDisplayConfig) {
            boostLevel = cfg->mBoostLevel;
            normalLevel = cfg->mNormalLevel;
        }
        int boost = kBoostConfigs[boostLevel];
        if (boost != gPerformanceConfigBoost) {
            nn::oe::SetPerformanceConfiguration(nn::oe::PerformanceMode_Boost, boost);
            gPerformanceConfigBoost = boost;
            UpdatePerformanceState(app);
        }
        int normal = kNormalConfigs[normalLevel];
        if (normal != gPerformanceConfigNormal) {
            nn::oe::SetPerformanceConfiguration(nn::oe::PerformanceMode_Normal, normal);
            gPerformanceConfigNormal = normal;
            UpdatePerformanceState(app);
        }

        BeginFrame();
        mClock.mRunning = true;
        gFrameRateMode = 1;
        UpdateRenderSize(mApp);

        if (mApp->mExitRequested || mSystem.mSys->ShouldQuit()) {
            if (gFocusPending)
                ClearFocus();
        } else if (gFocusPending) {
            ApplyFocus(gPendingFocus);
        }

        f32 load = 0.0f;
        mSystem.mSys->Update(&load);
        if (gDebugLevel >= 1)
            mDebugStats.mPtr->cpuLoad = load;

        bool docked = mApp->mIsConsole;
        ClockRates rates = GetClockRates();
        SendClockRates(docked, &rates);

        {
            DisplayConfig* cfg = gDisplayConfig;
            f32 scale[2] = {mApp->mUnk0C, mApp->mUnk0C};
            SendDisplayMode(cfg->mMode == 1 ? 0 : cfg->mMode, scale, (u64)cfg->mWide << 1);
        }
        gDockedState = mApp->mIsConsole;
        SendFrameBegin();

        if (RenderTarget* rt = (RenderTarget*)mUnk50.mData) {
            u32 flags = rt->mFlags;
            u32 wanted = mClock.mRunning ? (flags | RenderTarget::kClockRunning)
                                         : (flags & ~(u32)RenderTarget::kClockRunning);
            if (flags != wanted) {
                rt->mFlags = wanted;
                SendTargetFlags(rt, wanted);
                flags = ((RenderTarget*)mUnk50.mData)->mFlags;
            }
            if ((flags & RenderTarget::kReady) == RenderTarget::kReady) {
                SendTargetBegin(rt);
                mInput.mPtr->Post(Event(0, ResHandle()));
                AcquireFrameBuffer();

                FrameInfo info;
                info.type = mEvents.mItems[0].mType;
                info.docked = mApp->mIsConsole;
                info.viewport = gDisplayConfig->mViewport;

                bool wanted = false;
                for (FrameHandlerNode* n = mSystem.mSys->mDispatcher.mFrameHandlers; n; n = n->next) {
                    RefCounted* owner = n->owner;
                    owner->AddRef();
                    bool r = n->handler->WantsFrame(&info);
                    owner->Release();
                    if (r) {
                        wanted = true;
                        break;
                    }
                }

                if (wanted) {
                    bool handled = false;
                    for (FrameHandlerNode* n = mSystem.mSys->mDispatcher.mFrameHandlers; n; n = n->next) {
                        RefCounted* owner = n->owner;
                        owner->AddRef();
                        bool r = n->handler->HandleFrame(&info);
                        owner->Release();
                        if (r) {
                            handled = true;
                            break;
                        }
                    }
                    if (!handled)
                        mInput2.mPtr->Notify(kInputFallback);
                    mSystem.mSys->mDispatcher.DispatchFrame(&info);

                    {
                        InputSystem* input = mInput.mPtr;
                        UpdateMessage* msg = new ("NA(0)", nullptr) UpdateMessage(mDefaultRes);  // 1 reference
                        Event event(1, static_cast<Message*>(msg), TRef<RefCounted>(msg));
                        msg->Release();  // the event holds the only reference now
                        input->Post(event);
                    }

                    FrameTiming* timing = (FrameTiming*)mDefaultRes.mData;
                    LockTiming(timing);
                    TimingState* state = gTimingState;
                    state->mDelta = ((FrameTiming*)mDefaultRes.mData)->mDelta;
                    *state->mTimesOut = ((FrameTiming*)mDefaultRes.mData)->mTimes;
                    UnlockTiming((FrameTiming*)mDefaultRes.mData);

                    if (gDebugLevel >= 1) {
                        mDebugStats.mPtr->gpuTime = gTimingState->mDelta;
                        mDebugStats.mPtr->frameTime = gTimingState->mTimesOut->second * 0.001f;
                        DrawDebugStats(mDebugStats.mPtr);
                    }

                    if (gUnk822B8 == 1) {
                        UnkB0Target* target = mUnkB0.mPtr->target;
                        if (target->mActive) {
                            target->SetData(ResHandle());
                        }
                    }
                }
                SendUpdateEnd();
                SendUpdateFlush();
            }
        }
        SendFrameEnd();

        {
            GameSystem* sys = mSystem.mSys;
            // frame number goes into the frame data before the event is posted
            ((FrameNumberData*)sys->mFrameData.mData)->mFrame = sys->mFrameCount;
            Event event(1, 0x13, ResHandle(sys->mFrameData));
            sys->mEvents.PushBack(event);
        }
        {
            GameSystem* sys = mSystem.mSys;
            sys->mDispatcher.Process(sys->mEvents);
            sys->mFrameCount++;
        }
        if (gDebugLevel >= 1)
            SubmitDebugStats(mDebugStats.mPtr);

        // restart the game system once it has nothing left to do
        GameSystem* sys = mSystem.mSys;
        if (!sys->mQuitRequested && !sys->mDispatcher.mEventHandlers && !sys->mDispatcher.mFrameHandlers) {
            mSystem.mSys = nullptr;
            ShutdownGameSystem(sys);
            InitGameSystem(&gGameSystem, mApp, &mAppRes);
            mSystem.Set(&gGameSystem);
        }

        gDefaultAllocator->Update(kFrameTimes[gFrameRateMode == 0]);
        PollAppletMessages(mApp);
    }

    // shutdown
    if (gFocusPending == 1)
        ClearFocus();
    gUnk2C860 = false;
    ((AppAssetGroups*)mAppRes.mData)->mMiscData = ResHandle();
    ((AppAssetGroups*)mAppRes.mData)->mUnk38 = ResHandle();
    if (InputSystem* input = mInput.mPtr) {
        mInput.mPtr = nullptr;
        delete input;
    }
    if (gFrameCallback == MainLoopFrameCallback && gFrameCallbackCtx == this) {
        gFrameCallback = nullptr;
        gFrameCallbackCtx = nullptr;
    }
    mDebugStats.Clear();
    mInput2.Reset(nullptr);
    mUnkB0 = nullptr;
    mSystem.Reset();
    ReleaseAppResources(mAppRes.mData);

    while (!gLoader->IsIdle()) {
        PumpLoader();
        UpdateAudio(gAudio, 0.125f);
        if (gAudioPlayers)
            UpdateAudioPlayers(gAudioPlayers);
        if (gAudioEngine) {
            UpdateAudioEngine(gAudioEngine);
            UpdateUnk33070(gUnk33070);
        }
    }
    FinishAppResources(mAppRes.mData);
    mUnk50.Reset();
    ShutdownStepA();
    ShutdownStepB();
    ShutdownStepC();
}

// Shows or hides the debug stats overlay and posts its event.
// 0x7100D52058
void MainLoopFrameCallback(int active, MainLoop* loop) {
    if (!loop)
        return;
    DebugStatsPoster* stats = (DebugStatsPoster*)loop->mDebugStats.mPtr;
    stats->mShown = active;
    ((DebugStatsPoster*)loop->mDebugStats.mPtr)->PostEvent();
}
