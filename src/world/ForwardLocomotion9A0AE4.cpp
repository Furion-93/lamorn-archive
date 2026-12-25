// OG_ForwardLocomotion script binding. Per-mode update: mode 1 scales the target entity's setting by the source's rate
// over its frame count, mode 2 resets it to 1; then (when a channel is set) the signed angle to a
// linked object, shaped by a curve and clamped, goes to the channel, and the target gets the final
// update. Names are guesses.
#include "game/EntityWorld.h"
#include "util/FastMath.h"

struct KindObject5ADAFC;
struct HandleOwner5ADAFC;
EntityBase* CastEntity5F0D4C(EntityBase* e);  // 0x71005F0D4C
KindObject5ADAFC* FindLinkedKind5ADAFC(HandleOwner5ADAFC* owner, EntityWorld* world);  // 0x71005ADAFC
f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

struct Vec3f;
f32 AngleBetween(const Vec3f& a, const Vec3f& b);  // 0x71002570E8

struct RangedSetting {
    void Set(f32 v);  // 0x7100438240
};

struct Owner9A0AE4;
f32 FramesOf9A0AE4(Owner9A0AE4* owner, s32 index, void* unk) __asm__("_ZN11Owner9A0EE86FramesEi");

struct Timing9A0AE4 {
    u8 _00[8];
    Owner9A0AE4* mOwner;  // 0x08
    u8 _10[0x654 - 0x10];
    u8 mUnk654[0x6F4 - 0x654];  // 0x654
    s32 mIndex;                 // 0x6F4
};

Timing9A0AE4* TimingOf9A0AE4(EntityBase* e) __asm__("Fn_7100490D3C");
f32 Rate9A0AE4(EntityBase* e, EntityWorld* world) __asm__("Fn_71009A0EBC");
void* ChannelsOf9A0AE4(EntityBase* e) __asm__("Fn_71005F4A6C");
void SetChannel9A0AE4(void* channels, u32 channel, f32 value) __asm__("Fn_7100503840");
void* StateOf9A0AE4(EntityBase* e) __asm__("Fn_71004EB700");
void Finish9A0AE4(void* state, EntityWorld* world, u32 mode, void* arg, s32 unk, f32 dt) __asm__("Fn_7100153C3C");

extern f32 gMinFrames9A0AE4 __asm__("g_71013BEEAC");   // 0x71013BEEAC
extern f32 gAngleScale9A0AE4 __asm__("g_71013BE4D4");  // 0x71013BE4D4

struct Mtx9A0AE4 {
    f32 m[12];
};

struct Node9A0AE4 {
    u8 _00[0x3C];
    f32 x, y, z;  // 0x3C
};

struct Linked9A0AE4 {
    u8 _00[0x38];
    Node9A0AE4* mNode;  // 0x38
};

struct Body9A0AE4 {
    u8 _00[0x38];
    Mtx9A0AE4* mXf;  // 0x38
};

struct Tuning9A0AE4 {
    u8 _00[0x2B0];
    u8 mCurve[0x31C - 0x2B0];  // 0x2B0
    f32 mLimit;                // 0x31C
    bool mUseCurve;            // 0x320
};

struct Self9A0AE4 {
    u8 _00[0x20];
    Body9A0AE4* mBody;      // 0x20
    u8 _28[8];
    Tuning9A0AE4* mTuning;  // 0x30
    u8 _38[0xD0 - 0x38];
    u32 mTarget;            // 0xD0
    u32 mSource;            // 0xD4
    u32 mLink;              // 0xD8
    u8 _DC[0x12C - 0xDC];
    u32 mChannel;           // 0x12C
};

struct V3_9A0AE4 {
    f32 x, y, z;
};

void ForwardLocomotion9A0AE4(Self9A0AE4* self, EntityWorld* world, u32 mode, void* arg, f32 dt);  // 0x71009A0AE4

// W: one more callee-saved float (d11) shifts the frame; equiv 100 % covered, 0 different, inconclusive
// only on stack bytes past the vector that AngleBetween reads
// 0x71009A0AE4
void ForwardLocomotion9A0AE4(Self9A0AE4* self, EntityWorld* world, u32 mode, void* arg, f32 dt) { // hot
    if (mode == 1) {
        EntityEntry* table = world->mEntries;
        if (EntityBase* target = FindTypedEntityOnceIn(table, self->mTarget, 0xBCA078F7)) {
            Timing9A0AE4* t = TimingOf9A0AE4(target);
            f32 frames = FramesOf9A0AE4(t->mOwner, t->mIndex, t->mUnk654);
            if (!(__builtin_fabsf(frames) < gMinFrames9A0AE4)) {
                if (EntityBase* source = FindTypedEntityOnceIn(table, self->mSource, 0x228A335D))
                    ((RangedSetting*)target)->Set(Rate9A0AE4(source, world) * FastRecip(frames));
            }
        }
        if (self->mChannel != 0xFFFFFFFF) {
            u32 link = self->mLink;
            EntityBase* e;
            if (link == 0xFFFFFFFF || !(e = world->mEntries[link & 0x1FFFF].mEntity) || e->mHandle != link ||
                (e->mFlags & 6) != 2)
                e = nullptr;  // cold
            Linked9A0AE4* linked = (Linked9A0AE4*)FindLinkedKind5ADAFC((HandleOwner5ADAFC*)CastEntity5F0D4C(e), world);
            f32 angle;
            if (linked) {
                const Mtx9A0AE4& m = *self->mBody->mXf;
                const Node9A0AE4* n = linked->mNode;
                V3_9A0AE4 d = {n->x - m.m[3], 0.0f, n->z - m.m[11]};
                V3_9A0AE4 fwd = {m.m[2], m.m[6], m.m[10]};
                f32 side = m.m[0] * d.x + m.m[4] * d.y + m.m[8] * d.z;
                f32 a = AngleBetween((const Vec3f&)d, (const Vec3f&)fwd);
                angle = (side >= 0.0f ? a : -a) * gAngleScale9A0AE4;
            } else {
                angle = 0.0f;
            }
            f32 scale = 1.0f;
            if (self->mTuning->mUseCurve)
                scale = EvaluateCurveAt(self->mTuning->mCurve, __builtin_fabsf(angle), nullptr);
            f32 limit = self->mTuning->mLimit;
            f32 v = angle * scale;
            v = -limit - v >= 0.0f ? -limit : v;
            v = v - limit >= 0.0f ? limit : v;
            EntityBase* target = world->mEntries[self->mTarget & 0x1FFFF].mEntity;
            target->GetTypeId();
            SetChannel9A0AE4(ChannelsOf9A0AE4(target), self->mChannel, v);
        }
    } else if (mode == 2) {
        if (EntityBase* target = FindTypedEntityOnce(world, self->mTarget, 0xBCA078F7))
            ((RangedSetting*)target)->Set(1.0f);
    }
    if (EntityBase* target = FindTypedEntityOnce(world, self->mTarget, 0xBCA078F7))
        Finish9A0AE4(StateOf9A0AE4(target), world, mode, arg, -1, dt);
}
