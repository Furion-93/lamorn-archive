// Sets up the effect's aux light limiter: allocates its work buffer, initializes it and routes the given
// channel indices through it. Names are guesses.
#include "util/SharedHandle.h"
#include "util/Opaque.h"

namespace nn {
namespace audio {
struct AuxLightLimiterType;
size_t GetRequiredBufferSizeForAuxLightLimiter(TimeSpan time, int a, int b);
void InitializeAuxLightLimiter(AuxLightLimiterType* limiter, void* buffer, size_t size, TimeSpan time, int a, int b);
void SetAuxLightLimiterInputOutput(AuxLightLimiterType* limiter, const s8* in, const s8* out, int count);
}  // namespace audio
}  // namespace nn

struct LimiterDD07B8;
// OwnerDD0868::AllocBuffer
void AllocBufferDD07B8(LimiterDD07B8* self, size_t size) __asm__("_ZN11OwnerDD086811AllocBufferEm");

struct LimiterDD07B8 {
    u8 mUnk00[0x38];
    u8 mLimiter[0x20];         // 0x38, nn::audio::AuxLightLimiterType
    nn::TimeSpan mTime;        // 0x58
    u8 mUnk60[0x10];
    s32 mParamA;               // 0x70
    s32 mChannelCount;         // 0x74
    u8 mUnk78[0x10];
    void* mBuffer;             // 0x88

    void Init(const s8* channels);  // 0x7100DD07B8
};

// m: argument register setup order before InitializeAuxLightLimiter differs (scheduling)
// 0x7100DD07B8
void LimiterDD07B8::Init(const s8* channels) {
    size_t size = nn::audio::GetRequiredBufferSizeForAuxLightLimiter(mTime, mParamA, mChannelCount);
    AllocBufferDD07B8(this, size);
    nn::audio::AuxLightLimiterType* limiter = ((nn::audio::AuxLightLimiterType*)mLimiter);
    nn::audio::InitializeAuxLightLimiter(limiter, mBuffer, size, mTime, mParamA, mChannelCount);
    nn::audio::SetAuxLightLimiterInputOutput(limiter, channels, channels, mChannelCount);
}
