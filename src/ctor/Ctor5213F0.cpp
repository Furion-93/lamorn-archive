// Steering step of a follower: with a live leader (+0x84, type 0x21C57D2B) and target (+0x80, 0xBCA078F7) and the
// leader's record in the world's table, the record's mover gives the wanted position for this frame; the
// offset to it goes to fn_7100521A18 (once directly, once per extra source callback), which collects contacts
// (+0xB8). Without contacts the speed (+0x30C) falls to its minimum; with them it ramps towards the maximum
// speed (or the facing speed when the leader looks along the push), the summed push is clamped to that speed,
// stored and applied to the mover (scaled by the record's +0x24), and a moving push is handed to the
// +0x88 entity. The strongest contact is kept at +0x2D8 (reset to a static default first). Names are guesses.
// equiv: INCONCLUSIVE 97 % / 91 %, only weak notes (bytes past the vectors given to stubs), with
// tools/synth/Steer5213F0.py (MP4_EQUIV_VOIDRET=0: the early returns leave memcpy's x0; called through a
// vtable; --real --no-step-in --native 0x7100FCFE10,0x7100EED92C,0x710122CFE4,0x71002570A0,0x71000F2E30,
// 0x71006CE0D4,0x7100490DAC,0x7100890310,0x71003B45D0); wrong scale, speed ramp or facing speed are DIFFERENT.
#include "types.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct Tail5213F0 {
    u32 m[5];
};
Tail5213F0 MakeTail3B45D0() __asm__("Fn_71003B45D0");  // 0x71003B45D0

// a contact (0x34 bytes, the first 0x31 kept)
struct Contact5213F0 {
    f32 mPush[3];     // 0x00
    u8 _0C[0xC];
    u32 mHandle;      // 0x18
    Tail5213F0 mTail; // 0x1C
    u8 m30;           // 0x30
    u8 _31[3];
};
static_assert(sizeof(Contact5213F0) == 0x34);
extern u8 gGuard5213F0[] __asm__("g_71018B87D8");            // guard
extern u8 gDefault5213F0[0x31] __asm__("g_71018B87A0");      // the static default contact

struct Vec3f;
struct Vec2f;
struct Dir2;
struct AudioVec3 {
    f32 x, y, z;
};
bool Vec3NearlyEqual(const Vec3f& a, const Vec3f& b, f32 eps);         // 0x71002570A0
bool NearlyEqual2D(const Vec2f* a, const Vec2f* b, f32 eps);           // 0x71000F2E30
bool WithinAngle2D(const Dir2& a, const Dir2& b, const f32& angle);    // 0x71006CE0D4
AudioVec3 Normalized(const AudioVec3* v);                              // 0x7100490DAC
extern const f32 kEps5213F0 __asm__("g_71013BEE0C");                   // 0x71013BEE0C
extern const f32 kAngleScale5213F0 __asm__("g_71013BEF24");            // 0x71013BEF24
extern const u8 kZero3_5213F0[] __asm__("g_71013BFA7C");               // 0x71013BFA7C
extern const u8 kZero2_5213F0[] __asm__("g_71013C2F00");               // 0x71013C2F00

class Mover890310 {
public:
    void AddOffset(const f32* d);  // 0x7100890310
};

struct Wanted5213F0 {
    f32 mPos[3];
    u8 _0C[0x28];  // rotation and more, written by the callee (Init276ED4, InitE067FC), not read here
};
static_assert(sizeof(Wanted5213F0) == 0x34);
class Planner5213F0 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual Wanted5213F0 Plan(void* table, Mover890310* mover, s32 mode, f32 dt);  // +0x20
};

struct Record5213F0 {
    u32 mHandle;          // 0x00
    u8 _04[0xC];
    Mover890310 mMover[1];  // 0x10
    u8 _11[0x24 - 0x11];
    f32 mScale;           // 0x24
    f64 mPos[3];          // 0x28
    u8 _40[0x120 - 0x40];
    f64 mOrigin[3];       // 0x120
    u8 _138[0x178 - 0x138];
    Planner5213F0* mPlanner;  // 0x178
};
struct RecordTable5213F0 {
    u8 _00[0x10];
    Record5213F0* mSlots[0x800];  // 0x10, by handle & 0x7FF
};

