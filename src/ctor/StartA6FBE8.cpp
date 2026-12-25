// build-flags: -fno-builtin-memcpy
// Starts the camera behaviour of CtorA612E0 on a target object (looked up by handle, kind
// 0x3FFFCCB4): takes the target's transform, aims the camera from its position along its forward
// axis, then sets the pitch, range, blend and fade parameters from the settings object (a1 + 0x10)
// scaled by kScaleA6FBE8. Names are guesses.
#include "audio/SoundShape.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct ObjectTable;
struct HashedObject;
HashedObject* FindKind7AA90231(ObjectTable* world, u64 handle);  // 0x71004AE288
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);        // 0x7100438AC4

extern const f32 kScaleA6FBE8 __asm__("g_71013BEF24");  // 0x71013BEF24

struct Mtx34A6FBE8 {
    f32 m[12];
};

struct OptA6FBE8 {
    f32 mValue;
    bool mHas;

    OptA6FBE8() : mHas(false) {}
};

struct TargetA6FBE8 {
    virtual void V00();
    virtual void V08();
    virtual u32 Kind();  // 0x10
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual const Mtx34A6FBE8* Transform(u8* world);  // 0xA8
    virtual void VB0();
    virtual void VB8();
    virtual void VC0();
    virtual u8* Fade();  // 0xC8
};

void InitA6FBE8(u8* self, u8* world) __asm__("_Z10InitA6FE00P9ObjA6FE00Ph");  // 0x7100A6FE00
void Init811364(u8* self, u8* world) __asm__("_Z10Init811590P9Obj811590Ph");   // 0x7100811590
Mtx34A6FBE8 AimA6FBE8(const AudioVec3* pos, const AudioVec3* forward, u8* params, const u8* a, const u8* b,
                      const u8* c, const u8* d, const OptA6FBE8* opt) __asm__("Fn_7100650C40");  // 0x7100650C40
void SetOffsetA6FBE8(u8* self, f32 x, f32 y, f32 z) __asm__("Fn_7100811550");                     // 0x7100811550
void SetPitchA6FBE8(u8* self, const f32* angle) __asm__("_ZN9Cam6507E88SetPitchEPKf");            // 0x71006507E8
void SetDirA6FBE8(u8* self, const AudioVec3* dir, const Mtx34A6FBE8* frame) __asm__("Fn_7100650A3C");  // 0x7100650A3C
void UpdateA6FBE8(u8* self) __asm__("Fn_7100650920");                                             // 0x7100650920
void SetRangeA6FBE8(u8* state, u32 a, u32 b, const f32* lo, const f32* hi) __asm__("Fn_7100650778");  // 0x7100650778
void SetParamsA6FBE8(u8* self, f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 b0, f32 b1, f32 b2, const u32* id,
                     f32 b3, f32 c) __asm__("_ZN12Params6507AC3SetEffffffffPKjff");  // 0x71006507AC
void InitBlendA6FBE8(u8* self, f32 a, f32 b, f32 c, f32 d) __asm__("_ZN11Blend6508344InitEffff");  // 0x7100650834

template <typename T>
[[gnu::always_inline]] static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

[[gnu::always_inline]] static inline Mtx34A6FBE8 Aim(const AudioVec3* pos, const AudioVec3* forward, u8* params,
                                                     const u8* a, const u8* b, const u8* c, const u8* d,
                                                     const OptA6FBE8& opt) {
    return AimA6FBE8(pos, forward, params, a, b, c, d, &opt);
}

[[gnu::always_inline]] static inline Mtx34A6FBE8 AimFrom(const AudioVec3* pos, const AudioVec3& forward, u8* params,
                                                         const u8* a, const u8* b, const u8* c, const u8* d,
                                                         const OptA6FBE8& opt) {
    return AimA6FBE8(pos, &forward, params, a, b, c, d, &opt);
}

void StartA6FBE8(u8* self, u8* world, const u32* handle) __asm__("fn_7100A6FBE8");

