// Slot helpers of the audio commands (src/audio/AudioCommands.cpp): finish a slot, mute it, resize
// its parameter array. Names are guesses.
#include "audio/AudioSlot.h"
#include "util/Heap.h"

void UpdateListenerRef(ListenerId* id, s32 op, AudioSlot* owner);  // 0x71000A41E0
// SlotVoiceData::Stop (0x71000B8CD8, on the voices branch)
void ReleaseSlotVoice(SlotVoice* voice) __asm__("_ZN13SlotVoiceData4StopEv");

// the per-index values of a slot (AudioSlot +0x398)
struct SlotParams {
    void Reserve(s64 capacity);  // 0x710005F5FC

    s32 mCount;
    s32 mCapacity;
    f32* mData;
};

void ReleaseListenerRefs(AudioSlot* slot);             // 0x71000A4180
Sound* SoundOfVoice(SlotVoice* voice);                 // 0x710023868C
void FinishSlot(AudioSlot* slot);                      // 0x710005F27C
void SetSlotMuted(AudioSlot* slot, bool muted);        // 0x710005FA58
void ResizeSlotParams(f32 value, SlotParams* params, s64 count);  // 0x710005F33C

// 0x71000A4180: drop the slot's references on listener ids
[[gnu::cold]] void ReleaseListenerRefs(AudioSlot* slot) {
    for (ListenerId *it = slot->mRefs, *end = slot->mRefs + slot->mRefCount; it != end; it++)
        UpdateListenerRef(it, 2, slot);
    slot->mRefCount = 0;
}

// 0x710023868C
[[gnu::noinline]] Sound* SoundOfVoice(SlotVoice* voice) {
    AudioEngine* engine = gAudioEngine;
    if (!engine || voice->mSound == 0xFFFFFFFF)
        return nullptr;
    return engine->FindSound(voice->mSound);
}

// 0x710005F27C: the slot is done: stop it at once, or let its voices run out
void FinishSlot(AudioSlot* slot) {
    if (slot->mOwner->mFlags & 0x80)
        ReleaseListenerRefs(slot);  // cold
    u16 flags = slot->mFlags;
    if (flags & 3) {
        slot->StopNow();
        return;
    }
    if (flags & 0x10)
        return;
    slot->mFlags = flags | 0x10;
    if (flags & 0x20) {
        if (slot->mActive) {
            if (s32* counter = slot->mOwner->mCounter) {
                if (counter[1] > 0)
                    counter[1]--;
            }
        }
        slot->mFlags &= ~0x20;
    }
    for (SlotVoice **it = slot->mVoiceVec.begin(), **end = slot->mVoiceVec.end(); it != end; it++)
        ReleaseSlotVoice(*it);
}

// 0x710005FA58
[[gnu::cold]] void SetSlotMuted(AudioSlot* slot, bool muted) {
    slot->mFlags58 = (slot->mFlags58 & ~0x800) | (muted ? 0x800 : 0);
    for (SlotVoice **it = slot->mVoiceVec.begin(), **end = slot->mVoiceVec.end(); it != end; it++) {
        if (Sound* sound = SoundOfVoice(*it))
            sound->mFlags = (sound->mFlags & ~0x200u) | (muted ? 0x200 : 0);
    }
}

// 0x710005F5FC
[[gnu::noinline]] void SlotParams::Reserve(s64 capacity) {
    if ((u64)(s64)mCapacity >= (u64)capacity)
        return;
    u64 bytes = capacity * sizeof(f32);
    f32* data = bytes ? (f32*)operator new[](bytes, "NA(0)", nullptr)
                      : nullptr;  // cold
    f32* out = data;
#pragma nounroll
    for (f32 *it = mData, *end = it + mCount; it != end; it++, out++)  // warm
        *out = *it;  // warm
    if (mData)
        HeapFree(mData);  // cold
    mData = data;
    mCapacity = capacity;
}

// 0x710005F33C: grow (filling with value) or shrink to count
void ResizeSlotParams(f32 value, SlotParams* params, s64 count) {
    if (params->mCount == count)
        return;
    if ((u64)(s64)params->mCount < (u64)count) {
        params->Reserve(count);
        f32* p = params->mData + params->mCount;
#pragma nounroll
        for (s64 n = count - params->mCount; n > 0; n--)
            *p++ = value;
    }
    params->mCount = count;
}