class Entity5213F0 {
public:
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1..2: 2 = alive
};
struct Leader5213F0 {
    u8 _00[0x140];
    u32 mRecord;  // 0x140
};
struct Facing5213F0 {
    u8 _00[0x10C];
    f32 mDir[3];  // 0x10C
    bool mValid;  // 0x118
};
class EntityBase;
EntityBase* CastEntity61E1A4(EntityBase* e);  // 0x710061E1A4
EntityBase* CastEntity351F24(EntityBase* e);  // 0x7100351F24

struct World5213F0 {
    u8 _00[0x570160];
    struct {
        Entity5213F0* mEntity;
        u64 _08;
    } mSlots[1];  // 0x570160, by handle & 0x1FFFF
};
[[gnu::always_inline]] static inline RecordTable5213F0*& TableOf5213F0(World5213F0* w) {
    return *(RecordTable5213F0**)((u8*)w + 0x6F02B8);
}
[[gnu::always_inline]] static inline Entity5213F0* Live5213F0(World5213F0* w, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity5213F0* e = w->mSlots[handle & 0x1FFFF].mEntity;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

struct Params5213F0 {
    u8 _00[0x38];
    f32 mMinSpeed;     // 0x38
    f32 mMaxSpeed;     // 0x3C
    f32 mAccel;        // 0x40
    f32 mAngle;        // 0x44
    f32 mFacingSpeed;  // 0x48
    bool mUseFacing;   // 0x4C
};

class Source5213F0 {};
using SourceFn5213F0 = void* (Source5213F0::*)(World5213F0* world);
struct SourceEntry5213F0 {
    Source5213F0* mTarget;
    SourceFn5213F0 mFn;
    u64 _18;
};

struct Self5213F0;
void Collect521A18(Self5213F0* self, World5213F0* world, Entity5213F0* leader, Entity5213F0* target,
                   const f32* offset, void* source, f32 dt) __asm__("fn_7100521A18");  // 0x7100521A18
void Push20B18(EntityBase* e, World5213F0* world, const AudioVec3* push) __asm__("Fn_7100F20B18");

struct Self5213F0 {
    u8 _00[0x30];
    Params5213F0* mParams;     // 0x30
    u8 _38[0x80 - 0x38];
    u32 mTarget;               // 0x80
    u32 mLeader;               // 0x84
    u32 mPushTarget;           // 0x88
    u32 mFacing;               // 0x8C
    s32 m90;                   // 0x90
    u8 _94[4];
    void* m98;                 // 0x98
    u8 _A0[8];
    u8 mSource[0x10];          // 0xA8
    s32 mContactCount;         // 0xB8
    Contact5213F0 mContacts[8];  // 0xBC
    u8 _25C[0x2C8 - 0x25C];
    s32 mSourceCount;          // 0x2C8
    u8 _2CC[4];
    SourceEntry5213F0* mSources;  // 0x2D0
    u8 mBest[0x34];            // 0x2D8
    f32 mSpeed;                // 0x30C
};

void Steer5213F0(Self5213F0* self, World5213F0* world, f32 dt) __asm__("_Z10Init5213F0P9Obj5213F0Phf");

// 0x71005213F0
void Steer5213F0(Self5213F0* self, World5213F0* world, f32 dt) {
    self->mContactCount = 0;
    if (!(__atomic_load_n(gGuard5213F0, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)gGuard5213F0)) {  // cold
            Tail5213F0 t = MakeTail3B45D0();  // cold
            Contact5213F0* d = (Contact5213F0*)gDefault5213F0;  // cold
            __builtin_memset(d, 0, 0x18);  // cold
            d->mHandle = 0xFFFFFFFF;  // cold
            d->mTail = t;  // cold
            d->m30 = 0;  // cold
            __cxa_guard_release((u64*)gGuard5213F0);  // cold
        }
    }
    __builtin_memcpy(self->mBest, gDefault5213F0, 0x31);
    if (self->m90 > 0 || !(dt > 0.0f) || !self->m98)
        return;
    Entity5213F0* leader = Live5213F0(world, self->mLeader);
    if (leader && leader->GetTypeId() != 0x21C57D2B)
        leader = nullptr;
    Entity5213F0* target = Live5213F0(world, self->mTarget);
    if (target && target->GetTypeId() != 0xBCA078F7)
        target = nullptr;
    RecordTable5213F0* table = TableOf5213F0(world);
    if (!table)
        return;
    u32 rh = ((Leader5213F0*)leader)->mRecord;
    if (rh == 0xFFFFFFFF)
        return;
    Record5213F0* rec = table->mSlots[rh & 0x7FF];
    if (!rec || rec->mHandle != rh)
        return;
    Wanted5213F0 wanted = rec->mPlanner->Plan(table, rec->mMover, 3, dt);
    f32 offset[3];
    offset[0] = wanted.mPos[0] - (f32)(rec->mPos[0] - rec->mOrigin[0]);
    offset[1] = wanted.mPos[1] - (f32)(rec->mPos[1] - rec->mOrigin[1]);
    offset[2] = wanted.mPos[2] - (f32)(rec->mPos[2] - rec->mOrigin[2]);
    if (offset[0] != 0.0f || offset[1] != 0.0f || offset[2] != 0.0f) {
        Collect521A18(self, world, leader, target, offset, self->mSource, dt);
        for (SourceEntry5213F0 *s = self->mSources, *last = s + self->mSourceCount; s != last; s++) {
            void* source = (s->mTarget->*s->mFn)(world);
            Collect521A18(self, world, leader, target, offset, source, dt);
        }
    }

    Params5213F0* p = self->mParams;
    if (self->mContactCount == 0) {
        f32 s = self->mSpeed - p->mAccel * dt;
        self->mSpeed = s;
        self->mSpeed = p->mMinSpeed - s >= 0.0f ? p->mMinSpeed : s;
        return;
    }
    f32 best = 0.0f;
    f32 sx = 0.0f, sy = 0.0f, sz = 0.0f;
    for (Contact5213F0 *c = self->mContacts, *end = c + self->mContactCount; c != end; c++) {
        f32 len2 = c->mPush[0] * c->mPush[0] + c->mPush[1] * c->mPush[1] + c->mPush[2] * c->mPush[2];
        if (len2 > best) {
            __builtin_memcpy(self->mBest, c, 0x31);
            best = len2;
        }
        sx += c->mPush[0];
        sy += c->mPush[1];
        sz += c->mPush[2];
    }
    AudioVec3 push = {sx, sy, sz};
    p = self->mParams;
    f32 limit = p->mMaxSpeed;
    if (p->mUseFacing) {
        Facing5213F0* f = (Facing5213F0*)CastEntity61E1A4((EntityBase*)Live5213F0(world, self->mFacing));
        if (f) {
            bool valid = f->mValid;
            if (valid) {
                f32 dir[3] = {f->mDir[0], f->mDir[1], f->mDir[2]};
                if (!Vec3NearlyEqual(*(const Vec3f*)dir, *(const Vec3f*)kZero3_5213F0, kEps5213F0)) {
                    f32 a[2] = {dir[0], dir[2]};
                    f32 b[2] = {-sx, -sz};
                    f32 angle = self->mParams->mAngle * kAngleScale5213F0;
                    if (WithinAngle2D(*(const Dir2*)a, *(const Dir2*)b, angle))
                        limit = self->mParams->mFacingSpeed;
                }
            }
        }
    }
    p = self->mParams;
    f32 cur = self->mSpeed;
    f32 up = limit - cur;
    f32 next = cur + p->mAccel * dt * (up >= 0.0f ? 1.0f : -1.0f);
    f32 hiv = next - limit >= 0.0f ? next : limit;
    f32 lov = next - limit >= 0.0f ? limit : next;
    self->mSpeed = up >= 0.0f ? lov : hiv;
    if (sy * sy + sx * sx + sz * sz > limit * limit) {
        AudioVec3 n = Normalized(&push);
        push.x = limit * n.x;
        push.y = limit * n.y;
        push.z = limit * n.z;
        sx = push.x;
        sy = push.y;
        sz = push.z;
    }
    __builtin_memcpy(self->mBest, &push, 0xC);
    f32 scale = rec->mScale;
    f32 off[3] = {sx * scale, sy * scale, sz * scale};
    rec->mMover->AddOffset(off);
    f32 flat[2] = {offset[0], offset[2]};
    if (NearlyEqual2D((const Vec2f*)flat, (const Vec2f*)kZero2_5213F0, kEps5213F0))
        return;
    if (Vec3NearlyEqual(*(const Vec3f*)&push, *(const Vec3f*)kZero3_5213F0, kEps5213F0))
        return;
    if (EntityBase* e = CastEntity351F24((EntityBase*)Live5213F0(world, self->mPushTarget)))
        Push20B18(e, world, &push);
}
