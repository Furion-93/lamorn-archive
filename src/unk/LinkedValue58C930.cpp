// Reads a 24-byte value from the entity a parameter (kColliderClass) names, when that entity is alive and
// of type kColliderClass; returns it as an optional. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/Params58C930.h"
#include "util/VirtualSlots.h"

struct Value {
    u64 mWords[3];
};

struct Optional {
    Value mValue;  // 0x00
    bool mHas;     // 0x18
};

struct Source : VirtualSlots<3> {
    virtual u32 GetTypeId();  // +0x18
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
    virtual Value GetValue(EntityWorld* world);  // +0x70
    u8 mUnk08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2 hold the state (2 = alive)
};

Optional LinkedValue(const Params58C930* params, EntityWorld* world)
    __asm__("_Z17LinkedValue58C930PK12Params58C930P11EntityWorld");  // 0x710058C930

// 0x710058C930
Optional LinkedValue(const Params58C930* params, EntityWorld* world) {  // hot 2
    u32 handle = params->GetCounted(kColliderClass);  // inline GetCounted
    Optional r;
    Source* e;
    if (handle == kNullHandle ||
        !(e = (Source*)world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != kColliderClass) {
        r.mHas = false;
    } else {
        r.mValue = e->GetValue(world);
        r.mHas = true;
    }
    return r;
}
