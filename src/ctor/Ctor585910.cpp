// Update of a travelling effect: once running it ends (Fn_7100586AC8) past its range, when a target-tracking
// description lost its targets or a target is gone. Otherwise time, speed and travelled distance advance
// (the trailing distance follows, held between range - lag and the scaled distance), the target tracking
// (Init586B24) or the size curve (or a fixed size) runs, Init586410 moves it. Its attached objects follow
// the owner frame (one: position and rotation; several: each placed at its offset with a turn, scaled,
// the height of the one nearest to the reference matrix kept). The effect matrix goes toward the global
// reference position on the ground plane at the interpolated distance, raised by half the size (or the
// fallback matrix), and is handed to the effect slot (+0x268, created once by Init586290).
// Names are guesses.
// equiv: INCONCLUSIVE, weak notes only (the matrix handed to the slot stubs lives elsewhere on the stack), with
// tools/synth/Update585910.py (MP4_EQUIV_VOIDRET=0, --real --no-step-in --native 0x7100088B58,0x7100018C20), 97 % / 97 %;
// breaks of the integration, the trail clamp, the running flag, the end test and the slot flag come out DIFFERENT.
#include "audio/AudioVec.h"
#include "audio/Curve.h"

struct Quat585910 {
    f32 x, y, z, w;
};

struct Mtx585910 {
    f32 m[3][4];
};

class Attached585910 {
public:
    bool Alive() { return V80(); }
    void SetPosition(const f32* p) { V100(p); }
    void SetRotation(const Quat585910* q) { V108(q); }

private:
    virtual void V00();
    virtual void V08();
    virtual void V10();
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
    virtual bool V80();
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    virtual void VB0();
    virtual void VB8();
    virtual void VC0();
    virtual void VC8();
    virtual void VD0();
    virtual void VD8();
    virtual void VE0();
    virtual void VE8();
    virtual void VF0();
    virtual void VF8();
    virtual void V100(const f32* p);
    virtual void V108(const Quat585910* q);
};

struct Holder585910 {
    Attached585910* mObject;  // 0x00
    u8 pad08[0xC4];
    u8 mFlags;                // 0xCC
};

struct Slot585910 {
    Holder585910* mHolder;  // 0x00
};

struct Offset585910 {
    f32 mAxis[3];   // 0x00
    f32 mPos[3];    // 0x0C
    f32 mAngle;     // 0x18, -FLT_MAX: none
};
static_assert(sizeof(Offset585910) == 0x1C);

struct Frame585910 {
    f32 m[12];      // 0x00
    u8 pad30[0xC];
    f32 mPos[3];    // 0x3C
};

struct Owner585910 {
    u8 pad00[0x38];
    Frame585910* mFrame;  // 0x38
};

struct Desc585910 {
    u8 pad000[8];
    SoundCurve mSize;    // 0x008
    u8 pad038[0xF8 - 0x38];
    f32 mRange;          // 0x0F8
    u8 pad0FC[4];
    f32 mTrailScale;     // 0x100
    f32 mLag;            // 0x104
    u8 pad108[0xC];
    f32 mAccel;          // 0x114
    f32 mTrailBlend;     // 0x118
    u8 pad11C[0x10];
    f32 mScale[2];       // 0x12C
    u8 mClampTrail;      // 0x134
    u8 mSized;           // 0x135
    u8 pad136;
    u8 mTracking;        // 0x137
    u8 pad138;
    u8 mPostIdle;        // 0x139
    u8 mScaled;          // 0x13A
};
static_assert(__builtin_offsetof(Desc585910, mScaled) == 0x13A);

