// Stops the line a speaker is saying (component 0229ceae, which the script asks with BuddyConversation_IsSpeaking): the
// sound is faded to half and finished if it still plays, its asset dropped and the ticker turned off. Names are
// guesses.
#include "audio/AudioSlot.h"
#include "res/AppResources.h"
#include "util/Opaque.h"

void FadeAudioSlot(const u32* handle, f32 target, f32 time) __asm__("Fn_7100525B40");  // 0x7100525B40

struct TickSignal {
    virtual void V0();
    virtual void Remove(void* ticker);
    virtual void SetActive(void* ticker, s32 active);  // +0x10
};

// the start of the Ticker in ui/Ticker.h
struct SpeakerTicker {
    void* mNext;
    TickSignal* mSignal;  // 0x08, null when not added
};

struct BuddyConversation {
    u8 _00[0x40];
    SpeakerTicker mTicker;  // 0x40
    u8 _50[0x68];
    AppResUnk90 mSound;  // 0xB8
    bool mHasSound;      // 0xC8
    u8 _C9[7];
    u32 mSlot;  // 0xD0, audio slot handle

    void StopLine() __asm__("_ZN11Sound525A584StopEv");  // 0x7100525A58
};

// 0x7100525A58
void BuddyConversation::StopLine() {  // hot 1
    u32* id = &mSlot;
    u32 handle = *id;
    if (handle == AudioSlot::kNoSlot)
        return;  // hot
    if ((u32)gAudioSlotTable.mSlots[AudioSlot::IndexOf(handle)].mId == handle) {  // warm 10
        // the slot address is computed again (the stride is not reused)
        const AudioSlot* again = (const AudioSlot*)((u8*)gAudioSlotTable.mSlots +
                                         (u64)AudioSlot::IndexOf(handle) * (u64)Opaque((u32)sizeof(AudioSlot)));
        if (!(again->mFlags & AudioSlot::kFinishing)) {  // warm 10
            FadeAudioSlot(id, 0.5f, 0.0f);  // cold
            FinishAudioSlot(id);  // cold
        }
    }
    *id = AudioSlot::kNoSlot;  // warm 10
    if (mHasSound)  // warm 10
        mSound.~AppResUnk90();  // warm 10
    mHasSound = false;  // warm 10
    if (mTicker.mSignal != nullptr)  // warm 10
        mTicker.mSignal->SetActive(&mTicker, 0);  // warm 10
}
