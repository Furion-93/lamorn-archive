// Component 0x98694074: gives it an on/off value. Its state is the value or the opposite, depending on its mode; a
// change is applied unless it is locked. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"

struct StateContext;
void ApplyState(void* self, StateContext* ctx, bool on, bool notify) __asm__("Fn_7100B4A144");  // 0x7100B4A144

enum SwitchMode { kSameAsValue = 1, kOppositeOfValue = 2 };

struct SwitchProps {
    u8 _00[0x20];
    s32 mMode;  // 0x20, SwitchMode
};

struct SwitchComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C, 0xd8 in the top five bits: enabled and active
    u8 _1D[0x30 - 0x1D];
    SwitchProps* mProps;  // 0x30
    u8 _38[8];
    bool mValue;   // 0x40
    u8 mState;     // 0x41
    bool mLocked;  // 0x42
};

void SetValue(SwitchComponent* self, StateContext* ctx,
              bool value) __asm__("_Z20SetEnabledFlag617EF0P10Comp617EF0P12StateContextb");

// 0x7100617EF0
void SetValue(SwitchComponent* self, StateContext* ctx, bool value) {  // hot
    bool old = self->mValue;
    self->mValue = value;
    if (old == value)
        return;
    u8 before = self->mState;        // cold
    s32 mode = self->mProps->mMode;  // cold
    u8 state;
    if (mode == kSameAsValue)           // cold
        state = value;                  // cold
    else if (mode == kOppositeOfValue)  // cold
        state = !value;                 // cold
    else
        return;                                   // cold
    self->mState = state;                         // cold
    if (before == state)                          // cold
        return;                                   // cold
    if (self->mLocked)                            // cold
        return;                                   // cold
    bool active = IsActiveState(self->mFlags);  // cold
    bool on = state && active;                    // cold
    ApplyState(self, ctx, on, true);              // cold
}
