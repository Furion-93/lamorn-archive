// build-flags: -fno-builtin-memcpy
// Resets the camera behaviour of Ctor13715CC onto a target (looked up by handle): when found, takes its
// transform, aims from its position along its forward axis (with an optional pitch override), sets pitch,
// direction, yaw and range state and the fade blend (one of two target fields by `alt`); then always clears
// the ring buffers, resets the state blocks and sets the range, pitch (when `full`) and fade parameters from
// the settings object (+0x10) scaled by kScale650338. Names are guesses.
#include "audio/SoundShape.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

extern const f32 kScale650338 __asm__("g_71013BEF24");  // 0x71013BEF24
extern const f32 kBase650338 __asm__("g_71013BE964");   // 0x71013BE964
extern const f32 kSlope650338 __asm__("g_71013BEDF0");  // 0x71013BEDF0

struct Mtx34_650338 {
    f32 m[12];
};

struct Opt650338 {
    f32 mValue;
    bool mHas;
};

struct PitchOpt650338 {
    f32 mValue;  // 0x00
    bool mHas;   // 0x04
};

u8* Find650880(void* world, u32 handle) __asm__("Fn_7100650880");  // 0x7100650880
Mtx34_650338 Aim650338(const AudioVec3* pos, const AudioVec3* forward, u8* params, const u8* a, const u8* b,
                       const u8* c, const u8* d, const Opt650338* opt) __asm__("Fn_7100650C40");  // 0x7100650C40
void SetPitch650338(u8* self, const f32* angle) __asm__("_ZN9Cam6507E88SetPitchEPKf");         // 0x71006507E8
void SetDir650338(u8* self, const AudioVec3* dir, const Mtx34_650338* frame) __asm__("Fn_7100650A3C");  // 0x7100650A3C
void Update650338(u8* self) __asm__("Fn_7100650920");                                          // 0x7100650920
void SetRange650338(u8* state, u32 a, u32 b, const f32* lo, const f32* hi) __asm__("Fn_7100650778");  // 0x7100650778
void InitPitch650338(u8* self, const f32* value) __asm__("_ZN10Init6507944InitERKj");        // 0x7100650794
void SetParams650338(u8* self, f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 b0, f32 b1, f32 b2, const f32* id,
                     f32 b3, f32 c) __asm__("_ZN12Params6507AC3SetEffffffffPKjff");  // 0x71006507AC
void InitBlend650338(u8* self, f32 a, f32 b, f32 c, f32 d) __asm__("_ZN11Blend6508344InitEffff");  // 0x7100650834
void ResetState650768(u8* self) __asm__("Fn_7100650768");                                    // 0x7100650768
f32 Get650980(const f32* v) __asm__("_Z9Get650980P9Obj650980");                              // 0x7100650980
f32 Yaw69F440(const AudioVec3* v) __asm__("Fn_710069F440");                                  // 0x710069F440
AudioVec3 SafeNormalized(const AudioVec3* v);           // 0x710034ACF4
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);  // 0x7100438AC4

template <typename T>
[[gnu::always_inline]] static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

// zero the entries of a ring buffer of ten 8-byte slots (storage at Base, read / write pointers behind it)
template <u32 Count, u32 Base>
[[gnu::always_inline]] static inline void ClearRing(u8* self) {
    if (!At<u32>(self, Count))
        return;
    u64* p = At<u64*>(self, Base + 0x54);
    if (!p)
        return;
    do {
        *p++ = 0;
        if (p == (u64*)(self + Base + 0x50))
            p = (u64*)(self + Base);
    } while (p != At<u64*>(self, Base + 0x5C));
}

void Reset650338(u8* self, void* world, const u32* handle, const PitchOpt650338* pitchOpt, bool full,
                 u8 alt);  // 0x7100650338

