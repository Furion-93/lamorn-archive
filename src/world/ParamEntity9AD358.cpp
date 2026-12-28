// The entity named by parameter 0x49AD3E69 of an object's parameter table (count +0xC8, name hashes
// +0xD0, values +0xB0) when it is alive and of that type (asked twice, through vtable slot 3). The
// lookup is ParamSet::GetCounted (unk/ParamSet.h) on this layout. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct TypedEntity {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetTypeId();  // +0x18
    u8 mUnk08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
};

struct Params {
    u8 unk00[0xB0];
    u32* mValues;  // 0xB0
    u8 unkB8[0xC8 - 0xB8];
    s32 mCount;    // 0xC8
    u32* mKeys;    // 0xD0

    const u32& Lookup(u32 key) const {
        const u32* begin = mKeys;
        s32 n = mCount;
        const u32* end = begin + n;
        const u32* it = begin;
        if (n != 0) {
            for (; it != end; ++it)  // count 10000
                if (*it == key)  // count 10000
                    break;
        } else {
            asm("");  // cold
        }
        const u32* result = &kParamDefault;  // count 10
        if (it != begin + n)  // count 10
            result = &mValues[it - begin];  // count 10
        return *result;
    }
};

TypedEntity* ParamEntity(const Params* params, EntityWorld* world)
    __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");  // 0x71009AD358

// M: block layout: the original places the found / empty-table block (it != end test) at the end;
// here it follows the search loop. Registers and the entity checks match
// 0x71009AD358
TypedEntity* ParamEntity(const Params* params, EntityWorld* world) {  // hot
    u32 handle = params->Lookup(0x49AD3E69);  // inline Lookup
    TypedEntity* e;
    if (handle == kNullHandle || !(e = (TypedEntity*)world->mEntries[SlotOf(handle)].mEntity) ||  // count 10
        e->mHandle != handle || !IsAlive(e) || e->GetTypeId() != 0x49AD3E69 ||                    // count 10
        e->GetTypeId() != 0x49AD3E69)                                                             // count 10
        e = nullptr;
    return e;
}
