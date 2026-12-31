// Component 0x7A6ED813: stops it. It says so unless it was already about to, lets go of its item and the name of that,
// and its signal link is switched off. What the three steps do is a guess, as are all names.
#include "ui/Component.h"
#include "util/EmptyText.h"
#include "util/SignalLink.h"
#include "util/String.h"

static constexpr u32 kStateStopped = 0x2EC3E092;

class NamedPlayer;
void SetItem(NamedPlayer* self, StateContext* ctx, void* a, void* b) __asm__("Fn_71010138A8");  // 0x71010138A8
void SetItemName(NamedPlayer* self, StateContext* ctx, String* name) __asm__("Fn_7101013914");  // 0x7101013914
void ResetItem(NamedPlayer* self) __asm__("Fn_7101013A68");                                     // 0x7101013A68

class NamedPlayer : public CEntityComponent {
public:
    u8 _28[0x40 - 0x28];
    SignalLink mLink;  // 0x40
    u8 _80[0xAC - 0x80];
    u8 mRunning;   // 0xAC
    u8 mStopping;  // 0xAD

    void Stop(StateContext* ctx) __asm__("_ZN16Component10136044StopEP12StateContext");  // 0x7101013604
};

// 0x7101013604
void NamedPlayer::Stop(StateContext* ctx) {  // hot
    if (mRunning && !mStopping)
        SendState(kStateStopped, ctx);
    SetItem(this, ctx, nullptr, nullptr);
    {
        String name;
        name.mData = kEmptyString;
        name.mBuffer = nullptr;
        name.mLength = 0;
        SetItemName(this, ctx, &name);
    }  // inline ~String
    ResetItem(this);
    mLink.SetActive(false);
    mRunning = 0;
    mStopping = 0;
}
