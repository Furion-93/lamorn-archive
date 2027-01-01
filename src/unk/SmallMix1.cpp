// Small functions of several systems: geometry, fourcc and state tables, shared handles, counters. Names are
// guesses.
#include "types.h"
#include "math/Types.h"
#include "util/Atomic.h"


struct Vec598178 {
    f32 x, y, z;
};
struct Mat598178 {
    Vec598178 mCols[3];
};
Vec598178 Transform598178(const Mat598178* m, const Vec598178* v) __asm__("Fn_7100598178");

// 0x7100598178
Vec598178 Transform598178(const Mat598178* m, const Vec598178* v) {
    f32 x = v->x, y = v->y, z = v->z;
    return {m->mCols[0].x * x + y * m->mCols[1].x + m->mCols[2].x * z, m->mCols[0].y * x + y * m->mCols[1].y + m->mCols[2].y * z,
            m->mCols[0].z * x + y * m->mCols[1].z + m->mCols[2].z * z};
}

struct LayoutE5555C {
    u8 unk00[0xC];
    u32 mCount;       // 0x0C
    u16 mPairs;       // 0x10
    u32 mSize;        // 0x14
    u32 mHeader;      // 0x18
    u32 mItemsSize;   // 0x1C
    u32 mPairsSize;   // 0x20
    u8 unk24[0x24];
    u32 mExtra;       // 0x48
    u32 mExtraSize;   // 0x4C
};
bool MeasureE5555C(LayoutE5555C* self) __asm__("Fn_7100E5555C");

// 0x7100E5555C
[[gnu::cold]] bool MeasureE5555C(LayoutE5555C* self) {
    self->mHeader = 0x38;
    self->mSize += 0x38;
    self->mExtraSize = self->mExtra * 8;
    self->mSize += self->mPairs * 8;
    self->mSize += self->mExtra * 8;
    self->mItemsSize = (self->mCount * 0x68);
    self->mPairsSize = self->mPairs * 8;
    self->mSize += (self->mCount * 0x68);
    return true;
}

struct FileHintSystem {
    virtual void unk0();
    virtual void Destroy();
};
struct HintSystem133EB48 {
    u8 unk000[0x228];
    FileHintSystem* mFile;  // 0x228
    s32 mState;             // 0x230
};
void UpdateTicker(HintSystem133EB48* self) __asm__("_ZN11CHintSystem12UpdateTickerEv");
void ReloadFile133EB48(HintSystem133EB48* self) __asm__("_ZN11CHintSystem10ReloadFileEv");

// 0x710133EB48
void ReloadFile133EB48(HintSystem133EB48* self) {  // hot 1
    if (FileHintSystem* file = self->mFile) {
        self->mFile = nullptr;
        file->Destroy();
    }
    self->mState = 0;
    if (!self->mFile)
        self->mState = 1;
    UpdateTicker(self);
}

inline void* operator new(size_t, void* p) noexcept { return p; }

struct Sound36B5B0 {
    u8 unk00[0x1F8];
};
void DestroySound(Sound36B5B0* sound) __asm__("_Z23DestroySoundOwner36B5B0P16SoundOwner36B5B0");
void StopEffect7CBB50(void* effect) __asm__("Fn_71007CBB50");
struct HealthA8A83C {
    u8 unk00[0x88];
    s32 mPhase;  // 0x88
    u8 unk8C[0x24];
    s32 mSoundCount;       // 0xB0
    Sound36B5B0* mSounds;  // 0xB8
    u8 unkC0[0x10];
    void* mEffect;  // 0xD0
};
void ResetA8A83C(HealthA8A83C* self) __asm__("_ZN16CHealthComponent5ResetEP12StateContext");

// 0x7100A8A83C
[[gnu::cold]] void ResetA8A83C(HealthA8A83C* self) {  // hot 1
    if (self->mEffect)
        StopEffect7CBB50(self->mEffect);
    if (self->mSoundCount) {
        for (Sound36B5B0 *it = self->mSounds, *end = it + self->mSoundCount; it != end; ++it)
            DestroySound(it);  // cold
    }
    self->mSoundCount = 0;
    self->mPhase = 0;
}
