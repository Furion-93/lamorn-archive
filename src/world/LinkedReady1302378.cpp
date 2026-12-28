// mReady, unless the live object behind mTarget (type kPointClass) is not active or does not
// accept the id of the owner's parameter set: then false. Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/ParamDefault.h"

struct Params {
    u8 unk00[0x18];
    u32 mId;  // 0x18
};

struct Entity {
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
    Params* mParams;  // 0x20
};

struct Self {
    u8 unk00[0x90];
    bool mReady;     // 0x90
    u8 unk91[0xDC - 0x91];
    u32 mOwner;      // 0xDC
    u8 unkE0[0x108 - 0xE0];
    u32 mTarget;     // 0x108
};

bool LinkedReady(Self* self, EntityWorld* world)
    __asm__("_Z18LinkedReady1302378P11Self1302378P12World1302378");

// 0x7101302378
bool LinkedReady(Self* self, EntityWorld* world) {  // hot
    EntityEntry* entries = world->mEntries;
    u32 handle = self->mTarget;
    if (handle != kNullHandle) {
        Entity* e = (Entity*)entries[SlotOf(handle)].mEntity;
        if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == kPointClass) {
            if (!IsActiveState(e->mFlags))
                return false;
            Entity* owner = (Entity*)entries[SlotOf(self->mOwner)].mEntity;
            owner->Unk10();
            Params* params = owner->mParams;
            const u32* id = params ? &params->mId : &kParamDefault;
            if (!e->Accepts(*id))
                return false;
        }
    }
    return self->mReady;
}
