// Stores an on/off value in a component and, when its mode (1: as given, 2: inverted) changes the
// derived state, tells the world about it. Names are guesses.
#include "types.h"

struct StateContext;
void SetActive4A144(void* self, StateContext* ctx, bool on, bool notify) __asm__("Fn_7100B4A144");  // 0x7100B4A144

struct Def617EF0 {
    u8 _00[0x20];
    s32 mMode;  // 0x20, 1: follow the value, 2: invert it
};

struct Comp617EF0 {
    u8 _00[0x1C];
    u8 mFlags;        // 0x1C, 0xd8 in the top five bits: enabled and active
    u8 _1D[0x30 - 0x1D];
    Def617EF0* mDef;  // 0x30
    u8 _38[8];
    bool mValue;      // 0x40
    u8 mState;        // 0x41
    bool mLocked;     // 0x42
};

void SetEnabledFlag617EF0(Comp617EF0* self, StateContext* ctx, bool value);  // 0x7100617EF0

// 0x7100617EF0
void SetEnabledFlag617EF0(Comp617EF0* self, StateContext* ctx, bool value) {  // hot
    bool old = self->mValue;
    self->mValue = value;
    if (old == value)
        return;
    u8 cur = self->mState;  // cold
    s32 mode = self->mDef->mMode;  // cold
    u8 state;
    if (mode == 1)  // cold
        state = value;  // cold
    else if (mode == 2)  // cold
        state = !value;  // cold
    else
        return;  // cold
    self->mState = state;  // cold
    if (cur == state)  // cold
        return;  // cold
    if (self->mLocked)  // cold
        return;  // cold
    bool active = (self->mFlags & 0xF8) == 0xD8;  // cold
    bool on = state && active;  // cold
    SetActive4A144(self, ctx, on, true);  // cold
}
