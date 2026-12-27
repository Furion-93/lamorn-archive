// Starts the bike's camera (see camera/BikeCamera.h) behind the player. When there is a point to look at (mFocus), it
// is turned towards that from the start, else it looks where the player does. The point counts when it was already
// asked for in this frame or its time is not over. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "camera/BikeCamera.h"
#include "game/EntityWorld.h"
#include "util/Product.h"

extern const Matrix34 kIdentity __asm__("g_71013C0168");
extern const AudioVec3 kUp __asm__("g_71013BFA7C");
extern const f32 kEpsilon __asm__("g_71013BEEAC");   // 1e-5
extern const f32 kMinusPi __asm__("g_71013BEB2C");   // -pi
extern const f32 kPi __asm__("g_71013BED30");        // pi
extern const f32 kInvTwoPi __asm__("g_71013BEE04");  // 1 / 2pi
extern const f32 kTwoPi __asm__("g_71013BE478");     // 2pi
extern "C" float acosf(float);

struct Floats3f {
    f32 x, y, z;
};

struct Bike {
    u8 mUnk00[0x768];
    f32 mValue;  // 0x768
};

f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);
struct Angles1F3140 {
    f32 pitch, yaw, roll;
    Angles1F3140() {}
    Angles1F3140(const Angles1F3140& o) : pitch(o.pitch), yaw(o.yaw), roll(o.roll) {}
};
Angles1F3140 MatrixAngles1F3140(const Matrix34* m);
void BeginCamera(BikeCamera* self, EntityWorld* world) __asm__("Fn_7100D30184");
void FollowBike(void* link, const Matrix34* m, f32 value) __asm__("Fn_7101256B68");
Floats3f GetPosition(FollowedPlayer* player, EntityWorld* world, u64 mode) __asm__("Fn_71001BFD34");
void ApplyPitchCurve(void* rig, void* a, void* b, void* curve, void* c, const f32* currentPitch, FollowedPlayer* player,
                     const OptionalPitch* value, f32 x) __asm__("Fn_71006ADACC");
Matrix34 AnglesToMatrix(const Angles1F3140* angles, const AudioVec3* up) __asm__("Fn_71001F3570");
static inline FollowedPlayer* FindPlayer(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    FollowedPlayer* player = (FollowedPlayer*)world->mEntries[h & 0x1FFFF].mEntity;
    if (!player || player->mHandle != h || (player->mFlags & 6) != 2 || player->GetFamily() != kPlayerBaseClass ||
        player->GetTypeId() != kPlayerClass)
        return nullptr;
    return player;
}

static inline AudioVec3 NormalizedOrZero(const AudioVec3& v) {
    if (CanNormalize(v))
        return NormalizedInline(v);
    AudioVec3 z = {0.0f, 0.0f, 0.0f};
    return z;
}

static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// the yaw of a direction (as MatrixAngles1F3140 has it for a matrix's forward axis)
static inline f32 YawOf(const AudioVec3& d) {
    AudioVec3 f = NormalizedInline(d);
    AudioVec3 up = {0.0f, 1.0f, 0.0f};
    f32 a = 0.0f;
    if (!(__builtin_fabsf(__builtin_fabsf(Dot(f, up)) - 1.0f) < kEpsilon)) {
        AudioVec3 flat = {f.x, 0.0f, f.z};
        AudioVec3 h = NormalizedOrZero(flat);
        AudioVec3 fwd = {0.0f, 0.0f, 1.0f};
        f32 side = fwd.z * h.x - fwd.x * h.z;
        a = acosf(Min(Max(-1.0f, Dot(h, fwd)), 1.0f));
        if (side < 0.0f)
            a = -a;
        a = Min(Max(kMinusPi, a), kPi);
        f32 q = (f32)(s32)(a * kInvTwoPi);
        a = a - q * kTwoPi;
        if (a < 0.0f)
            a = a + kTwoPi;
    }
    return a;
}

static inline f32 ShapeCurveValue(const BikeCameraSettings* settings, f32 v) {
    if (settings->mCurveMode == 1) {
        v = Max(settings->mCurveMin, v);
        v = Min(v, settings->mCurveMax);
    } else if (settings->mCurveMode == 2) {
        f32 lo = settings->mCurveMin, hi = settings->mCurveMax;
        f32 range = hi - lo;
        if (range <= 0.0f) {
            v = lo;
        } else if (v > hi + 1.1920929e-07f) {
            v = v - range * (f32)((s32)((v - hi) / range) + 1);
        } else if (v < lo + -1.1920929e-07f) {
            s32 n = (s32)((v - lo) / range);
            if (n < 0)
                n = -n;
            v = v + range * (f32)(n + 1);
        }
    }
    return v;
}

// the locals' slots as the original shares them
struct Locals {
    OptionalPitch startPitch;  // 0x0
    union {
        AudioVec3 pos;  // 0x8
        f32 currentPitch;
    };
    union {
        AudioVec3 direction;  // 0x14
        Angles1F3140 angles;
    };
    union {
        Matrix34 m;  // 0x20
        OptionalPitch noPitch;
        OptionalPitch value;
        Matrix34 r;
        AudioVec3 forward;
    };
    Locals() {}
};

void StartBikeCamera(BikeCamera* self, u8* worldBytes, u64 unused,
                     u8* playerHandle) __asm__("_Z11Init13715CCP10Obj13715CCPhmS1_");  // 0x71013715CC

