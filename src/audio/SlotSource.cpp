// Giving an audio slot its source: the asset reference, the owner it points at, the listener the slot
// is heard by, then the owner's last layer starts. Names are guesses.
#include "audio/AudioDefaults.h"
#include "audio/AudioSlot.h"
#include "game/AssetRef.h"

extern f32 gAudioFadeIn;                       // 0x7101826960
extern f32 gAudioMasterVolume;                 // 0x710182695C
extern const ListenerId kDefaultListenerId;    // 0x71013CB294
struct AudioListenerState {
    ListenerId mId;
};
extern AudioListenerState gAudioListener;      // 0x7101832FD8

// what AssetRef::Get returns for a slot source: the owner at +8
struct SlotAsset {
    u8 unk00[8];
    AudioSlot::Owner* mOwner;
};

struct StreamSource;
void UpdateSlotOwner(AudioSlot* slot);                                 // 0x7100376500
void PlaySlotLayer(AudioSlot* slot, s32 layer, f32 value, f32 time);  // 0x71000B9690
void SetSlotSource(AudioSlot* slot, StreamSource* source);             // 0x7100DD4698

// 0x7100DD4698
void SetSlotSource(AudioSlot* slot, StreamSource* src) {
    AssetRef* ref = (AssetRef*)&slot->mSource;
    if (slot->mActive)
        ref->~AssetRef();
    slot->mActive = 1;
    new (ref) AssetRef(*(const AssetRef*)src);
    AudioSlot::Owner* owner = ((SlotAsset*)ref->Get())->mOwner;
    slot->mOwner = owner;
    if (!(slot->mFlags & AudioSlot::kCounted)) {
        if (slot->mActive) {
            if (s32* counter = owner->mCounter)
                counter[1]++;
        }
        slot->mFlags |= AudioSlot::kCounted;
    }
    if (slot->mActive && (slot->mOwner->mFlags & AudioSlot::Owner::kMasterFade))
        slot->mVolume = gAudioMasterVolume * gAudioFadeIn;
    owner = slot->mOwner;
    bool useListener = owner->mFlags19 & AudioSlot::Owner::kForOneListener;
    if (useListener && gAudioListenerReady != 1) {
        slot->mHasListener = 0;
    } else {
        slot->mListener = useListener ? gAudioListener.mId : kDefaultListenerId;
        if (!slot->mHasListener)
            slot->mHasListener = 1;
    }
    UpdateSlotOwner(slot);
    PlaySlotLayer(slot, slot->mOwner->mLayerCount - 1, 0.0f, 0.0f);
}
