// build-flags: -fno-builtin-memcpy
// One step of an object that follows entity 0x7AA90231 (self's handle, else the state's): toward the
// entity's point (Fn_71003AC85C) by the speed its driver gives for the curve value (clamped or wrapped to
// the curve's range) at the entity's distance, plus the entity's offset point; the state's pose then looks
// from its position (plus the entity's base point in mode 0) at that target. Once the state has a
// target, only the pose is rebuilt. Names are guesses.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"

// Status M: equiv EQUAL (98 %/98 %, 133 inputs; uncovered: the translation-only pose right after the
// target was set).

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Floats4f3AC278 {
    f32 x, y, z, w;
};
struct Obj3AC85C;
Floats4f3AC278 Point3AC278(Obj3AC85C* self, u8* a1, u64 a2) __asm__("Fn_71003AC85C");
AudioVec3 EntityPoint3AC278(EntityWorld* world, void* context, u32 handle, u32 mode) __asm__(
    "_Z11EntityPointP11EntityWorldPvjj");
f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);  // 0x7100018C20
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC
extern const AudioVec3 kUnitY3AC278 __asm__("g_71013BFA88");  // {0, 1, 0}

struct Base3AC278 {
    u8 _00[0x30];
    AudioVec3 mBase;  // 0x30
    u8 _3C[0xFC - 0x3C];
    f32 mValue1;      // 0xFC
    f32 mValue0;      // 0x100
};

struct Entity3AC278 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetTypeId();  // +0x18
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
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual Base3AC278* Base();  // +0xC8
};

struct Driver3AC278 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual f32 Speed(f32 x);  // +0x20
    virtual void Unk28();
    virtual void Unk30();
    virtual void Update(f32 distance);  // +0x38
};

struct Curve3AC278 {
    u8 _00[0xF8];
    u8 mCurve[0x20];  // 0xF8
    f32 mMin;         // 0x118
    f32 mMax;         // 0x11C
    u8 _120[2];
    s8 mRangeMode;    // 0x122, 1 clamp, 2 wrap
    u8 _123[5];
    u32 mPointMode;   // 0x128
};

struct Self3AC278 {
    u8 _00[0x10];
    Curve3AC278* mCurve;    // 0x10
    u32 mHandle;            // 0x18
    AudioVec3 mPos;         // 0x1C
    AudioVec3 mOffset;      // 0x28
    u8 _34[4];
    Driver3AC278* mDriver;  // 0x38
};

struct Context3AC278 {
    u8 _00[0x1FA];
    u8 mMode;  // 0x1FA
};

struct State3AC278 {
    u32 mHandle;        // 0x00
    u8 _04[0x24];
    AudioVec3 mTarget;  // 0x28
    bool mHasTarget;    // 0x34
    u8 _35[0x13];
    Matrix34 mPose;     // 0x48
};

static inline AudioVec3 Translation3AC278(const State3AC278* st) {
    return {st->mPose.m[0][3], st->mPose.m[1][3], st->mPose.m[2][3]};
}

static inline void SetPose3AC278(State3AC278* st, const AudioVec3& eye) {
    if (st->mHasTarget) {
        Matrix34 m = LookAt12CDEC(&eye, &st->mTarget, &kUnitY3AC278, 1.9073486e-06f);
        memcpy(&st->mPose, &m, sizeof(Matrix34));
    } else {
        st->mPose.m[0][3] = eye.x;
        st->mPose.m[1][3] = eye.y;
        st->mPose.m[2][3] = eye.z;
    }
}

// 0x71003AC278
void FollowCurve3AC278(Self3AC278* self, EntityWorld* world, Context3AC278* ctx, State3AC278* st, f32 dt) {
    if (st->mHasTarget) {
        AudioVec3 eye = Translation3AC278(st);
        SetPose3AC278(st, eye);
        return;
    }
    u32 h = self->mHandle == 0xFFFFFFFF ? st->mHandle : self->mHandle;
    if (h == 0xFFFFFFFF)
        return;
    Entity3AC278* e = (Entity3AC278*)world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || ((EntityBase*)e)->mHandle != h || (((EntityBase*)e)->mFlags & 6) != 2 ||
        e->GetTypeId() != 0x7AA90231)
        return;
    u8 mode = ctx->mMode;
    Floats4f3AC278 p = Point3AC278((Obj3AC85C*)self, (u8*)e, mode);
    AudioVec3 d = {p.x - self->mPos.x, p.y - self->mPos.y, p.z - self->mPos.z};
    f32 dist = 0.0f;
    if (CanNormalize(d))
        dist = Normalize(&d);
    self->mDriver->Update(dist);
    Base3AC278* b = e->Base();
    Curve3AC278* c = self->mCurve;
    f32 v = EvaluateCurveRaw(c->mCurve, mode == 0 ? b->mValue0 : b->mValue1, nullptr);
    if (c->mRangeMode == 1) {
        f32 lo = c->mMin, hi = c->mMax;
        if (lo - v >= 0.0f)
            v = lo;
        if (v - hi >= 0.0f)
            v = hi;
    } else if (c->mRangeMode == 2) {
        f32 lo = c->mMin, hi = c->mMax;
        f32 range = hi - lo;
        if (!(range > 0.0f)) {
            v = lo;
        } else if (v > hi + 1.1920929e-07f) {
            s32 k = (s32)((v - hi) / range) + 1;
            v = v - range * (f32)k;
        } else if (v < lo + -1.1920929e-07f) {
            s32 k = (s32)((v - lo) / range);
            if (k < 0)
                k = -k;
            v = range * (f32)(k + 1) + v;
        }
    }
    f32 speed = self->mDriver->Speed(v * dt);
    f32 mx = speed * d.x, my = speed * d.y, mz = speed * d.z;
    f32 nx = p.x - mx, ny = p.y - my, nz = p.z - mz;
    self->mPos.x = nx;
    self->mPos.y = ny;
    self->mPos.z = nz;
    AudioVec3 off = EntityPoint3AC278(world, ctx, h, self->mCurve->mPointMode);
    self->mOffset = off;
    st->mTarget.x = nx + off.x;
    st->mTarget.y = ny + off.y;
    st->mTarget.z = nz + off.z;
    if (!st->mHasTarget)
        st->mHasTarget = true;
    AudioVec3 eye = Translation3AC278(st);
    if (mode == 0) {
        const AudioVec3& base = e->Base()->mBase;
        eye = {eye.x + base.x, eye.y + base.y, eye.z + base.z};
    }
    SetPose3AC278(st, eye);
}
