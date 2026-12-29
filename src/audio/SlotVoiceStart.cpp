// Starting the engine sound of a slot voice, with voice stealing when the sound's limit is reached.
// Names are guesses.
#include "audio/SlotVoice.h"

extern AudioPlayerList* gAudioPlayers;  // 0x7101833078

// the sound source of a resource, from the players' cache
TSharedPtr<SoundSource> GetPlayerSource(AudioPlayerList* players, SlotVoice::Owner::Resource** res);  // 0x71000B8618
// allocate and start an engine sound for the source; the handle or -1
u32 StartEngineSound(AudioEngine* engine, const TSharedPtr<SoundSource>& source, bool flag, f32 unk);  // 0x71000B6904

// 0x71000B66C0
u32 StartSoundOf(SlotVoice::Owner* item, bool flag, f32 unk) {
    AudioEngine* engine = gAudioEngine;
    if (!engine)
        return Sound::kNoSound;  // cold
    bool shared = flag & (item->mSharedLimit.mPtr != nullptr);
    if (!shared) {
        s32* counter = item->mCounter;
        if (counter && counter[0] != 0 && counter[1] >= counter[0]) {
            if (!(item->mFlags & SlotVoice::Owner::kReplacesOldest))
                return Sound::kNoSound;
            // steal the voice of this sound that has played the longest
            s32 count = gAudioSlotTable.mCount;
            if (count != 0) {
                f32 best = -1.0f;
                SlotVoiceData* oldest = nullptr;
                for (AudioSlot *slot = gAudioSlotTable.mSlots, *end = slot + count; slot != end; slot++) {
                    if (slot->mId != -1 && slot->mActive) {
#pragma nounroll
                        for (SlotVoice* v : slot->mVoiceVec) {
                            SlotVoiceData* voice = static_cast<SlotVoiceData*>(v);
                            if (voice->mOwner == item && voice->mState != SlotVoice::kRelease && voice->mTime > best) {
                                best = voice->mTime;
                                oldest = voice;
                            }
                        }
                    }
                }
                if (oldest)
                    oldest->Stop();
            }
        }
    }
    AudioPlayerList* players = gAudioPlayers;
    if (!players)
        return Sound::kNoSound;  // cold
    u32 sound;
    {
        TSharedPtr<SoundSource> source = GetPlayerSource(players, &item->mRes);
        sound = source.mPtr ? StartEngineSound(engine, source, flag, unk) : Sound::kNoSound;
    }
    if (sound == Sound::kNoSound)
        return sound;
    Sound* s = &engine->mSounds[Sound::IndexOf(sound)];
    if (s->mHandle != sound || !shared)
        return sound;
    s->mLimit = item->mSharedLimit;  // warm
    return sound;
}