// M: equiv (--runs 800 --seconds 60 --seeds 16 --solve 4 --max-insns 30000 --max-calls 300) 100 % / 100 %,
// INCONCLUSIVE with weak notes only: executed callees read the 4th lane behind 12-byte vectors (saved d9 in
// the original). A broken flag store is DIFFERENT.
// 0x7100650338
void Reset650338(u8* self, void* world, const u32* handle, const PitchOpt650338* pitchOpt, bool full, u8 alt) {
    u8* target = Find650880(world, *handle);
    if (target) {
        Mtx34_650338 frame;
        memcpy(&frame, target + 0x48C, sizeof(frame));
        AudioVec3 pos = {frame.m[3], frame.m[7], frame.m[11]};
        At<AudioVec3>(self, 0x414) = pos;
        At<AudioVec3>(self, 0x424) = pos;
        u8* s = At<u8*>(self, 0x10);
        f32 pitch = At<f32>(s, 0x2F8) * kScale650338;
        Opt650338 opt;
        opt.mValue = pitchOpt->mHas ? pitchOpt->mValue : pitch;
        opt.mHas = true;
        AudioVec3 fwd = {frame.m[2], frame.m[6], frame.m[10]};
        Mtx34_650338 aim = Aim650338(&pos, &fwd, self + 0x2D8, s + 0x200, s + 0x1C0, s + 0x230, s + 0x260, &opt);
        AudioVec3 aimFwd = {aim.m[2], aim.m[6], aim.m[10]};
        SetPitch650338(self + 0x18, &pitch);
        AudioVec3 flat = {frame.m[2], 0, frame.m[10]};
        AudioVec3 n = SafeNormalized(&flat);
        NormalizedSafe(&flat, &n);
        f32 yaw = Yaw69F440(&flat);
        if (full) {
            NormalizedSafe(&flat, &aimFwd);
            SetDir650338(self + 0x18, &flat, &frame);
            Update650338(self + 0x18);
            f32 v = At<f32>(self, 0x20);
            At<f32>(self, 0x2CC) = v;
            At<f32>(self, 0x2D0) = v;
        }
        At<u32>(self, 0x2C8) = 0;
        f32 t = At<f32>(self, 0xCC8);
        f32 g = Get650980(&t);
        At<f32>(self, 0x92C) = yaw;
        At<f32>(self, 0x924) = yaw;
        At<f32>(self, 0x928) = yaw;
        At<f32>(self, 0x930) = yaw;
        At<f32>(self, 0xA18) = yaw;
        At<f32>(self, 0x6DC) = g * kSlope650338 + kBase650338;
        s32 n0 = At<s32>(self, 0xA6C);
        if (n0 >= 1)
            __builtin_memset(self + 0xA70, 0, (u64)n0 * 4);
        s32 n1 = At<s32>(self, 0xA98);
        if (n1 >= 1)
            __builtin_memset(self + 0xA9C, 0, (u64)n1 * 4);
        At<AudioVec3>(self, 0xB38) = pos;
        At<AudioVec3>(self, 0xDD8) = At<AudioVec3>(self, 0x910);
        f32 fade = At<f32>(target, alt ? 0x148 : 0x140);
        s = At<u8*>(self, 0x10);
        InitBlend650338(self + 0x3E8, At<f32>(s, 0x2C0), At<f32>(s, 0x2C4), At<f32>(s, 0x2C8), fade);
    }
    if (full) {
        At<u32>(self, 0x490) = 0;
        At<u32>(self, 0x498) = 0;
        At<u64>(self, 0x4A4) = 0x100000001ull;
        At<u32>(self, 0x4AC) = 0;
        At<u32>(self, 0x4B8) = 0;
    }
    At<u64>(self, 0x6D0) = 0;
    At<u64>(self, 0x6E0) = 0;
    At<u64>(self, 0x6D8) = 0x3F80000000000000ull;
    ClearRing<0x4C0, 0x4C4>(self);
    ClearRing<0x528, 0x52C>(self);
    ClearRing<0x590, 0x594>(self);
    ResetState650768(self + 0x628);
    ResetState650768(self + 0x660);
    ResetState650768(self + 0x698);
    u8* s = At<u8*>(self, 0x10);
    At<u32>(self, 0xB44) = 0;
    At<u64>(self, 0xB2C) = 0;
    At<u8>(self, 0xB34) = 0;
    At<u32>(self, 0xB4C) = 0;
    At<u16>(self, 0xB48) = 0x101;
    f32 lo = At<f32>(s, 0x2F0) * kScale650338;
    f32 hi = At<f32>(s, 0x2F4) * kScale650338;
    SetRange650338(self + 0xCC0, 0, 1, &lo, &hi);
    if (full) {
        s = At<u8*>(self, 0x10);
        f32 v = At<f32>(s, 0x2F8) * kScale650338;
        InitPitch650338(self + 0xCC0, &v);
    }
    s = At<u8*>(self, 0x10);
    f32 id = At<f32>(s, 0x2FC) * kScale650338;
    SetParams650338(self + 0x2D8, At<f32>(s, 0x2E8), At<f32>(s, 0x2EC), At<f32>(s, 0x1F0), At<f32>(s, 0x1F4),
                    At<f32>(s, 0x1F8), At<f32>(s, 0x2CC), At<f32>(s, 0x2D0), At<f32>(s, 0x2D4), &id,
                    At<f32>(s, 0x2D8), At<f32>(s, 0x300));
    __builtin_memset(self + 0xDE4, 0, 0x10);
    At<AudioVec3>(self, 0xDCC) = At<AudioVec3>(self, 0xDB0);
    At<u8>(self, 0x420) = 1;
    At<u64>(self, 0xDBC) = 0;
    At<u64>(self, 0xDC4) = 0x4100000000000000ull;
}
