// Per-frame clock rate and display mode commands (MainLoop::Run). Names are guesses.
#include "render/FrameRender.h"

struct DisplayScale {
    f32 x;
    f32 y;
};

// 0x20 bytes, vtable 0x7101775558
class ClockRatesCommand : public RenderCommand {
public:
    ClockRatesCommand(u8 docked, const ClockRates& rates)
        : RenderCommand(kRenderCmd_ClockRates), mDocked(docked), mRates(rates) {}

    u8 mDocked;         // 0x10
    ClockRates mRates;  // 0x14
};
SIZE_ASSERT(ClockRatesCommand, 0x20);

// 0x20 bytes, vtable 0x7101775578
class DisplayModeCommand : public RenderCommand {
public:
    DisplayModeCommand(int mode, const DisplayScale& scale, u8 flags)
        : RenderCommand(kRenderCmd_DisplayMode), mMode(mode), mScale(scale), mFlags(flags) {}

    s32 mMode;            // 0x10
    DisplayScale mScale;  // 0x14
    u8 mFlags;            // 0x1C, bit 1 = wide
};
SIZE_ASSERT(DisplayModeCommand, 0x20);

// 0x7100D52CD8
void SendClockRates(u8 docked, const ClockRates* rates) {  // hot
    SendRenderCommand<ClockRatesCommand>(docked, *rates);
}

// 0x7100D52E7C
void SendDisplayMode(int mode, const f32* scale, u64 flags) {  // hot
    SendRenderCommand<DisplayModeCommand>(mode, *(const DisplayScale*)scale, (u8)flags);
}
