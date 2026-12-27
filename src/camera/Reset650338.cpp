// build-flags: -fno-builtin-memcpy
// Puts the bike's camera behind the player at once, when it starts or has to jump (see camera/BikeCamera.h).
// Names are guesses.
#include "camera/BikeCamera.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

extern const f32 kPitchFactorBase __asm__("g_71013BE964");   // 0x71013BE964, 0.2
extern const f32 kPitchFactorScale __asm__("g_71013BEDF0");  // 0x71013BEDF0

FollowedPlayer* FindPlayer(void* world, u32 handle) __asm__("Fn_7100650880");                           // 0x7100650880
void SetPitch(BikeCameraView* view, const f32* angle) __asm__("_ZN9Cam6507E88SetPitchEPKf");            // 0x71006507E8
void UpdateView(BikeCameraView* view) __asm__("Fn_7100650920");                                         // 0x7100650920
void SetPitchLimits(u8* pitch, u32 a, u32 b, const f32* min, const f32* max) __asm__("Fn_7100650778");  // 0x7100650778
void SetCurrentPitch(u8* pitch, const f32* value) __asm__("_ZN10Init6507944InitERKj");                  // 0x7100650794
void SetPlacement(u8* placement, f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 b0, f32 b1, f32 b2, const f32* angle,
                  f32 b3, f32 c) __asm__("_ZN12Params6507AC3SetEffffffffPKjff");  // 0x71006507AC
void StartBlend(u8* blend, f32 near, f32 far, f32 target,
                f32 speed) __asm__("_ZN11Blend6508344InitEffff");         // 0x7100650834
void ResetSmoothed(u8* smoothed) __asm__("Fn_7100650768");                // 0x7100650768
f32 GetPitchFactor(const f32* pitch) __asm__("_Z9Get650980P9Obj650980");  // 0x7100650980
f32 GetYaw(const AudioVec3* direction) __asm__("Fn_710069F440");          // 0x710069F440
AudioVec3 SafeNormalized(const AudioVec3* v);                             // 0x710034ACF4
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);                  // 0x7100438AC4

// sets all entries that are in use to 0
[[gnu::always_inline]] static inline void Clear(CameraHistory* history) {
    if (!history->mCount)
        return;
    u64* p = history->mFirst;
    if (!p)
        return;
    do {
        *p++ = 0;
        if (p == (u64*)(history->mData + 20))
            p = (u64*)history->mData;
    } while (p != history->mNext);
}

