// Giving an audio slot its source: the asset reference, the owner it points at, the listener the slot
// is heard by, then the owner's last layer starts. Names are guesses.
#include "audio/AudioSlot.h"
#include "game/AssetRef.h"

extern f32 gAudioFadeIn;                       // 0x7101826960
extern f32 gAudioMasterVolume;                 // 0x710182695C
extern const ListenerId kDefaultListenerId;    // 0x71013CB294
extern u8 gAudioListenerReady;                 // 0x7101850DD9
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
    if (!(slot->mFlags & 0x20)) {
        if (slot->mActive) {
            if (s32* counter = owner->mCounter)
                counter[1]++;
        }
        slot->mFlags |= 0x20;
    }
    if (slot->mActive && (slot->mOwner->mFlags & 8))
        slot->mVolume = gAudioMasterVolume * gAudioFadeIn;
    owner = slot->mOwner;
    const ListenerId* id = &kDefaultListenerId;
    if (owner->mFlags19 & 4) {
        if (gAudioListenerReady != 1) {
            slot->mHasListener = 0;
            goto done;
        }
        id = &gAudioListener.mId;
    }
    slot->mListener = *id;
    if (!slot->mHasListener)
        slot->mHasListener = 1;
done:
    UpdateSlotOwner(slot);
    PlaySlotLayer(slot, slot->mOwner->mLayerCount - 1, 0.0f, 0.0f);
}
