// Whether the linked entity's current value reached its threshold: the threshold is a configured
// value, scaled by the entity's maximum when the config says so. Two copies. Names are guesses.
#include "game/EntityWorld.h"

class ValueComponent244A70 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual f32 GetMax(EntityWorld* world);  // +0x48
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual f32 GetValue(EntityWorld* world);  // +0x78
};

struct ValueEntity244A70 {
    u8 unk00[0x88];
    ValueComponent244A70* mValues;  // 0x88
};

struct ValueConfig244A70 {
    u8 unk00[0xC];
    f32 mThreshold;   // 0x0C
    u8 unk10[0xD];
    u8 mAbsolute;     // 0x1D: the threshold is not scaled by the maximum
};

struct ValueCheck244A70 {
    u8 unk00[0x30];
    ValueConfig244A70* mConfig;  // 0x30
    u8 unk38[0x5C];
    u32 mTarget;                 // 0x94
    u8 unk98[0x2A];
    u8 mDisabled;                // 0xC2
};

bool LinkedValueReached244A70(ValueCheck244A70* self, EntityWorld* world);  // 0x7100244A70
bool LinkedValueReached252C34(ValueCheck244A70* self, EntityWorld* world);  // 0x7101252C34

// 0x7100244A70
bool LinkedValueReached244A70(ValueCheck244A70* self, EntityWorld* world) {  // hot
    if (self->mDisabled)
        return false;  // cold
    f32 max = 0.0f;
    if (EntityBase* e = FindTypedEntityOnce(world, self->mTarget, 0x91E6BDC4))
        max = ((ValueEntity244A70*)e)->mValues->GetMax(world);
    ValueConfig244A70* cfg = self->mConfig;
    u8 absolute = cfg->mAbsolute;
    f32 base = cfg->mThreshold;
    f32 threshold = base * (absolute ? max : 1.0f);
    f32 value = 0.0f;
    if (EntityBase* e = FindTypedEntityOnce(world, self->mTarget, 0x91E6BDC4))
        value = ((ValueEntity244A70*)e)->mValues->GetValue(world);
    return value >= threshold;
}

// 0x7101252C34
bool LinkedValueReached252C34(ValueCheck244A70* self, EntityWorld* world) {  // hot
    if (self->mDisabled)
        return false;  // cold
    f32 max = 0.0f;
    if (EntityBase* e = FindTypedEntityOnce(world, self->mTarget, 0x91E6BDC4))
        max = ((ValueEntity244A70*)e)->mValues->GetMax(world);
    ValueConfig244A70* cfg = self->mConfig;
    u8 absolute = cfg->mAbsolute;
    f32 base = cfg->mThreshold;
    f32 threshold = base * (absolute ? max : 1.0f);
    f32 value = 0.0f;
    if (EntityBase* e = FindTypedEntityOnce(world, self->mTarget, 0x91E6BDC4))
        value = ((ValueEntity244A70*)e)->mValues->GetValue(world);
    return value >= threshold;
}
