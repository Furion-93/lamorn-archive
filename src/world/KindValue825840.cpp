// An integer value for an owner: the number at +0xC of the parameters when it is not 0, otherwise
// the table value of the linked entity's kind (+0xD8). Names are guesses.
#include "game/EntityWorld.h"

// a variant (non-trivially copyable, so it is returned through x8)
struct Value9ED310 {
    s32 mValue;
    u32 mType;

    Value9ED310(const Value9ED310& other);
};

s32 ReadInt54FF1C(const s32* p) __asm__("Fn_710054FF1C");      // 0x710054FF1C
Value9ED310 MakeInt6B9CA4(s32 value) __asm__("Fn_71006B9CA4");  // 0x71006B9CA4

EntityBase* CastEntity61E1A4(EntityBase* e);  // 0x710061E1A4

extern const s32 gKindValues825840[] __asm__("g_71013D6E88");  // 0x71013D6E88

struct Params825840 {
    u8 _00[0xC];
    s32 mValue;  // 0x0C
};

struct Owner825840 {
    u8 _00[0x88];
    u32 mLink;  // 0x88

    Value9ED310 KindValue(EntityWorld* world, const Params825840* params);  // 0x7100825840
};

// 0x7100825840
Value9ED310 Owner825840::KindValue(EntityWorld* world, const Params825840* params) {  // hot
    s32 v = ReadInt54FF1C(&params->mValue);
    if (v == 0) {
        u32 handle = mLink;
        EntityBase* e;
        u8* c;
        if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) ||
            e->mHandle != handle || (e->mFlags & 6) != 2)
            c = (u8*)CastEntity61E1A4(nullptr);  // cold
        else
            c = (u8*)CastEntity61E1A4(e);
        v = gKindValues825840[*(s32*)(c + 0xD8)];
    }
    return MakeInt6B9CA4(v);
}
