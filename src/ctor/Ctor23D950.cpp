// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "ui/Component.h"

struct Def {
    u8 mPad00[0x20];
    f32 mFrom;     // 0x20
    f32 mTo;       // 0x24
    bool mMirror;  // 0x28
};
struct Owner : CEntityComponent {
    u8 mPad28[8];
    Def* mSource;    // 0x30
    u8 mPad38[0x48];
    u32 mAnimated;   // 0x80
    u32 mScaled;     // 0x84
    u8 mPad88[0x40];
    f32 mValue;      // 0xC8
};
extern const u32 kNoName[] __asm__("g_71013CB294");
void ApplyTime(EntityBase* target, EntityWorld* world, SenderInfo* sender, const u32* name, f32 part)
    __asm__("Fn_7100065CA0");
void SetScale(void* scale, EntityWorld* world, SenderInfo* sender, f32 value) __asm__("Fn_71001D5F80");
void Apply(Owner* owner, EntityWorld* world) __asm__("Fn_710023D950");

// 0x710023D950
void Apply(Owner* owner, EntityWorld* world) {
    if (EntityBase* found = FindTypedEntityEven(world, owner->mAnimated, 0xC04D4753)) {
        Def* def = owner->mSource;
        f32 from = def->mFrom;
        f32 to = def->mTo;
        f32 value = owner->mValue;
        f32 low = from - value >= 0.0f ? from : value;
        f32 kept = low - to >= 0.0f ? to : low;
        f32 part = (kept - from) / (to - from);
        if (def->mMirror) {
            asm("" : "+w"(part));  // cold
            part = 1.0f - part;  // cold
        }
        SenderInfo sender;
        FillSender(sender, owner->mId, owner->mEntity);
        ApplyTime(found, world, &sender, kNoName, part);
    }
    if (EntityBase* found = FindTypedEntityEven(world, owner->mScaled, 0x63DD6841)) {
        SenderInfo sender;
        f32 value = owner->mValue;
        FillSender(sender, owner->mId, owner->mEntity);
        if ((((CEntityComponent*)found)->mFlags & 0xF8) == 0xD8 && ((const u8*)found)[0x38])
            SetScale((u8*)found + 0x40, world, &sender, value);
    }
}
