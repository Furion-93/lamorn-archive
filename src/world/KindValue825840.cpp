// An integer value for an owner: the number at +0xC of the parameters when it is not 0, otherwise
// the table value of the linked entity's kind (+0xD8). Names are guesses.
#include "game/EntityWorld.h"

// a variant (non-trivially copyable, so it is returned through x8)
struct Value {
    s32 mValue;
    u32 mType;

    Value(const Value& other);
};

s32 ReadInt(const s32* p) __asm__("Fn_710054FF1C");      // 0x710054FF1C
Value MakeInt(s32 value) __asm__("Fn_71006B9CA4");  // 0x71006B9CA4

EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity61E1A4P10EntityBase");  // 0x710061E1A4

extern const s32 gKindValues[] __asm__("g_71013D6E88");  // 0x71013D6E88

struct Params825840 {
    u8 _00[0xC];
    s32 mValue;  // 0x0C
};

struct Owner825840 {
    u8 _00[0x88];
    u32 mLink;  // 0x88

    Value KindValue(EntityWorld* world, const Params825840* params)
        __asm__("_ZN11Owner8258409KindValueEP11EntityWorldPK12Params825840");  // 0x7100825840
};

// 0x7100825840
Value Owner825840::KindValue(EntityWorld* world, const Params825840* params) {  // hot
    s32 v = ReadInt(&params->mValue);
    if (v == 0) {
        u32 handle = mLink;
        EntityBase* e;
        u8* c;
        if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) ||
            e->mHandle != handle || (e->mFlags & 6) != 2)
            c = (u8*)CastEntity(nullptr);  // cold
        else
            c = (u8*)CastEntity(e);
        v = gKindValues[*(s32*)(c + 0xD8)];
    }
    return MakeInt(v);
}
