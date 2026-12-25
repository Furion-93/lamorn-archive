// Stops an object's sound: an untracked audio slot is faded out (0.5) and finished, the handle cleared,
// the optional resource next to it dropped and the listener told. Same slot test as
// Sound5EA7AC::Stop (StopSound5EA7AC.cpp). Names are guesses.
#include "audio/AudioSlot.h"
#include "res/AppResources.h"
#include "util/Opaque.h"

// gAudioSlotCount (0x7101833118) and gAudioSlots (0x7101833120) as one object
struct AudioSlotTable525A58 {
    s32 mCount;
    u8 unk04[4];
    AudioSlot mSlots[128];
};
extern AudioSlotTable525A58 gAudioSlotTable525A58 __asm__("gAudioSlotCount");

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40
void FadeAudioSlot525B40(const u32* handle, f32 target, f32 time) __asm__("Fn_7100525B40");  // 0x7100525B40

struct Listener525A58 {
    virtual void Unused0();
    virtual void Unused1();
    virtual void Notify(void* link, s32 what);  // +0x10
};

struct Link525A58 {
    u8 _00[8];
    Listener525A58* mListener;  // 0x08
};

struct Sound525A58 {
    u8 _00[0x40];
    Link525A58 mLink;  // 0x40
    u8 _50[0x68];
    AppResUnk90 mRes;  // 0xB8
    bool mHasRes;      // 0xC8
    u8 _C9[7];
    u32 mSlot;  // 0xD0, audio slot handle

    void Stop();  // 0x7100525A58
};

// 0x7100525A58
void Sound525A58::Stop() {  // hot 1
    u32* id = &mSlot;
    u32 handle = *id;
    if (handle == 0xFFFFFFFF)
        return;  // hot
    if ((u32)gAudioSlotTable525A58.mSlots[handle & 0x7F].mId == handle) {  // warm 10
        // the slot address is computed again (the stride is not reused)
        const AudioSlot* again = (const AudioSlot*)((u8*)gAudioSlotTable525A58.mSlots +
                                                     (u64)(handle & 0x7F) * (u64)Opaque((u32)sizeof(AudioSlot)));
        if (!(again->mFlags & 0x10)) {  // warm 10
            FadeAudioSlot525B40(id, 0.5f, 0.0f);  // cold
            FinishAudioSlot(id);  // cold
        }
    }
    *id = 0xFFFFFFFF;  // warm 10
    if (mHasRes)  // warm 10
        mRes.~AppResUnk90();  // warm 10
    mHasRes = false;  // warm 10
    if (mLink.mListener != nullptr)  // warm 10
        mLink.mListener->Notify(&mLink, 0);  // warm 10
}
