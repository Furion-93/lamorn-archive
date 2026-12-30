#pragma once
// Starting, pausing and timing the sound of an audio slot. Names are guesses.
#include "audio/SlotVoice.h"
#include "math/MinMax.h"
#include "memory/Alloc.h"
#include "types.h"

// out-of-line pieces of the slot update
bool UpdateSlotTimer(AudioSlot* slot, SlotEvent* event, AudioSlot::Layer* layers, u32* seed);  // 0x71000B6AE0
u32 StartSoundOf(SlotVoice::Owner* item, bool flag, f32 unk);  // 0x71000B66C0

// Sound::SetPaused (0x710005F9CC), inline here
static inline void PauseSound(Sound* sound, AudioEngine* engine, bool paused, bool held) {
    u32 flags = sound->mFlags;
    u32 bits = paused ? Sound::kPaused : 0;
    bits = (held ? Sound::kHeld : 0) | bits;
    sound->mFlags = bits | (flags & ~(Sound::kPaused | Sound::kHeld));
    if (sound->mVoiceCount == 0 || (flags & Sound::kStopping))
        return;
    for (s32 index : sound->voices()) {
        if (index >= 0 && index < engine->mVoiceSlots.mCount && engine->mVoiceSlots.mData) {
            VoiceSlot* slot = &engine->mVoiceSlots[index];
            slot->mFlags = (slot->mFlags & ~VoiceSlot::kPauseWhenStarved) | ((paused | held) & 1);
        }
    }
}

static inline Sound* FindSoundOf(u32 handle) {
    AudioEngine* engine = gAudioEngine;
    if (!engine || handle == Sound::kNoSound)
        return nullptr;
    return engine->FindSound(handle);
}

// start a voice for item of the slot
static inline void StartVoice(AudioSlot* slot, SlotVoice::Owner* item, f32 value) {
    u32 sound = StartSoundOf(item, (item->mFlags >> 1) & 1, slot->mStartOffset);
    AudioEngine* engine = gAudioEngine;
    if (sound == Sound::kNoSound)
        return;
    s32 priority = item->mPriority;
    if (AudioMixerChannel* channel = gAudioChannels->Find(slot->mChannel)) {
        f32 p = channel->mPriority;
        if (p <= 100.0f && p >= 0.0f)
            priority = (s32)p;
    }
    if (engine) {
        Sound* s = &engine->mSounds[Sound::IndexOf(sound)];
        if (s->mHandle == sound) {
            PauseSound(s, engine, true, (s->mFlags >> 12) & 1);
            u32 flags = s->mFlags;
            u32 low = (flags & (Sound::kActive | Sound::kFirstUpdate | Sound::kRewind)) |
                      (slot->mFlags57 & AudioSlot::kSpatial) << 3;  // Sound::kSpatial
            s->mFlags = (flags & ~0xFu) | low;
            s->mFlags = (flags & ~0x1FFu) | (flags & 0xF0) | low | (slot->mOutputMode == 1) << 8;  // Sound::kMuted
        }
    }
    SlotVoiceVector& voices = slot->mVoiceVec;
    s64 need = (s64)voices.mSize + 1;
    if ((u64)voices.Capacity() < (u64)need) {
        u64 capacity = voices.Capacity() * 2;
        if (capacity < 2)
            capacity = 1;
        while (capacity < (u64)need)
            capacity <<= 1;
        ReserveVoices(&voices, capacity);
    }
    SlotVoiceData* voice = new (AllocObject(sizeof(SlotVoiceData)))
        SlotVoiceData(item, slot, sound, &slot->mSeed, value, slot->mStartOffset);
    SlotVoice* owned = voice;
    PushVoice(&voices, &owned);
    if (owned)
        delete owned;
    if (Sound* s = FindSoundOf(voice->mSound)) {
        if (priority > 99)
            priority = 100;
        s->mPriority = LargerOf(0, priority);
    }
    f32 minDistance, maxDistance, falloff;
    if (!(slot->mPlayFlags & AudioSlot::kFixedDistances)) {
        SlotVoice::Owner* owner = voice->mOwner;
        minDistance = owner->mMinDistance;
        maxDistance = owner->mMaxDistance;
        falloff = owner->mFalloff;
    } else {
        falloff = slot->mHasFalloff ? slot->mFalloff : voice->mOwner->mFalloff;
        minDistance = slot->mMinDistance;
        maxDistance = slot->mMaxDistance;
    }
    voice->SetDistances(minDistance, maxDistance, falloff);
    voice->EnableSends((slot->mFlags57 & AudioSlot::kUsesSends) ? (voice->mOwner->mFlags >> 4) & 1 : 0);
    slot->mFlags |= AudioSlot::kVoiceStarted;
}