struct Self585910 {
    u8 pad000[0x20];
    Owner585910* mOwner;       // 0x020
    u8 pad028[8];
    Desc585910* mDesc;         // 0x030
    u8 pad038[0x110 - 0x38];
    s32 mCount;                // 0x110
    u8 pad114[4];
    Slot585910* mSlots;        // 0x118
    u8 pad120[0x1F0 - 0x120];
    s32 mOffsetCount;          // 0x1F0
    u8 pad1F4[4];
    Offset585910* mOffsets;    // 0x1F8
    f32 mScale[3];             // 0x200
    f32 mFixedSize;            // 0x20C
    u8 mFixed;                 // 0x210
    u8 pad211[3];
    f32 mTime;                 // 0x214
    f32 mDistance;             // 0x218
    f32 mTrail;                // 0x21C
    f32 mPrevDistance;         // 0x220
    f32 mSize;                 // 0x224
    u8 pad228[0x10];
    f32 mSpeed;                // 0x238
    u8 pad23C[4];
    u8 mTracked;               // 0x240
    u8 mRunning;               // 0x241
    u8 pad242[6];
    u8 mSlotSrc[0x18];         // 0x248
    u8 mHasSlot;               // 0x260
    u8 pad261[7];
    u32 mSlot;                 // 0x268
};
static_assert(__builtin_offsetof(Self585910, mSlot) == 0x268);

struct EffectSlot585910 {
    u8 pad00[8];
    u32 mId;       // 0x08
    u8 pad0C[0x56];
    u16 mFlags;    // 0x62
    u8 pad64[0x3B8 - 0x64];
};

// an effect slot id (non-trivial: Init586290 returns it through x8)
struct SlotId585910 {
    u32 mId;
    ~SlotId585910() {}
};

extern EffectSlot585910 gEffectSlots585910[0x80] __asm__("g_7101833118");  // 0x7101833118
extern u8 gRefValid585910 __asm__("g_7101850DD9");                         // 0x7101850DD9
extern f32 gRefMatrix585910[12] __asm__("g_7101832FEC");                   // 0x7101832FEC
extern u8 gRefSource585910[] __asm__("g_7101832FD8");                      // 0x7101832FD8
extern const f32 kIdentity585910[12] __asm__("g_71013C0168");               // 0x71013C0168
extern const f32 kTurnAxis585910[3] __asm__("g_71013BFD50");               // 0x71013BFD50
extern const f32 kScaleBias585910 __asm__("g_71013BE634");                  // 0x71013BE634
extern const f32 kScaleMin585910 __asm__("g_71013BEF18");                   // 0x71013BEF18

void Finish586AC8(Self585910* self, void* world) __asm__("Fn_7100586AC8");  // 0x7100586AC8
u32 Track586B24(Self585910* self, void* world, f32 dt) __asm__("_Z10Init586B24P9Obj586B24Phffffffff");  // 0x7100586B24
void Move586410(Self585910* self, void* world, f32 dt) __asm__("_Z10Init586410P9Obj586410mf");  // 0x7100586410
void Lost586274(Holder585910* holder, u32 gone) __asm__("Fn_7100586274");  // 0x7100586274
Quat585910 RotationToQuat585910(const Mtx585910& m) __asm__("_Z14RotationToQuatRK8Matrix34");  // 0x7100088B58
void Pump586188(Holder585910* holder, f64 dt) __asm__("_Z15PumpQueue586188P11Queue586188d");  // 0x7100586188
void Post14F620(Holder585910* holder, u8 flag, f64 time) __asm__("_ZN12Poster14F6204PostEhd");  // 0x710014F620
const f32* RefMatrix5869A8(u8* src) __asm__("Fn_71005869A8");  // 0x71005869A8
Quat585910 Turn152420(const f32* axis, const f32* v, const f32* angle) __asm__("Fn_7100152420");  // 0x7100152420
void Scale587C8C(Holder585910* holder, const f32* scale) __asm__("Fn_7100587C8C");  // 0x7100587C8C
void Place05BED8(SlotId585910* id, u32 mode, const Mtx585910* m) __asm__("Fn_710005BED8");  // 0x710005BED8
SlotId585910 MakeSlot586290(Owner585910* owner, const Mtx585910* m, u8* src, u32 a3, f32 f0)
    __asm__("_Z10Init586290P9Obj586290mmmf");  // 0x7100586290

