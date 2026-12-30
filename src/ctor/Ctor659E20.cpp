// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "ui/Component.h"
#include "util/FastMath.h"

struct OptionalTime {
    f32 mValue;
    bool mHasValue;
};
struct Def {
    u8 mPad00[8];
    f32 mLength;  // 0x08
};
struct Owner : CEntityComponent {
    u8 mPad28[8];
    Def* mSource;          // 0x30
    u8 mPad38[0x48];
    u32 mTarget;           // 0x80
    OptionalTime mLength;  // 0x84
    f32 mTime;             // 0x8C
};
extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 1e-5
extern const u32 kNoName[] __asm__("g_71013CB294");
void ApplyTime(EntityBase* target, EntityWorld* world, SenderInfo* sender, const u32* name, f32 part)
    __asm__("Fn_7100065CA0");

void SetTime(Owner* owner, EntityWorld* world, f32 time) __asm__("Fn_7100659E20");

// 0x7100659E20
void SetTime(Owner* owner, EntityWorld* world, f32 time) {
    const f32* own = &owner->mLength.mValue;
    const f32* common = &owner->mSource->mLength;
    const f32* length = owner->mLength.mHasValue == 0 ? common : own;
    f32 old = owner->mTime;
    f32 limit = *length;
    time = 0.0f - time >= 0.0f ? 0.0f : time;
    time = time - limit >= 0.0f ? limit : time;
    owner->mTime = time;
    if (__builtin_fabsf(time - old) < kEpsilon)
        return;
    if ((owner->mFlags & 0xF8) != 0xD8)
        return;
    EntityBase* found = FindTypedEntityEven(world, owner->mTarget, 0xC04D4753);
    if (found == nullptr)
        return;
    const f32* common2 = &owner->mSource->mLength;
    f32 whole = *(owner->mLength.mHasValue == 0 ? common2 : (const f32*)((u64)owner + 0x84));
    f32 part;
    if (whole > 0.0f)
        part = owner->mTime * FastRecip(whole);
    else
        part = 1.0f;  // cold
    SenderInfo sender;
    FillSender(sender, owner->mId, owner->mEntity);
    ApplyTime(found, world, &sender, kNoName, part);
}
