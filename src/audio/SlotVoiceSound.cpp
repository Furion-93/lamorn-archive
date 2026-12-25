// Allocating an engine sound for a slot voice. Names are guesses.
#include "audio/SlotVoice.h"

Sound::Sound(const TSharedPtr<SoundSource>& source, u32 handle)
    : mHandle(handle), mVoiceCount(0), unk10(0), mSource(source), mFlags(5) {
    *(u8*)&unk0C = 0;
}

// SoundSource slot +0x78: start playing into the sound
struct SoundSourceStart {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Start(f32 offset, Sound* sound, bool flag);  // +0x78
};

// 0x71000B6904
u32 StartEngineSound(AudioEngine* engine, const TSharedPtr<SoundSource>& source, bool flag, f32 offset) {
    s32 count = engine->mSounds.mCount;
    u32 i = 0;
    Sound* s;
    for (;; i++) {
        if ((s32)i >= count)
            return 0xFFFFFFFF;
        s = &engine->mSounds[i];
        if (!(s->mFlags & Sound::kActive))
            break;
    }
    if (i == 0xFFFFFFFF)
        return 0xFFFFFFFF;  // cold
    u16* generation = (u16*)(engine->unk000 + 4);
    u32 handle = (i & 0xFFFF) | (u32)++*generation << 16;
    s->~Sound();
    new (s) Sound(source, handle);
    reinterpret_cast<SoundSourceStart*>(s->mSource.mPtr)->Start(offset, s, flag);
    return handle;
}
