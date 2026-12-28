// OG_ForwardLocomotion: how the Omega Griever runs forward: mode 1 (each frame) plays the animation at the speed of its
// movement and turns the body towards the target by a variable of the model: the angle to it, weakened by a curve and
// limited; mode 2 (the end) sets the normal playing speed. Then the animation's own function runs in each mode. Names
// are guesses, except that of the script function.
#include "ai/AiEntity.h"
#include "game/ComponentTypes.h"
#include "math/Functions.h"
#include "util/FastMath.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk) __asm__("_Z15EvaluateCurveAtPKvfS0_");  // 0x7100018B48


struct AnimatedModel {
    void SetPlaySpeed(f32 speed) __asm__("_ZN13RangedSetting3SetEf");  // 0x7100438240
};

struct AnimatedCharacter;
f32 GetClipSpeed(AnimatedCharacter* character, s32 clip, void* unk) __asm__("_ZN11Owner9A0EE86FramesEi");

struct AnimationState {
    u8 _00[8];
    AnimatedCharacter* mCharacter;  // 0x08
    u8 _10[0x654 - 0x10];
    u8 mUnk654[0x6F4 - 0x654];      // 0x654
    s32 mClip;                      // 0x6F4
};

AnimationState* GetAnimationState(EntityBase* e) __asm__("Fn_7100490D3C");
f32 GetSpeed(EntityBase* e, EntityWorld* world) __asm__("Fn_71009A0EBC");
void* GetVariables(EntityBase* e) __asm__("Fn_71005F4A6C");
void SetVariable(void* variables, u32 variable, f32 value) __asm__("Fn_7100503840");
void* GetAnimation(EntityBase* e) __asm__("Fn_71004EB700");
void AnimateLoop(void* state, EntityWorld* world, u32 mode, void* arg, s32 unk, f32 dt) __asm__("Fn_7100153C3C");

extern f32 kMinSpeed __asm__("g_71013BEEAC");  // 0x71013BEEAC
extern f32 kRadToDeg __asm__("g_71013BE4D4");  // 0x71013BE4D4

struct LocomotionProps {
    u8 _00[0x2B0];
    u8 mCurve[0x31C - 0x2B0];  // 0x2B0
    f32 mLimit;                // 0x31C
    bool mUsesCurve;           // 0x320
};

struct OmegaGriever {
    u8 _00[0x20];
    AiEntity* mEntity;  // 0x20
    u8 _28[8];
    LocomotionProps* mProps;  // 0x30
    u8 _38[0xD0 - 0x38];
    u32 mModel;       // 0xD0
    u32 mNavigation;  // 0xD4
    u32 mTargeting;   // 0xD8
    u8 _DC[0x12C - 0xDC];
    u32 mTurnVariable;  // 0x12C
};

void ForwardLocomotion(OmegaGriever* self, EntityWorld* world, u32 mode, void* arg,
                       f32 dt) __asm__("_Z23ForwardLocomotion9A0AE4P10Self9A0AE4P11EntityWorldjPvf");  // 0x71009A0AE4

// W: one more callee-saved float (d11) shifts the frame; equiv 100 % covered, 0 different, inconclusive
// only on stack bytes past the vector that AngleBetween reads
// 0x71009A0AE4
void ForwardLocomotion(OmegaGriever* self, EntityWorld* world, u32 mode, void* arg, f32 dt) {  // hot
    if (mode == 1) {
        EntityEntry* table = world->mEntries;
        if (EntityBase* model = FindTypedEntityOnceIn(table, self->mModel, kTypeAnimatedModel)) {
            AnimationState* animation = GetAnimationState(model);
            f32 speed = GetClipSpeed(animation->mCharacter, animation->mClip, animation->mUnk654);
            if (!(__builtin_fabsf(speed) < kMinSpeed)) {
                if (EntityBase* navigation = FindTypedEntityOnceIn(table, self->mNavigation, kTypeNavigation))
                    ((AnimatedModel*)model)->SetPlaySpeed(GetSpeed(navigation, world) * FastRecip(speed));
            }
        }
        if (self->mTurnVariable != kNullHandle) {
            u32 handle = self->mTargeting;
            EntityBase* e;
            if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
                !IsAlive(e))
                e = nullptr;  // cold
            AiEntity* target = FindTarget((Targeting*)CastTargeting(e), world);
            f32 angle;
            if (target) {
                const f32* m = &self->mEntity->mTransform->m[0][0];
                const AiTransform* there = target->mTransform;
                Vec3 d = {there->mPos.x - m[3], 0.0f, there->mPos.z - m[11]};
                Vec3 fwd = {m[2], m[6], m[10]};
                f32 side = m[0] * d.x + m[4] * d.y + m[8] * d.z;
                f32 a = AngleBetween(d, fwd);
                angle = (side >= 0.0f ? a : -a) * kRadToDeg;
            } else {
                angle = 0.0f;
            }
            f32 scale = 1.0f;
            if (self->mProps->mUsesCurve)
                scale = EvaluateCurveAt(self->mProps->mCurve, __builtin_fabsf(angle), nullptr);
            f32 limit = self->mProps->mLimit;
            f32 turn = angle * scale;
            turn = -limit - turn >= 0.0f ? -limit : turn;
            turn = turn - limit >= 0.0f ? limit : turn;
            EntityBase* model = world->mEntries[SlotOf(self->mModel)].mEntity;
            model->GetTypeId();
            SetVariable(GetVariables(model), self->mTurnVariable, turn);
        }
    } else if (mode == 2) {
        if (EntityBase* model = FindTypedEntityOnce(world, self->mModel, kTypeAnimatedModel))
            ((AnimatedModel*)model)->SetPlaySpeed(1.0f);
    }
    if (EntityBase* model = FindTypedEntityOnce(world, self->mModel, kTypeAnimatedModel))
        AnimateLoop(GetAnimation(model), world, mode, arg, -1, dt);
}
