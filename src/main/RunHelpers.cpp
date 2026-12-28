// Small functions MainLoop::Run calls. Names are guesses.
#include "main/Event.h"
#include "main/GameSystem.h"
#include "main/MainLoop.h"
#include "audio/AudioEngine.h"

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
namespace os {
struct MutexType;
void SleepThread(TimeSpan time);
void LockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);
}  // namespace os
}  // namespace nn

struct FrameTiming;

// 0x7100057E44: the frame timing lock is held too long, sleep 1 ms
void WaitForLock(FrameTiming*) {
    nn::os::SleepThread({1000000});
}

void InitRendererBase();      // 0x7100910DF0
bool InitRendererDevice();    // 0x7100910F20
void InitRendererQueues();    // 0x7100910D48
void InitRendererTextures();  // 0x710091139C
void StartAmiiboDetection();  // 0x710091150C

// 0x7100910D10
bool InitRenderer() {
    InitRendererBase();
    bool ok = InitRendererDevice();
    if (ok) {
        InitRendererQueues();
        InitRendererTextures();
        StartAmiiboDetection();
    }
    return ok;
}

// optional one-byte object at 0x710182C9CA, engaged flag at 0x710182C9CB
struct ShutdownGuard {
    ~ShutdownGuard();  // 0x7100911470
    u8 unk;
};
extern ShutdownGuard gShutdownGuard;  // 0x710182C9CA
extern u8 gShutdownGuardSet;          // 0x710182C9CB

void ShutdownStepC1();  // 0x7100D34418
void ShutdownStepC2();  // 0x7100E294DC
void ShutdownStepC3();  // 0x7100D52250
void ShutdownStepC4();  // 0x7100D50F60

// 0x7100D52200
void ShutdownStepC() {
    ShutdownStepC1();
    ShutdownStepC2();
    if (gShutdownGuardSet)
        gShutdownGuard.~ShutdownGuard();  // cold
    gShutdownGuardSet = false;
    ShutdownStepC3();
    ShutdownStepC4();
}

class ScopedLock {
public:
    explicit ScopedLock(nn::os::MutexType* mutex) : mMutex(mutex) { nn::os::LockMutex(mMutex); }
    ~ScopedLock() { nn::os::UnlockMutex(mMutex); }

private:
    nn::os::MutexType* mMutex;
};

void UpdateAudioEngine(void* object) __asm__("_Z14UpdateUnk50DF8Pv");

// 0x7100DC9BB8
void UpdateAudioEngine(void* object) {
    AudioEngine* engine = (AudioEngine*)object;
    ScopedLock lock(engine->mutex());
    engine->UpdateStep1();
    engine->UpdateVoiceSlots();
    engine->UpdateStep3();
}

bool Unk33078_InnerA(void* inner);          // 0x7100DCE19C
bool Unk33078_InnerB(void* inner);          // 0x7100DCE1A4

void UpdateAudioPlayers(void* object) __asm__("_Z14UpdateUnk33078Pv");

// 0x7100DD1E88
void UpdateAudioPlayers(void* object) {  // hot 1
    AudioPlayerList* players = (AudioPlayerList*)object;
    players->Update(1.0f);
    if (players->mPlayers.mCount != 0)
        return;
    if (Unk33078_InnerA(players->mDevice.mPtr))
        return;
    if (Unk33078_InnerB(players->mDevice.mPtr))
        return;
    Unk33078_InnerC(players->mDevice.mPtr);
}

// 0x7100E7E24C
void DrawDebugStats(DebugStats* stats) {
    stats->mWidget->SetData(ResHandle());  // inline ~TRef
}

Event MakeQuitEvent();                                              // 0x7100E7DAD0

// 0x7100E440F0
void GameSystem::RequestQuit() {
    mQuitRequested = true;
    {
        Event event = MakeQuitEvent();
        mEvents.PushBack(event);
    }  // inline ~TRef
    mDispatcher.Process(mEvents);
}

class IDevice {
public:
    virtual ~IDevice();
};
IDevice* DetachDevice(InputSystem* input);  // 0x710067BD68
void ShutdownDevice(IDevice** device);      // 0x710067BDB8

// 0x710067BCE4
InputSystem::~InputSystem() {
    if (mDevice) {
        IDevice* device = DetachDevice(this);
        ShutdownDevice(&device);
        if (IDevice* d = device) {
            device = nullptr;
            delete d;
        }
    }
}  // inline ~TRef

// 0x7100E451B8
ResHandle& ResHandle::operator=(const ResHandle& other) {
    if (mData != other.mData) {
        mObj.ReleaseRef();  // inline ReleaseRef
        mData = other.mData;
        mObj.mPtr = other.mObj.mPtr;
        mObj.mPtr->AddRef();
    }
    return *this;
}

// 0x71009C22F0
TUniquePtr<UnkObjectC> CreateUnkC() {
    return TUniquePtr<UnkObjectC>(new ("NA(0)", nullptr) UnkObjectC());
}