static inline bool Finite585910(f32 v) {
    return (~__builtin_bit_cast(u32, v) & 0x7F800000) != 0;
}

void Update585910(Self585910* self, void* world, f32 dt) __asm__("Fn_7100585910");

// 0x7100585910
void Update585910(Self585910* self, void* world, f32 dt) {
    f32 dist = self->mDistance;
    Desc585910* d = self->mDesc;
    if (self->mRunning) {
        if (dist > d->mRange || (d->mTracking && !self->mTracked)) {
            Finish586AC8(self, world);
            return;
        }
        for (s32 i = 0; i < self->mCount; i++) {
            Holder585910* h = self->mSlots[i].mHolder;
            if (h && ((Holder585910*)h->mObject)->mFlags & 4) {
                Finish586AC8(self, world);
                return;
            }
        }
    }
    self->mPrevDistance = dist;
    f32 t = self->mTime + dt;
    self->mTime = t;
    f32 speed = d->mAccel * dt + self->mSpeed;
    self->mSpeed = speed;
    dist = speed * dt + dist;
    self->mDistance = dist;
    f32 trail = dist * d->mTrailScale;
    self->mTrail = trail;
    if (d->mClampTrail) {
        f32 lagged = dist - d->mLag;
        trail = lagged - trail >= 0.0f ? lagged : trail;
        trail = trail - dist >= 0.0f ? dist : trail;
        self->mTrail = trail;
    }
    if (d->mTracking) {
        self->mTracked = Track586B24(self, world, dt) & 1;
    } else if (d->mSized) {
        self->mSize = self->mFixed ? self->mFixedSize : d->mSize.Evaluate(t, nullptr);
    }
    Move586410(self, world, dt);
    Frame585910* fr = self->mOwner->mFrame;
    f32 height = fr->mPos[1];
    if (self->mCount >= 1) {
        if (self->mDesc->mTracking) {
            const f32* ref = RefMatrix5869A8(gRefSource585910);
            if (self->mCount >= 1) {
                f32 best = 3.4028235e38f;
                bool found = false;
                f64 step = dt;
                f32 rx = ref[3], ry = ref[7], rz = ref[11];
                Slot585910* slots = self->mSlots;
                for (s32 i = 0; i < self->mCount; i++) {
                    if (i >= self->mOffsetCount) {
                        if (!self->mDesc->mPostIdle)
                            break;
                        Post14F620(slots[i].mHolder, 0, step);
                        continue;
                    }
                    Offset585910* o = &self->mOffsets[i];
                    f32 angle0 = o->mAngle;
                    bool alive = slots[i].mHolder->mObject->Alive();
                    if (angle0 == -3.4028235e38f) {
                        if (alive)
                            Lost586274(slots[i].mHolder, 0);
                        continue;
                    }
                    if (!alive)
                        Lost586274(slots[i].mHolder, 1);
                    f32 axis[3] = {o->mAxis[0], o->mAxis[1], o->mAxis[2]};
                    f32 full = 6.2831855f;
                    Quat585910 q = Turn152420(kTurnAxis585910, axis, &full);
                    slots[i].mHolder->mObject->SetPosition(self->mOffsets[i].mPos);
                    slots[i].mHolder->mObject->SetRotation(&q);
                    Desc585910* dd = self->mDesc;
                    if (dd->mScaled) {
                        f32 s[3];
                        f32 a = __builtin_fabsf(dd->mScale[0] * self->mScale[0]);
                        f32 b = __builtin_fabsf(self->mScale[1]);
                        f32 c = __builtin_fabsf(dd->mScale[1] * self->mScale[2]);
                        s[0] = a + kScaleBias585910 >= 0.0f ? a : kScaleMin585910;
                        s[1] = b + kScaleBias585910 >= 0.0f ? b : kScaleMin585910;
                        s[2] = c + kScaleBias585910 >= 0.0f ? c : kScaleMin585910;
                        Scale587C8C(slots[i].mHolder, s);
                    }
                    Pump586188(slots[i].mHolder, step);
                    const f32* p = self->mOffsets[i].mPos;
                    f32 dx = rx - p[0];
                    f32 dy = ry - p[1];
                    f32 dz = rz - p[2];
                    f32 d2 = dx * dx + dy * dy + dz * dz;
                    if (d2 < best) {
                        height = p[1];
                        found = true;
                        best = d2;
                    }
                }
                if (!found)
                    height = fr->mPos[1];
            }
        } else {
            Slot585910* slot = self->mSlots;
            if (!slot->mHolder->mObject->Alive())
                Lost586274(slot->mHolder, 1);
            slot->mHolder->mObject->SetPosition(fr->mPos);
            const f32* m = self->mOwner->mFrame->m;
            Mtx585910 rot;
            rot.m[0][0] = m[0];
            rot.m[0][1] = m[1];
            rot.m[0][2] = m[2];
            rot.m[0][3] = 0.0f;
            rot.m[1][0] = m[4];
            rot.m[1][1] = m[5];
            rot.m[1][2] = m[6];
            rot.m[1][3] = 0.0f;
            rot.m[2][0] = m[8];
            rot.m[2][1] = m[9];
            rot.m[2][2] = m[10];
            rot.m[2][3] = 0.0f;
            Quat585910 q = RotationToQuat585910(rot);
            slot->mHolder->mObject->SetRotation(&q);
            Pump586188(slot->mHolder, dt);
        }
    }
    const f32* g = kIdentity585910;
    if (gRefValid585910 == 1) {
        bool ok = true;
        for (s32 k = 0; k < 12; k++)
            ok = ok && Finite585910(gRefMatrix585910[k]);
        if (ok)
            g = gRefMatrix585910;
    }
    Frame585910* f2 = self->mOwner->mFrame;
    f32 px = f2->mPos[0];
    f32 pz = f2->mPos[2];
    AudioVec3 dir = {0.0f, 0.0f, 0.0f};
    f32 dx = g[3] - px;
    if (Finite585910(dx)) {
        f32 dz = g[11] - pz;
        if (Finite585910(dz) && !(dx * dx + 0.0f + dz * dz < kSegmentEpsilon))
            dir = NormalizedInline(AudioVec3{dx, 0.0f, dz});
    }
    Mtx585910 place;
    if (CanNormalize(dir)) {
        f32 tr = self->mTrail;
        f32 along = (self->mDistance - tr) * self->mDesc->mTrailBlend + tr;
        f32 lift = self->mSize * 0.5f;
        f32 ox = dir.x * along;
        f32 oz = dir.z * along;
        place.m[0][0] = 1.0f;
        place.m[0][1] = 0.0f;
        place.m[0][2] = 0.0f;
        place.m[0][3] = px + ox;
        place.m[1][0] = 0.0f;
        place.m[1][1] = 1.0f;
        place.m[1][2] = 0.0f;
        place.m[1][3] = height + lift;
        place.m[2][0] = 0.0f;
        place.m[2][1] = 0.0f;
        place.m[2][2] = 1.0f;
        place.m[2][3] = pz + oz;
    } else {
        __builtin_memcpy(&place, RefMatrix5869A8(gRefSource585910), sizeof(place));
    }
    if (self->mHasSlot) {
        u32 id = self->mSlot;
        EffectSlot585910* s;
        if (id != 0xFFFFFFFF && (s = &gEffectSlots585910[id & 0x7F])->mId == id && !(s->mFlags & 0x10)) {
            SlotId585910 sid = {id};
            Place05BED8(&sid, 3, &place);
        } else {
            SlotId585910 made = MakeSlot586290(self->mOwner, &place, self->mSlotSrc, 0, 1.0f);
            self->mSlot = made.mId;
        }
    }
    self->mRunning = 1;
}