// 0x71013715CC
void StartBikeCamera(BikeCamera* self, u8* worldBytes, u64 unused, u8* playerHandle) {
    EntityWorld* world = (EntityWorld*)worldBytes;
    const u32* handle = (const u32*)playerHandle;
    BeginCamera(self, world);
    Matrix34 view = kIdentity;
    bool focused = false;
    AudioVec3 focus;
    Locals locals;
    if (FollowedPlayer* player = FindPlayer(world, *handle)) {
        Matrix34& m = locals.m;
        m = player->mMatrix;
        Bike* bike = (Bike*)FindTypedEntityTwiceOnce(world, player->mParams->GetCounted(kBikeClass), kBikeClass);
        if (bike)
            FollowBike(self->mBikeLink, &m, bike->mValue);
        u32 frame = *(u32*)(worldBytes + 0x6F0924);
        bool fresh = player->mFocusIsAsked && player->mFocusFrame == frame;
        if (!fresh && player->mHasFocus && (!player->mFocusIsAsked || player->mFocusEndsFrame > player->mFocusFrame)) {
            player->mFocusFrame = frame;
            player->mFocusIsAsked = true;
            fresh = true;
        }
        if (fresh) {
            focus = player->mFocus;
            focused = true;
        }
        Floats3f p = GetPosition(player, world, 0);
        AudioVec3& direction = locals.direction;
        direction.x = m.m[0][2];
        direction.y = m.m[1][2];
        direction.z = m.m[2][2];
        if (focused) {
            f32 offset = self->mFocusOffset;
            AudioVec3 d = {focus.x - (p.x + Product(offset, direction.x)),
                           focus.y - (p.y + Product(offset, direction.y)),
                           focus.z - (p.z + Product(offset, direction.z))};
            direction = NormalizedOrZero(d);
        }
        AudioVec3& pos = locals.pos;
        pos.x = m.m[0][3];
        pos.y = m.m[1][3];
        pos.z = m.m[2][3];
        BikeCameraSettings* settings = self->mSettings;
        OptionalPitch& pitch = locals.startPitch;
        pitch.mValue = settings->mPitchDegrees * kDegToRad;
        pitch.mHas = true;
        new (&view) Matrix34(PlaceCamera(&pos, &direction, self->mPlacement, settings->mCurve200, settings->mCurve1C0,
                                         settings->mPitchCurve, settings->mPitchCurve260, &pitch));
        self->mForward.x = view.m[0][2];
        self->mViewPos.x = view.m[0][3];
        self->mForward.y = view.m[1][2];
        self->mViewPos.y = view.m[1][3];
        self->mForward.z = view.m[2][2];
        self->mViewPos.z = view.m[2][3];
    }
    self->mUnk288 = false;
    self->mPos = self->mViewPos;
    if (!self->mHasStart)
        self->mHasStart = true;
    self->mStart = self->mPos;
    self->mUnk2A8 = 0;
    self->mUnk2AC = 0;
    self->mUnk2B4 = 0;
    self->mUnk2B8 = 0;
    locals.noPitch.mHas = false;
    ResetBikeCamera(self, world, handle, &locals.noPitch, true, 1);
    if (!focused) {
        self->mUnk490 = 0;
        self->mUnk4A4 = 1;
        self->mUnk4A8 = 1;
        self->mUnk498 = 0;
        self->mUnk4AC = 0;
        self->mUnk4B8 = 0;
    }
    self->mHasNoFocus = !focused;
    if (FollowedPlayer* player = FindPlayer(world, *handle)) {
        BikeCameraSettings* settings = self->mSettings;
        f32 speed = player->mSpeed;
        f32 v = ShapeCurveValue(settings, EvaluateCurveRaw(settings->mPitchCurve, settings->mPitchDegrees, nullptr));
        f32& currentPitch = locals.currentPitch;
        currentPitch = self->mCurrentPitch;
        OptionalPitch& value = locals.value;
        value.mValue = v;
        value.mHas = true;
        ApplyPitchCurve(self->mPlacement, settings->mCurve200, settings->mCurve1C0, settings->mPitchCurve,
                        settings->mPitchCurve260, &currentPitch, player, &value, speed);
        if (focused) {
            f32 fx = player->mMatrix.m[0][2], fz = player->mMatrix.m[2][2];
            Floats3f p = GetPosition(player, world, 0);
            f32 offset = self->mFocusOffset;
            AudioVec3 d = {focus.x - (p.x + Product(fx, offset)), 0.0f, focus.z - (p.z + Product(fz, offset))};
            if (CanNormalize(d)) {
                Angles1F3140& angles = *new (&locals.angles) Angles1F3140(MatrixAngles1F3140(&view));
                f32 yaw = YawOf(d);
                angles.yaw = yaw;
                self->mYaw = yaw;
                self->mWantedYaw = yaw;
                Matrix34& r = *new (&locals.r) Matrix34(AnglesToMatrix(&angles, &kUp));
                f32 y = angles.yaw;
                self->mYaws[1] = y;
                self->mYaws[0] = y;
                self->mYaws[2] = y;
                self->mYaws[3] = y;
                self->mForward.x = r.m[0][2];
                self->mForward.y = r.m[1][2];
                self->mForward.z = r.m[2][2];
                AudioVec3& forward = locals.forward;
                forward = NormalizedOrZero(self->mForward);
                SetViewDirection(&self->mView, &forward, &player->mMatrix);
                self->mAimState = 2;
            }
        }
        Floats3f p = GetPosition(player, world, 0);
        self->mPlayerPos.x = p.x;
        self->mPlayerPos.y = p.y;
        self->mPlayerPos.z = p.z;
    }
    self->mIsReady = true;
    self->mViewPos.x = view.m[0][3];
    self->mViewPos.y = view.m[1][3];
    self->mViewPos.z = view.m[2][3];
}
