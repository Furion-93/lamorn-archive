// The frame statistics overlay shown with gDebugLevel >= 1. Names are guesses.
#include "input/RenderCommand.h"

// DebugStats starts with the three times SubmitDebugStats sends
struct FrameTimes {
    f32 cpuLoad;
    f32 gpuTime;
    f32 frameTime;
};

inline FrameTimes& Times(DebugStats* stats) {
    return *reinterpret_cast<FrameTimes*>(stats);
}

// 0x18 bytes, holds the overlay proxy (DebugStats+0x18)
class DebugStatsListener : public RefCounted {
public:
    explicit DebugStatsListener(InputSystem* proxy) : mProxy(proxy) {}
    InputSystem* mProxy;  // 0x10
};

// DebugStats+0x10: the overlay proxy and its listener. MainLoop.h still declares these as mWidget and
// unk18; DebugStats() constructs this over them.
struct DebugStatsView {
    explicit DebugStatsView(InputSystem* proxy) : mProxy(proxy), mListener(nullptr) {
        mListener = new ("NA(0)", nullptr) DebugStatsListener(proxy);
    }

    InputSystem* mProxy;              // 0x00
    DebugStatsListener* mListener;    // 0x08
};

class DebugStatsConfig {
public:
    virtual void Unk00();
};

ResHandle LoadDebugStatsConfig();  // 0x7100A8CAB4

// 0x7100A8CAB4: called, not inlined, by the constructor below
[[gnu::noinline]] ResHandle LoadDebugStatsConfig() {
    return NewHandle<DebugStatsConfig>();
}

// 0x7100A8C9DC
DebugStats::DebugStats() {
    cpuLoad = -1.0f;
    gpuTime = -1.0f;
    frameTime = -1.0f;
    *reinterpret_cast<u8*>(&unk0C) = 0;
    new (&mWidget) DebugStatsView(new ("NA(0)", nullptr) InputSystem(LoadDebugStatsConfig()));  // inline ~TRef
}

// 'JTFT': the frame times, as a handle to a shared copy
class FrameTimesMessage : public Message {
public:
    explicit FrameTimesMessage(TShared<FrameTimes>* times)
        : Message('JTFT'), mTimes(&times->mValue), mTimesOwner(times) {}
    void* mTimes;                    // 0x10
    TRef<RefCounted> mTimesOwner;    // 0x18
};
SIZE_ASSERT(FrameTimesMessage, 0x20);

// 0x7100BADDF4: send the times of this frame to the overlay, then mark them as not measured
void SubmitDebugStats(DebugStats* stats) {
    TShared<FrameTimes>* times =
        new ("NA(0)", nullptr) TShared<FrameTimes>(Times(stats));
    TRef<RefCounted> timesRef(times, TRef<RefCounted>::Adopt());
    InputSystem* proxy = reinterpret_cast<InputSystem*>(stats->mWidget);
    Event event(0, NewHandle<FrameTimesMessage>(times));
    proxy->Post(event);
    stats->cpuLoad = -1.0f;  // -1: not measured
    stats->gpuTime = -1.0f;
    stats->frameTime = -1.0f;
}
