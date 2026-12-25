// Per-state step of a move-to-target component (0x7100D2AE70), with the owner (+0xD8, type 0xBCA078F7)
// and the target (+0x104, type 0xA1C91362; nothing happens without it). Mode 0 starts the move from the
// owner's position (+0x210) with the target's duration (+0x280) and keeps the distance; mode 1 counts the
// delay (+0x1FC) down and the time (+0x204) up, restarts when the target's instant flag (+0x29A) changes,
// moves the object at +0xE4 to the blend of start and target, and arrives (EnterLinked, look at the
// target) when the delay is over or the player is close; mode 2 resets. Then the owner's part at +0x2E8
// gets the step. Names are guesses.
#include "audio/SoundShape.h"
#include "game/EntityWorld.h"

extern const f32 kNearSq_D2AE70 __asm__("g_71013BEC20");
extern const f32 kDelayEps_D2AE70 __asm__("g_71013BEEAC");

struct MtxD2AE70 {
    f32 m[3][4];
};

struct NodeD2AE70 {
    u8 _00[0x38];
    MtxD2AE70* mMatrix;  // 0x38
};

struct PlayerD2AE70 {
    u8 _00[0x38];
    f32* mMatrix;  // 0x38
};

struct PlayerRefD2AE70 {
    u8 _00[0x20];
    PlayerD2AE70* mPlayer;  // 0x20
};

struct TargetD2AE70 {
    u8 _000[0x1D0];
    f32 mX;  // 0x1D0
    u8 _1D4[0xC];
    f32 mY;  // 0x1E0
    u8 _1E4[0xC];
    f32 mZ;  // 0x1F0
    u8 _1F4[0x280 - 0x1F4];
    f32 mDuration;  // 0x280
    u8 _284[0x29A - 0x284];
    u8 mInstant;    // 0x29A
};

struct OwnerD2AE70 {
    u8 _000[0x2E8];
    void* mPart;  // 0x2E8
};

struct SelfD2AE70 {
    u8 _000[0x20];
    NodeD2AE70* mNode;  // 0x20
    u8 _028[0xD8 - 0x28];
    u32 mOwner;         // 0xD8
    u8 _0DC[0xE4 - 0xDC];
    u32 mMover;         // 0xE4
    u8 _0E8[0x104 - 0xE8];
    u32 mTarget;        // 0x104
    u8 _108[0x1F8 - 0x108];
    u8 mArrived;        // 0x1F8
    u8 _1F9;
    u8 mInstant;        // 0x1FA
    u8 _1FB;
    f32 mDelay;         // 0x1FC
    f32 mDuration;      // 0x200
    f32 mTime;          // 0x204
    f32 mDistance;      // 0x208
    u8 _20C[4];
    f32 mStart[3];      // 0x210
};
static_assert(__builtin_offsetof(SelfD2AE70, mStart) == 0x210);

struct WorldD2AE70 : EntityWorld {};

EntityBase* CastEntity61E1A4(EntityBase* e);  // 0x710061E1A4
void MoveTo89E38(EntityBase* e, EntityWorld* world, const AudioVec3* pos) __asm__("Fn_7100089E38");
void Step153C30(void* part, EntityWorld* world, s32 mode, void* arg, f32 dt) __asm__("Fn_7100153C30");
void EnterLinkedD2AE70(SelfD2AE70* self, EntityWorld* world) __asm__("_ZN11OwnerB21B3811EnterLinkedEP11EntityWorld");
void AttachLookAtD2AE70(SelfD2AE70* self, EntityWorld* world, u32 mode, AudioVec3 pos)
    __asm__("_Z18AttachLookAtB21D18P9ObjB21D18P11WorldB21D18j9AudioVec3");

[[gnu::always_inline]] inline EntityBase* AliveD2AE70(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

static inline f32 Max0(f32 v) {
    return 0.0f - v >= 0.0f ? 0.0f : v;
}

static inline f32 Min1(f32 v) {
    return v + -1.0f >= 0.0f ? 1.0f : v;
}

void StepD2AE70(SelfD2AE70* self, EntityWorld* world, s32 mode, void* arg, f32 dt) __asm__("Fn_7100D2AE70");

// 0x7100D2AE70
// equiv: REAL-EQUAL 100/100 % (tools/synth/MoveD2AE70.py); breaks of the delay clamp, the player distance
// and the look-at mode are DIFFERENT, those of the blend give weak stack-argument notes
void StepD2AE70(SelfD2AE70* self, EntityWorld* world, s32 mode, void* arg, f32 dt) {
    EntityBase* owner = AliveD2AE70(world, self->mOwner);
    if (owner && owner->GetTypeId() != 0xBCA078F7)
        owner = nullptr;
    EntityBase* te = AliveD2AE70(world, self->mTarget);
    if (!te || te->GetTypeId() != 0xA1C91362)
        return;
    TargetD2AE70* t = (TargetD2AE70*)te;
    if (mode == 1) {
        MtxD2AE70* m = self->mNode->mMatrix;
        f32 sx = m->m[0][3];
        f32 sz = m->m[2][3];
        u8 instant = t->mInstant;
        if (self->mInstant != instant) {
            f32 sy = m->m[1][3];
            self->mInstant = instant;
            if (!instant) {
                self->mTime = 0;
                self->mStart[0] = sx;
                self->mStart[1] = sy;
                self->mStart[2] = sz;
                self->mDuration = t->mDuration;
            }
        }
        self->mDelay = Max0(self->mDelay - dt);
        f32 time = self->mTime + dt;
        self->mTime = time;
        f32 tx = t->mX, ty = t->mY, tz = t->mZ;
        f32 k = 1.0f;
        if (!instant)
            k = Min1(Max0(time / self->mDuration));
        f32 r = 1.0f - k;
        AudioVec3 p;
        p.x = self->mStart[0] * r + tx * k;
        p.y = self->mStart[1] * r + ty * k;
        p.z = self->mStart[2] * r + tz * k;
        MoveTo89E38(CastEntity61E1A4(AliveD2AE70(world, self->mMover)), world, &p);
        bool near = false;
        if (self->mInstant) {
            PlayerD2AE70* pl = (*(PlayerRefD2AE70**)((u8*)world + 0x6F0268))->mPlayer;
            if (pl) {
                f32* pm = pl->mMatrix;
                f32 dx = sx - pm[0xF];
                f32 dz = sz - pm[0x11];
                near = 0.0f + dx * dx + dz * dz < kNearSq_D2AE70;
            }
        }
        if (near || __builtin_fabsf(self->mDelay) < kDelayEps_D2AE70) {
            self->mArrived = 1;
            EnterLinkedD2AE70(self, world);
            AttachLookAtD2AE70(self, world, 1, {tx, ty, tz});
        }
    } else if (mode == 2) {
        self->mDistance = 0;
        self->mInstant = 0;
        self->mDelay = 0;
        self->mDuration = 0;
        self->mArrived = 0;
    } else if (mode == 0) {
        self->mTime = 0;
        self->mDuration = t->mDuration;
        MtxD2AE70* m = self->mNode->mMatrix;
        self->mStart[0] = m->m[0][3];
        self->mStart[1] = m->m[1][3];
        self->mStart[2] = m->m[2][3];
        AudioVec3 d = {t->mX - self->mStart[0], t->mY - self->mStart[1], t->mZ - self->mStart[2]};
        self->mDistance = Vec3Length(&d);
    }
    Step153C30(((OwnerD2AE70*)owner)->mPart, world, mode, arg, dt);
}