// M: equiv (--runs 800 --seconds 60 --seeds 16 --solve 4 --max-insns 30000 --max-calls 300) 100 % / 100 %,
// INCONCLUSIVE with weak notes only: executed callees read the 4th lane behind 12-byte vectors (saved d9 in
// the original). A broken flag store is DIFFERENT.
// 0x7100650338
void ResetBikeCamera(BikeCamera* self, void* world, const u32* playerHandle, const OptionalPitch* startPitch, bool full,
                     u8 usesOtherSpeed) {
    FollowedPlayer* player = FindPlayer(world, *playerHandle);
    if (player) {
        Matrix34 place;
        memcpy(&place, &player->mMatrix, sizeof(place));
        AudioVec3 pos = {place.m[0][3], place.m[1][3], place.m[2][3]};
        self->mPlayerPos = pos;
        self->mPlayerPos424 = pos;
        BikeCameraSettings* settings = self->mSettings;
        f32 pitch = settings->mPitchDegrees * kDegToRad;
        OptionalPitch used;
        used.mValue = startPitch->mHas ? startPitch->mValue : pitch;
        used.mHas = true;
        AudioVec3 forward = {place.m[0][2], place.m[1][2], place.m[2][2]};
        Matrix34 view = PlaceCamera(&pos, &forward, self->mPlacement, settings->mCurve200, settings->mCurve1C0,
                                    settings->mPitchCurve, settings->mPitchCurve260, &used);
        AudioVec3 viewForward = {view.m[0][2], view.m[1][2], view.m[2][2]};
        SetPitch(&self->mView, &pitch);
        AudioVec3 flat = {place.m[0][2], 0, place.m[2][2]};
        AudioVec3 n = SafeNormalized(&flat);
        NormalizedSafe(&flat, &n);
        f32 yaw = GetYaw(&flat);
        if (full) {
            NormalizedSafe(&flat, &viewForward);
            SetViewDirection(&self->mView, &flat, &place);
            UpdateView(&self->mView);
            f32 viewYaw = self->mView.mYaw;
            self->mYaw = viewYaw;
            self->mWantedYaw = viewYaw;
        }
        self->mUnk2C8 = 0;
        f32 currentPitch = self->mCurrentPitch;
        f32 factor = GetPitchFactor(&currentPitch);
        self->mYaws[2] = yaw;
        self->mYaws[0] = yaw;
        self->mYaws[1] = yaw;
        self->mYaws[3] = yaw;
        self->mYawA18 = yaw;
        self->mPitchFactor = factor * kPitchFactorScale + kPitchFactorBase;
        s32 count = self->mListA6C.mCount;
        if (count >= 1)
            __builtin_memset(self->mListA6C.mValues, 0, (u64)count * sizeof(f32));
        s32 count2 = self->mListA98.mCount;
        if (count2 >= 1)
            __builtin_memset(self->mListA98.mValues, 0, (u64)count2 * sizeof(f32));
        self->mPlayerPosB38 = pos;
        self->mUnkDD8 = self->mUnk910;
        f32 speed = *(usesOtherSpeed ? &player->mOtherSpeed : &player->mSpeed);
        settings = self->mSettings;
        StartBlend(self->mBlend, settings->mBlendNear, settings->mBlendFar, settings->mBlendTarget, speed);
    }
    if (full) {
        self->mUnk490 = 0;
        self->mUnk498 = 0;
        self->mUnk4A4 = 1;
        self->mUnk4A8 = 1;
        self->mUnk4AC = 0;
        self->mUnk4B8 = 0;
    }
    self->mUnk6D0[0] = 0.0f;
    self->mUnk6D0[1] = 0.0f;
    self->mUnk6E0[0] = 0.0f;
    self->mUnk6E0[1] = 0.0f;
    self->mUnk6D0[2] = 0.0f;
    self->mPitchFactor = 1.0f;
    Clear(&self->mHistories[0]);
    Clear(&self->mHistories[1]);
    Clear(&self->mHistories[2]);
    ResetSmoothed(self->mSmoothed[0]);
    ResetSmoothed(self->mSmoothed[1]);
    ResetSmoothed(self->mSmoothed[2]);
    BikeCameraSettings* settings = self->mSettings;
    self->mUnkB44 = 0;
    self->mUnkB2C[0] = 0;
    self->mUnkB2C[1] = 0;
    self->mUnkB34 = 0;
    self->mUnkB4C = 0;
    self->mUnkB48 = 1;
    self->mUnkB49 = 1;
    f32 minPitch = settings->mMinPitchDegrees * kDegToRad;
    f32 maxPitch = settings->mMaxPitchDegrees * kDegToRad;
    SetPitchLimits(self->mPitch, 0, 1, &minPitch, &maxPitch);
    if (full) {
        settings = self->mSettings;
        f32 pitch = settings->mPitchDegrees * kDegToRad;
        SetCurrentPitch(self->mPitch, &pitch);
    }
    settings = self->mSettings;
    f32 angle = settings->mUnk2FCDegrees * kDegToRad;
    SetPlacement(self->mPlacement, settings->mUnk2E8, settings->mUnk2EC, settings->mUnk1F0, settings->mUnk1F4,
                 settings->mUnk1F8, settings->mUnk2CC[0], settings->mUnk2CC[1], settings->mUnk2CC[2], &angle,
                 settings->mUnk2CC[3], settings->mUnk300);
    __builtin_memset(self->mUnkDE4, 0, sizeof(self->mUnkDE4));
    self->mStartViewPos = self->mViewPos;
    self->mUnk420 = true;
    self->mUnkDBC[0] = 0.0f;
    self->mUnkDBC[1] = 0.0f;
    self->mUnkDBC[2] = 0.0f;
    self->mUnkDC8 = 8.0f;
}
