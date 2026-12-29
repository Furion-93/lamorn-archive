// Allocating an engine sound for a slot voice. Names are guesses.
#include "audio/SlotVoice.h"
#include "util/VirtualSlots.h"

Sound::Sound(const TSharedPtr<SoundSource>& source, u32 handle)
    : mHandle(handle), mVoiceCount(0), mVoiceInlineCount(0), mSource(source), mFlags(5) {
    *(u8*)&unk0C = 0;
}

// SoundSource slot +0x78: start playing into the sound
struct SoundSourceStart : VirtualSlots<15> {
    virtual void Start(f32 offset, Sound* sound, bool flag);  // +0x78
};

// 0x71000B6904
u32 StartEngineSound(AudioEngine* engine, const TSharedPtr<SoundSource>& source, bool flag, f32 offset) {
    s32 count = engine->mSounds.mCount;
    u32 i = 0;
    Sound* s;
    for (;; i++) {
        if ((s32)i >= count)
            return Sound::kNoSound;
        s = &engine->mSounds[i];
        if (!(s->mFlags & Sound::kActive))
            break;
    }
    if (i == 0xFFFFFFFF)
        return Sound::kNoSound;  // cold
    u32 handle = (i & 0xFFFF) | (u32)++engine->mSoundGeneration << 16;
    s->~Sound();
    new (s) Sound(source, handle);
    reinterpret_cast<SoundSourceStart*>(s->mSource.mPtr)->Start(offset, s, flag);
    return handle;
}
