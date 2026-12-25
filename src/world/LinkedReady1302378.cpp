// mReady, unless the live object behind mTarget (type 0xE5F0B0FD) is not in state 0xD8 or does not
// accept the id of the owner's parameter set: then false. Names are guesses.
#include "types.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct Params1302378 {
    u8 unk00[0x18];
    u32 mId;  // 0x18
};

struct Entity1302378 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();      // called on the owner, result not used
    virtual u32 GetTypeId();   // 0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual bool Accepts(u32 id);  // 0x68
    u8 unk08[0x10];
    u32 mHandle;   // 0x18
    u8 mFlags;     // 0x1C
    u8 unk1D[3];
    Params1302378* mParams;  // 0x20
};

struct Slot1302378 {
    Entity1302378* mEntity;
    u64 unk08;
};

struct World1302378 {
    u8 unk00[0x570160];
    Slot1302378 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct Self1302378 {
    u8 unk00[0x90];
    bool mReady;     // 0x90
    u8 unk91[0xDC - 0x91];
    u32 mOwner;      // 0xDC
    u8 unkE0[0x108 - 0xE0];
    u32 mTarget;     // 0x108
};

// 0x7101302378
bool LinkedReady1302378(Self1302378* self, World1302378* world) {  // hot
    Slot1302378* slots = world->mSlots;
    u32 handle = self->mTarget;
    if (handle != 0xFFFFFFFF) {
        Entity1302378* e = slots[handle & 0x1FFFF].mEntity;
        if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == 0xE5F0B0FD) {
            if ((e->mFlags & 0xF8) != 0xD8)
                return false;
            Entity1302378* owner = slots[self->mOwner & 0x1FFFF].mEntity;
            owner->Unk10();
            Params1302378* params = owner->mParams;
            const u32* id = params ? &params->mId : &kParamDefault;
            if (!e->Accepts(*id))
                return false;
        }
    }
    return self->mReady;
}