// M: the original multiplies with its operands swapped (the forward vector as a temporary gives its
// stack slots).
// 0x7100A6FBE8
void StartA6FBE8(u8* self, u8* world, const u32* handle) {
    InitA6FBE8(self, world);
    At<u8>(self, 0x330) = 0;
    TargetA6FBE8* target = (TargetA6FBE8*)FindKind7AA90231((ObjectTable*)world, *handle);
    if (!target || target->Kind() != 0x3FFFCCB4)
        return;
    Mtx34A6FBE8 frame;
    memcpy(&frame, target->Transform(world), sizeof(frame));
    AudioVec3 pos = {frame.m[3], frame.m[7], frame.m[11]};
    At<AudioVec3>(self, 0xB0) = pos;
    u8* s = At<u8*>(self, 0x10);
    Mtx34A6FBE8 aim = AimFrom(&pos, AudioVec3{frame.m[2], frame.m[6], frame.m[10]}, self + 0x400, s + 0x1E8, s + 0x1A8,
                              s + 0x218, s + 0x248, OptA6FBE8());
    SetOffsetA6FBE8(self + 0x58, aim.m[3], aim.m[7], aim.m[11]);
    AudioVec3 forward = {aim.m[2], aim.m[6], aim.m[10]};
    {
        f32 pitch = At<f32>(At<u8*>(self, 0x10), 0x2D8) * kScaleA6FBE8;
        SetPitchA6FBE8(self + 0xC8, &pitch);
    }
    {
        AudioVec3 norm;
        NormalizedSafe(&norm, &forward);
        SetDirA6FBE8(self + 0xC8, &norm, &frame);
    }
    UpdateA6FBE8(self + 0xC8);
    {
        s = At<u8*>(self, 0x10);
        f32 lo = At<f32>(s, 0x2C4) * kScaleA6FBE8;
        f32 hi = At<f32>(s, 0x2C8) * kScaleA6FBE8;
        SetRangeA6FBE8(self + 0x2F8, 0, 1, &lo, &hi);
    }
    {
        s = At<u8*>(self, 0x10);
        f32 id = At<f32>(s, 0x2DC) * kScaleA6FBE8;
        SetParamsA6FBE8(self + 0x400, At<f32>(s, 0x2BC), At<f32>(s, 0x2C0), At<f32>(s, 0x1D8), At<f32>(s, 0x1DC),
                        At<f32>(s, 0x1E0), At<f32>(s, 0x2A8), At<f32>(s, 0x2AC), At<f32>(s, 0x2B0), (const u32*)&id,
                        At<f32>(s, 0x2B4), At<f32>(s, 0x2E0));
    }
    f32 fade = At<f32>(target->Fade(), 0xF8);
    s = At<u8*>(self, 0x10);
    InitBlendA6FBE8(self + 0x510, At<f32>(s, 0x2CC), At<f32>(s, 0x2D0), At<f32>(s, 0x2D4), fade);
}

void Start811364(u8* self, u8* world, const u32* handle) __asm__("Fn_7100811364");  // 0x7100811364

// The same for the behaviour of Ctor9DC420 (id 0x41): a fixed pitch, no update or blend, and the fade
// fields reset whether or not the target was found.
// M (equiv --real with tools/synth/Start811364.py): 14 differing lines, the original multiplies the
// settings fields with its operands swapped and keeps the id product in another register.
// 0x7100811364
void Start811364(u8* self, u8* world, const u32* handle) {
    Init811364(self, world);
    TargetA6FBE8* target = (TargetA6FBE8*)FindKind7AA90231((ObjectTable*)world, *handle);
    if (target && target->Kind() == 0x3FFFCCB4) {
        Mtx34A6FBE8 frame;
        memcpy(&frame, target->Transform(world), sizeof(frame));
        AudioVec3 pos = {frame.m[3], frame.m[7], frame.m[11]};
        At<AudioVec3>(self, 0xB8) = pos;
        u8* s = At<u8*>(self, 0x10);
        Mtx34A6FBE8 aim = AimFrom(&pos, AudioVec3{frame.m[2], frame.m[6], frame.m[10]}, self + 0x348, s + 0x48, s + 0x8,
                                  s + 0x78, s + 0xA8, OptA6FBE8());
        SetOffsetA6FBE8(self + 0x58, aim.m[3], aim.m[7], aim.m[11]);
        AudioVec3 forward = {aim.m[2], aim.m[6], aim.m[10]};
        {
            f32 pitch = 0.0523598790f;  // 3 degrees
            SetPitchA6FBE8(self + 0xD0, &pitch);
        }
        {
            AudioVec3 norm;
            NormalizedSafe(&norm, &forward);
            SetDirA6FBE8(self + 0xD0, &norm, &frame);
        }
        s = At<u8*>(self, 0x10);
        f32 scale = kScaleA6FBE8;
        {
            f32 lo = At<f32>(s, 0x224) * scale;
            f32 hi = At<f32>(s, 0x228) * scale;
            SetRangeA6FBE8(self + 0x300, 0, 1, &lo, &hi);
        }
        At<u32>(self, 0xB0) = 0;
        {
            s = At<u8*>(self, 0x10);
            f32 id = At<f32>(s, 0x22C) * scale;
            SetParamsA6FBE8(self + 0x348, At<f32>(s, 0x21C), At<f32>(s, 0x220), At<f32>(s, 0x38), At<f32>(s, 0x3C),
                            At<f32>(s, 0x40), At<f32>(s, 0x208), At<f32>(s, 0x20C), At<f32>(s, 0x210),
                            (const u32*)&id, At<f32>(s, 0x214), At<f32>(s, 0x230));
        }
    }
    At<u32>(self, 0x338) = 0;
    At<u8>(self, 0x46C) = 0;
    At<u64>(self, 0x470) = 0;
    At<f32>(self, 0x458) = -1.0f;
}
