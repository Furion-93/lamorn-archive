// Two small functions, both forwarding to a larger one. Names are guesses.
#include "game/EntityComponent.h"
#include "types.h"
#include "util/SignalLink.h"
#include "world/Room.h"

struct Keyed {
    u32 mId;  // 0x00 (guess)
    u8 mData[4];  // 0x04
};

void Apply(void* self, Keyed* key, u8* data, f32 value) __asm__("Fn_7100504540");

void ApplyInt(Keyed* key, void* self, s32 value)
    __asm__("_Z14ApplyInt60B7A0P11Keyed60B7A0Pvi");

// 0x710060B7A0
void ApplyInt(Keyed* key, void* self, s32 value) {
    Apply(self, key, key->mData, (f32)value);
}

struct RestartedComponent : EntityComponent {
    u8 _28[0x40 - 0x28];
    SignalLink mTicker;  // 0x40
    u32 mUnk80;  // 0x80
    u8 _84[0x2];
    u8 mUnk86;  // 0x86
};

void Restart(RestartedComponent* self)
    __asm__("_Z13Restart74C470P10Self74C470");

// clears the state and switches the ticker on, which is added to the tick signal of the room when it is not yet
// 0x710074C470
void Restart(RestartedComponent* self) {
    self->mUnk80 = 0;
    SignalLink* ticker = &self->mTicker;
    self->mUnk86 = 0;
    if (self->mTicker.mSignal == nullptr) {
        AddLink(self->mEntity->mRoom->mTickSignal, ticker);
        if (self->mTicker.mSignal == nullptr)
            return;
    }
    self->mTicker.mSignal->SetActive(ticker, true);
}
