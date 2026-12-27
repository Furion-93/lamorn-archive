// The limiter of a mix's effect rack (nn::audio's light limiter on an aux bus): allocates its work buffer, initializes
// it and routes the given channels through it. Names are guesses.
#include "util/SharedHandle.h"
#include "util/Opaque.h"

namespace nn {
namespace audio {
struct AuxLightLimiterType;
size_t GetRequiredBufferSizeForAuxLightLimiter(TimeSpan lookAhead, int sampleRate, int channelCount);
void InitializeAuxLightLimiter(AuxLightLimiterType* limiter, void* buffer, size_t size, TimeSpan lookAhead,
                               int sampleRate, int channelCount);
void SetAuxLightLimiterInputOutput(AuxLightLimiterType* limiter, const s8* in, const s8* out, int count);
}  // namespace audio
}  // namespace nn

struct Limiter;
void AllocBuffer(Limiter* self, size_t size) __asm__("_ZN11OwnerDD086811AllocBufferEm");  // 0x7100DD0868, mBuffer

struct Limiter {
    u8 mUnk00[0x38];
    u8 mLimiter[0x20];         // 0x38, nn::audio::AuxLightLimiterType
    nn::TimeSpan mLookAhead;   // 0x58
    u8 mUnk60[0x10];
    s32 mSampleRate;           // 0x70
    s32 mChannelCount;         // 0x74
    u8 mUnk78[0x10];
    void* mBuffer;             // 0x88

    void Init(const s8* channels) __asm__("_ZN13LimiterDD07B84InitEPKa");  // 0x7100DD07B8
};

// m: argument register setup order before InitializeAuxLightLimiter differs (scheduling)
// 0x7100DD07B8
void Limiter::Init(const s8* channels) {
    size_t size = nn::audio::GetRequiredBufferSizeForAuxLightLimiter(mLookAhead, mSampleRate, mChannelCount);
    AllocBuffer(this, size);
    nn::audio::AuxLightLimiterType* limiter = (nn::audio::AuxLightLimiterType*)mLimiter;
    nn::audio::InitializeAuxLightLimiter(limiter, mBuffer, size, mLookAhead, mSampleRate, mChannelCount);
    nn::audio::SetAuxLightLimiterInputOutput(limiter, channels, channels, mChannelCount);
}
