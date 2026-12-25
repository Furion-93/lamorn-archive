// Small helpers of the game system (include/main/GameSystem.h): the timer and handler boxes the
// GameSystem constructor creates, the shared state it acquires and the quit event. Names are guesses.
#include "main/IOWin.h"
#include "util/String.h"
#include "game/EngineServices.h"

namespace nn::os {
struct Tick {
    s64 value;
};
Tick GetSystemTick();
}  // namespace nn::os

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// --- MakeTimer ---

// TimerData started now with the given period (GameSystem.h has no such constructor)
struct NewTimer : TimerData {
    explicit NewTimer(f32 period) {
        mUnk08 = 0;
        mPeriod = period;
        mTick = nn::os::GetSystemTick().value;
    }
};

// TBox<TimerData> (vtable 0x71017B21A0) built with the period
class TimerBox : public RefCounted {
public:
    explicit TimerBox(const f32& period) : mValue(period) {}
    void Unk00() override;
    void Destroy() override;

    NewTimer mValue;  // 0x10
};

// 0x710096E8A0
THandle<TimerData> MakeTimer(const f32& period) {
    TimerBox* box = new ("NA(0)", nullptr) TimerBox(period);
    return THandle<TimerData>(&box->mValue, box);
}

// --- CreateGameHandler ---

namespace nn::oe {
enum CpuBoostMode {
    CpuBoostMode_Normal = 0,
    CpuBoostMode_FastLoad = 1,
};
void SetCpuBoostMode(CpuBoostMode mode);
}  // namespace nn::oe

// raises the CPU clock while at least one is active
struct CpuBoost {
    [[gnu::noinline]] explicit CpuBoost(bool active);  // 0x710096EB40
    void Enable();  // 0x71009C46B8

    u8 mActive;  // u8: tested with cbnz
};
extern s32 gCpuBoostUsers;  // 0x71018822BC

// 0xD0 bytes: the default event handler of the game, the startup IO window (GameHandler in
// src/game/GameSystem.cpp)
class GameHandler : public IOWin {
public:
    [[gnu::noinline]] GameHandler(App* app, ResHandle* res);  // 0x710096EAAC
    ~GameHandler() override;                                  // 0x71002FC92C, deleting 0x7100EA6790
    int HandleEvent(Event* event, EventQueue* commands, void* callback) override;  // 0x7100EA67FC
    int Unk20() override;                                     // 0x7100EA7F08
    int Unk28() override;                                     // 0x7100EA7F10

    u32 mUnk20;          // 0x20
    u8 mUnk24;           // 0x24
    App* mApp;           // 0x28
    u64 mUnk30;          // 0x30
    ResHandle mRes;      // 0x38
    u8 unk48[0x10];
    u8 mUnk58;           // 0x58
    u8 mUnk60 alignas(8);  // 0x60
    u64 mUnk68;          // 0x68
    u64 mUnk70;          // 0x70
    CpuBoost mBoost;     // 0x78
    u64 mUnk80;          // 0x80
    u64 mUnk88;          // 0x88
    u8 unk90[0x18];
    u8 mUnkA8;           // 0xA8
    s32 mUnkB0 alignas(8);  // 0xB0
    u8 unkB4[0x14];
    u8 mUnkC8;           // 0xC8
};
SIZE_ASSERT(GameHandler, 0xD0);

// vtable 0x71017B2110
class GameHandlerBox : public RefCounted {
public:
    GameHandlerBox(App* app, ResHandle* res) : mValue(app, res) {}
    void Unk00() override;
    void Destroy() override;

    GameHandler mValue;  // 0x10
};

// 0x710096E970
THandle<GameHandler> CreateGameHandler(App* app, ResHandle* res) {
    GameHandlerBox* box = new ("NA(0)", nullptr) GameHandlerBox(app, res);
    return THandle<GameHandler>(&box->mValue, box);
}

extern u8 kGameHandlerVtable[] __asm__("_ZTV11GameHandler");  // 0x71017B9FE8

// 0x710096EAAC
GameHandler::GameHandler(App* app, ResHandle* res)
    : IOWin("GameStartupIOWin"), mUnk20(0), mUnk24(0), mApp(app), mUnk30(0), mRes(*res), mUnk58(0), mUnk60(0),
      mUnk68(0), mUnk70(0), mBoost(true), mUnk80(0), mUnk88(0), mUnkA8(0), mUnkB0(-1), mUnkC8(0) {}

// 0x710096EB40
CpuBoost::CpuBoost(bool active) : mActive(active) {  // hot
    if (active && __atomic_fetch_add(&gCpuBoostUsers, 1, __ATOMIC_SEQ_CST) == 0)
        nn::oe::SetCpuBoostMode(nn::oe::CpuBoostMode_FastLoad);
}

// --- AcquireSharedState ---

// the shared state is EngineServices (game/EngineServices.h), counted by the GameSystems that use it
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750

// 0x710096E91C
void AcquireSharedState() {  // hot
    EngineServices* state = gEngineServices;
    if (!state) {
        state = new (AllocGameMemory(sizeof(EngineServices), 1, 6, nullptr)) EngineServices();
        gEngineServices = state;
    }
    state->mUsers++;
}

// --- MakeQuitEvent ---

// 0x7100E7DAD0
Event MakeQuitEvent() {
    return Event(1, 5, ResHandle());
}

// 0x71009C46B8
void CpuBoost::Enable() {  // hot
    if (mActive)
        return;
    mActive = true;
    if (__atomic_fetch_add(&gCpuBoostUsers, 1, __ATOMIC_SEQ_CST) == 0)
        nn::oe::SetCpuBoostMode(nn::oe::CpuBoostMode_FastLoad);
}
