// Pushes a scaled value from the owner's current component into a linked entity's observable value
// (an optional float whose change is reported to member-function delegates). Names are guesses.
#include "game/EntityWorld.h"

class ValueListener;

struct ValueDelegate {
    ValueListener* mObj;                                // 0x00
    void (ValueListener::*mFn)(EntityWorld*, f32*);     // 0x08
    u64 mUnk18;
};

struct LinkedValueEntity {
    u8 mUnk00[0xFC];
    f32 mValue;                    // 0xFC
    u8 mValueSet;                  // 0x100
    u8 mUnk101[3];
    u8 mUnk104[0x1A0 - 0x104];
    s32 mDelegateCount;            // 0x1A0
    ValueDelegate* mDelegates;     // 0x1A8

    // setting another value (or the first one) calls every delegate
    void SetValue(EntityWorld* world, f32 v) {
        if (mValueSet && mValue == v)
            return;  // warm 10
        mValueSet = 1;  // cold
        mValue = v;  // cold
        for (ValueDelegate *d = mDelegates, *end = mDelegates + mDelegateCount; d != end; ++d)  // cold
            (d->mObj->*d->mFn)(world, &mValue);  // cold
    }
};

struct ScaleParams {
    u8 mUnk00[0x64];
    f32 mExtra;      // 0x64
    u8 mUnk68[0x75 - 0x68];
    u8 mHasExtra;    // 0x75
};

class ValueComponent {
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
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual f32 GetValue(EntityWorld* world);  // 0x60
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
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void UnkD8();
    virtual void UnkE0();
    virtual void UnkE8();
    virtual void UnkF0();
    virtual void UnkF8();
    virtual void Unk100();
    virtual void Unk108();
    virtual void Unk110();
    virtual void Unk118();
    virtual void Unk120();
    virtual void Unk128();
    virtual void Unk130();
    virtual void Unk138();
    virtual void Unk140();
    virtual void Unk148();
    virtual void Unk150();
    virtual void Unk158();
    virtual void Unk160();
    virtual void Unk168();
    virtual void Unk170();
    virtual void Unk178();
    virtual void Unk180();
    virtual ScaleParams* GetScaleParams();  // 0x188
};

struct ComponentSlot {
    ValueComponent* mComponent;
    u64 mUnk08;
};

struct LinkedValueOwner {
    u8 mUnk00[0xD8];
    u32 mTargetHandle;          // 0xD8
    u8 mUnkDC[0xF8 - 0xDC];
    ComponentSlot* mComponents; // 0xF8
    s32 mCurrent;               // 0x100
    u8 mUnk104[0x450 - 0x104];
    bool mUnk450;               // 0x450
    u8 mUnk451[7];
    bool mUnk458;               // 0x458
    u8 mUnk459[0x54F - 0x459];
    u8 mLinked;                 // 0x54F

    void UpdateLinkedValue(EntityWorld* world);  // 0x7100410F78
};

// M: the null-target block and the change block are in the other order, the delegate loop is rotated
// 0x7100410F78
void LinkedValueOwner::UpdateLinkedValue(EntityWorld* world) {
    mUnk450 = false;
    mUnk458 = false;
    if (!mLinked)
        return;  // hot
    LinkedValueEntity* target = (LinkedValueEntity*)FindTypedEntityOnce(world, mTargetHandle, 0x2C9D30B);  // warm 10
    f32 v = mComponents[mCurrent].mComponent->GetValue(world);  // warm 10
    ScaleParams* p = mComponents[mCurrent].mComponent->GetScaleParams();  // warm 10
    f32 extra = p->mExtra + 1.0f;  // warm 10
    f32 scale = p->mHasExtra ? extra : 1.0f;  // warm 10
    target->SetValue(world, v * scale);  // warm 10
}
