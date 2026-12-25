#pragma once
// What MainLoop::Run calls each frame to drive the render thread. Names are guesses.
#include "render/RenderTarget.h"

// MHz for CPU / GPU / memory of the active nn::oe performance configuration
struct ClockRates {
    s32 cpuMhz;
    s32 gpuMhz;
    s32 emcMhz;
};

void BeginFrame();                                            // 0x7100113C20
bool InitRenderTarget(MainLoop* loop);                        // 0x710099F844
bool IsRenderThreadIdle();                                    // 0x710099FA04
void SendClockRates(u8 docked, const ClockRates* rates);      // 0x7100D52CD8
void SendDisplayMode(int mode, const f32* scale, u64 flags);  // 0x7100D52E7C
void SendFrameBegin();                                        // 0x7100E2815C
void SendFrameEnd();                                          // 0x7100E282C8
void AcquireFrameBuffer();                                    // 0x7100E28434
void SendUpdateEnd();                                         // 0x7100E28634
void SendUpdateFlush();                                       // 0x7100E287A0
