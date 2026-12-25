// Reads a 24-byte value from the entity a parameter (0x3F069BE4) names, when that entity is alive and
// of type 0x3F069BE4; returns it as an optional. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/Params58C930.h"

struct Value58C930 {
    u64 mWords[3];
};

struct Optional58C930 {
    Value58C930 mValue;  // 0x00
    bool mHas;           // 0x18
};

struct Source58C930 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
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
    virtual Value58C930 GetValue(EntityWorld* world);  // +0x70
    u8 mUnk08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2 hold the state (2 = alive)
};

Optional58C930 LinkedValue58C930(const Params58C930* params, EntityWorld* world);  // 0x710058C930

// m: block order: the original moves the found and empty-set checks of the search to the end
// 0x710058C930
Optional58C930 LinkedValue58C930(const Params58C930* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x3F069BE4);  // inline GetCounted
    Optional58C930 r;
    Source58C930* e;
    if (handle == 0xFFFFFFFF ||
        !(e = (Source58C930*)world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != 0x3F069BE4) {
        r.mHas = false;  // cold
    } else {
        r.mValue = e->GetValue(world);
        r.mHas = true;
    }
    return r;
}
