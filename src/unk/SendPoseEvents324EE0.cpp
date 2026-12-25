// Sends two events for a pose description: a 'PRFD' event with a rectangle-like float quad and an
// event whose type comes from the static key/value table (key 0x24) with the scaled rotation.
// Names are guesses.
#include "FindValue324EE0.h"

struct Quat324EE0 {
    f32 x, y, z, w;
};

// {x * s, y * s, z * s, w}
Quat324EE0 ScaleAxis324EE0(const void* q, f32 s) __asm__("Fn_710051FB84");

extern const f32 kPoseEps324EE0 __asm__("g_71013BEEAC");  // 1e-5

struct PoseDesc324EE0 {
    Quat324EE0 mRot;  // 0x00
    f32 mAmount;      // 0x10
    f32 mOffsetX;     // 0x14
    f32 mScaleX;      // 0x18
    f32 mOffsetY;     // 0x1C
    f32 mScaleY;      // 0x20
    s32 mId;          // 0x24
    bool mHasId;      // 0x28
    u8 _29[3];
    u8 mFlags;        // 0x2C
};

struct alignas(8) PoseEvent324EE0 {
    u64 mKey;     // 0x00: type | id << 32
    f32 mV[4];    // 0x08
    u8 _18[0x10];
    u16 mFlags;   // 0x28
    u16 mExtra;   // 0x2A
    u8 _2C[4];
};

static inline u64 MakeKey324EE0(u32 type, s32 id) {
    return type | (u64)(u32)id << 32;
}

struct PoseSink324EE0 {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void Send(const PoseEvent324EE0& e);  // 0x28
};

struct PoseScale324EE0 {
    u8 _00[0x94];
    f32 mScale;  // 0x94
};

struct PoseOwner324EE0 {
    u8 _00[0x48];
    PoseScale324EE0* mScale;  // 0x48
};

struct PoseCtx324EE0 {
    u8 _00[0x6F0280];
    PoseOwner324EE0* mOwner;  // 0x6F0280
};

void SendPoseEvents324EE0(PoseCtx324EE0* ctx, PoseSink324EE0* sink, const PoseDesc324EE0* d,
                          u16 extra) __asm__("fn_7100324EE0");

// 0x7100324EE0
void SendPoseEvents324EE0(PoseCtx324EE0* ctx, PoseSink324EE0* sink, const PoseDesc324EE0* d,
                          u16 extra) {
    s32 rawId = d->mId;
    s32 id = d->mHasId ? rawId : -1;
    f32 amount = d->mAmount;
    if (__builtin_fabsf(amount) < kPoseEps324EE0) {
        PoseEvent324EE0 e;  // cold
        e.mKey = MakeKey324EE0(0x44465052, id);  // cold
        e.mV[0] = 0.f;  // cold
        e.mV[1] = 0.f;  // cold
        e.mV[2] = 0.f;  // cold
        e.mV[3] = 0.f;  // cold
        u16 flags = (id == -1) | 2;  // cold
        e.mFlags = flags;  // cold
        e.mExtra = extra;  // cold
        sink->Send(e);  // cold
        e.mKey = MakeKey324EE0(__builtin_bswap32(FindValue324EE0(0x24)), id);  // cold
        e.mV[0] = 0.f;  // cold
        e.mV[1] = 0.f;  // cold
        e.mV[2] = 0.f;  // cold
        e.mV[3] = 1.f;  // cold
        e.mFlags = flags;  // cold
        e.mExtra = extra;  // cold
        sink->Send(e);  // cold
        return;  // cold
    }
    u8 mode = d->mFlags;
    if (mode & 2)
        amount *= ctx->mOwner->mScale->mScale;  // count 500
    Quat324EE0 rot = ScaleAxis324EE0(&d->mRot, amount);
    f32 sx = d->mScaleX;
    f32 v0, v1 = sx, v2, v3;
    if (mode & 4) {
        v0 = 0.f;  // cold
        v2 = 0.f;  // cold
        v3 = 0.f;  // cold
    } else {
        f32 ox = d->mOffsetX;
        f32 oy = d->mOffsetY;
        f32 sy = d->mScaleY;
        f32 a = (mode & 1) ? 0.f : 1.f;
        f32 sign = a * -2.f + 1.f;
        v0 = sign * sx;
        v1 = sx * (a - ox);
        v2 = sign * sy;
        v3 = (a - oy) * sy;
    }
    u16 flags = id == -1;
    PoseEvent324EE0 e;
    e.mKey = MakeKey324EE0(0x44465052, id);
    e.mV[0] = v0;
    e.mV[1] = v1;
    e.mV[2] = v2;
    e.mV[3] = v3;
    e.mFlags = flags;
    e.mExtra = extra;
    sink->Send(e);
    e.mKey = MakeKey324EE0(__builtin_bswap32(FindValue324EE0(0x24)), id);
    e.mV[0] = rot.x;
    e.mV[1] = rot.y;
    e.mV[2] = rot.z;
    e.mV[3] = rot.w;
    e.mFlags = flags;
    e.mExtra = extra;
    sink->Send(e);
}
