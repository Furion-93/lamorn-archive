// The bounds of a linked entity (named in the owner's settings) relative to the owner's position.
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Box.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

struct OptionalBox {
    Box mValue;  // 0x00
    u8 mValid;       // 0x18
};

struct BoxProvider : EntityHead {
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual Box GetBounds(EntityWorld* world);  // +0x70
};

struct BoxOwnerData : ParamSet {
    // FindOfClass, where most entities have no component of the class
    const u32& GetSel(u32 cls) const {
        const u32* begin = mClasses;
        const u32* end = begin + mClassCount;
        const u32* it = FindKey(begin, end, cls);
        if (it != end)
            return mValues[it - begin];  // cold
        return kParamDefault;
    }
};

struct BoxOwner {
    u8 mUnk00[0x20];
    BoxOwnerData* mData;  // 0x20

    OptionalBox GetLinkedBounds(EntityWorld* world) const;  // 0x71001A7054
};

// M: the key lookup loop and the register setup differ
// 0x71001A7054
OptionalBox BoxOwner::GetLinkedBounds(EntityWorld* world) const {
    OptionalBox r;  // hot
    u32 handle = mData->GetSel(kColliderClass);  // inline GetSel
    EntityBase* e;
    if (handle == kNullHandle || !(e = EntityAt(world, handle)) || e->mHandle != handle ||
        !IsAlive(e) || ((BoxProvider*)e)->GetClassType() != kColliderClass) {
        r.mValid = 0;  // warm 300
        return r;  // warm 300
    }
    Box b = ((BoxProvider*)e)->GetBounds(world);
    const Vec3& p = mData->mPlace->mPosition;
    r.mValue.mMin.x = b.mMin.x - p.x;
    r.mValue.mMin.y = b.mMin.y - p.y;
    r.mValue.mMin.z = b.mMin.z - p.z;
    r.mValue.mMax.x = b.mMax.x - p.x;
    r.mValue.mMax.y = b.mMax.y - p.y;
    r.mValue.mMax.z = b.mMax.z - p.z;
    r.mValid = 1;
    return r;
}
