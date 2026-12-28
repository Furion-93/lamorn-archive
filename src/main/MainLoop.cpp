// Sets up what the main loop works with: the resources, the game system and the first event.
#include "main/MainLoop.h"

static GameSystem* AcquireGameSystem(App* app, ResHandle* res) {
    ++gGameSystemUsers;
    InitGameSystem(&gGameSystem, app, res);
    return &gGameSystem;
}

// 0x710097D0B4
MainLoop::MainLoop(App* app)
    : mApp(app), mClock(GetTimestamp()), mAppRes(LoadAppResources(app)), mUnk84(false),
      mDefaultRes(LoadDefaultResources()) {
    mSystem.Set(AcquireGameSystem(mApp, &mAppRes));
    mEvents.push_back(LoopEvent{0, 0xFF, GetTimestamp()});
}

// 0x710097CEB4
MainLoop::~MainLoop() {}
