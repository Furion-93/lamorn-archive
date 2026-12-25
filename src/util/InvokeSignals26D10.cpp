// Per-frame invocations of DeferredSignal members (util/DeferredSignal.h) over a holder list, with the
// frame time scaled by ctx's time scale. One function per signal offset. Names are guesses.
#include "util/DeferredSignal.h"

void InvokeSignals26870(SignalHolders* self, u8* ctx, f32 dt) __asm__("fn_7100026870");  // 0x7100026870
void InvokeSignals26D10(SignalHolders* self, u8* ctx, f32 dt) __asm__("fn_7100026D10");  // 0x7100026D10
void InvokeSignals27010(SignalHolders* self, u8* ctx, f32 dt) __asm__("fn_7100027010");  // 0x7100027010
void InvokeSignals27910(SignalHolders* self, u8* ctx, f32 dt) __asm__("Fn_7100027910");  // 0x7100027910
void InvokeSignals27F10(SignalHolders* self, u8* ctx, f32 dt) __asm__("Fn_7100027F10");  // 0x7100027F10
void InvokeSignals27310(SignalHolders* self, u8* ctx, f32 dt) __asm__("Fn_7100027310");  // 0x7100027310
void InvokeSignals27610(SignalHolders* self, u8* ctx, f32 dt) __asm__("Fn_7100027610");  // 0x7100027610
void InvokeSignalsE828F0(SignalHolders* self, u8* ctx, f32 dt) __asm__("Fn_7100E828F0");  // 0x7100E828F0
void InvokeSignalsE82BF0(SignalHolders* self, u8* ctx, f32 dt) __asm__("fn_7100E82BF0");  // 0x7100E82BF0

// 0x7100026870
void InvokeSignals26870(SignalHolders* self, u8* ctx, f32 dt) {
    InvokeScaledSignals<0xC0>(self, ctx, dt);
}

// 0x7100026D10
void InvokeSignals26D10(SignalHolders* self, u8* ctx, f32 dt) {
    InvokeScaledSignals<0x4C0>(self, ctx, dt);
}

// 0x7100027010
void InvokeSignals27010(SignalHolders* self, u8* ctx, f32 dt) {
    InvokeScaledSignals<0x5C0>(self, ctx, dt);
}

// 0x7100E82BF0
void InvokeSignalsE82BF0(SignalHolders* self, u8* ctx, f32 dt) {
    InvokeScaledSignals<0xEC0>(self, ctx, dt);
}

// 0x7100027910
void InvokeSignals27910(SignalHolders* self, u8* ctx, f32 dt) {
    InvokeScaledSignals<0x1C0>(self, ctx, dt);
}

// 0x7100027F10
void InvokeSignals27F10(SignalHolders* self, u8* ctx, f32 dt) {
    InvokeScaledSignals<0x3C0>(self, ctx, dt);
}

// 0x7100027310
void InvokeSignals27310(SignalHolders* self, u8* ctx, f32 dt) {
    InvokeScaledSignals<0x6C0>(self, ctx, dt);
}

// 0x7100027610
void InvokeSignals27610(SignalHolders* self, u8* ctx, f32 dt) {
    InvokeScaledSignals<0x7C0>(self, ctx, dt);
}

// 0x7100E828F0
void InvokeSignalsE828F0(SignalHolders* self, u8* ctx, f32 dt) {
    InvokeScaledSignals<0xDC0>(self, ctx, dt);
}
