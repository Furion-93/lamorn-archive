// The bounds of a linked entity (named in the owner's settings) relative to the owner's position.
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/VirtualSlots.h"

struct BoxPosition {
    u8 mUnk00[0x3C];
    f32 mPos[3];  // 0x3C
};

// settings with their own key table layout, and the owner's placement
struct BoxOwnerData {
    u8 mUnk00[0x38];
    BoxPosition* mPlacement;  // 0x38
    u8 mUnk40[0xB0 - 0x40];
    u32* mValues;             // 0xB0
    u8 mUnkB8[0xC8 - 0xB8];
    s32 mCount;               // 0xC8
    u32* mKeys;               // 0xD0

    const u32& GetSel(u32 key) const {
        const u32* begin = mKeys;
        const u32* end = begin + mCount;
        const u32* it = FindKey(begin, end, key);
        if (it != end)
            return mValues[it - begin];  // cold
        return kParamDefault;
    }
};

struct Bounds6 {
    f32 mMin[3];
    f32 mMax[3];
};

struct OptionalBounds6 {
    Bounds6 mValue;  // 0x00
    u8 mValid;       // 0x18
};

class BoxProvider : public VirtualSlots<3> {
public:
    virtual u32 GetKind();  // +0x18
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
    virtual Bounds6 GetBounds(EntityWorld* world);  // +0x70
};

struct BoxOwner {
    u8 mUnk00[0x20];
    BoxOwnerData* mData;  // 0x20

    OptionalBounds6 GetLinkedBounds(EntityWorld* world) const;  // 0x71001A7054
};

// M: the key lookup loop and the register setup differ
// 0x71001A7054
OptionalBounds6 BoxOwner::GetLinkedBounds(EntityWorld* world) const {
    OptionalBounds6 r;  // hot
    u32 handle = mData->GetSel(kColliderClass);  // inline GetSel
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || ((BoxProvider*)e)->GetKind() != kColliderClass) {
        r.mValid = 0;  // warm 300
        return r;  // warm 300
    }
    Bounds6 b = ((BoxProvider*)e)->GetBounds(world);
    const f32* p = mData->mPlacement->mPos;
    r.mValue.mMin[0] = b.mMin[0] - p[0];
    r.mValue.mMin[1] = b.mMin[1] - p[1];
    r.mValue.mMin[2] = b.mMin[2] - p[2];
    r.mValue.mMax[0] = b.mMax[0] - p[0];
    r.mValue.mMax[1] = b.mMax[1] - p[1];
    r.mValue.mMax[2] = b.mMax[2] - p[2];
    r.mValid = 1;
    return r;
}
