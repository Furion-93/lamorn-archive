// The layers and the marks of the character that the player is now, the shared 0 when there is none. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/ParamDefault.h"
#include "game/PlayerComponent.h"

extern const u32 kNoLayers __asm__("g_71013D20EC");  // 0x71013D20EC
extern const u32 kNoCharacterMarks __asm__("g_71013D20F8");  // 0x71013D20F8

const u32* GetCharacterLayers(EntityWorld* world) __asm__("_Z18CurrentEntry7622A0P11World7622A0");  // 0x71007622A0

// 0x71007622A0
const u32* GetCharacterLayers(EntityWorld* world) {  // hot
    const ComponentHistory* history = &PlayerOf(world)->mCharacters;
    const u32* entry;
    if (history->mCount != 0) {
        const u32* handles = history->mHandles;
        u64 pos = history->mPosition;
        u64 back = (u64)history->mOffset;
        u64 index = pos - back;
        asm("" : "+r"(index));  // keeps subs + csel
        if (pos < back)
            index = pos;
        entry = &handles[index];
    } else {
        entry = &kParamDefault;  // cold
    }
    if (EntityBase* obj = LiveOfType(world, *entry, kTypePlayerCharacter))
        return &((PlayerCharacterProps*)obj->mProps)->mLayers;
    return &kNoLayers;  // cold
}

const u32* GetCharacterMarks(EntityWorld* world) __asm__("Fn_7100A86D50");  // 0x7100A86D50

// 0x7100A86D50
const u32* GetCharacterMarks(EntityWorld* world) {  // hot
    const ComponentHistory* history = &PlayerOf(world)->mCharacters;
    const u32* entry;
    if (history->mCount != 0) {
        const u32* handles = history->mHandles;
        u64 pos = history->mPosition;
        u64 back = (u64)history->mOffset;
        u64 index = pos - back;
        asm("" : "+r"(index));  // keeps subs + csel
        if (pos < back)
            index = pos;
        entry = &handles[index];
    } else {
        entry = &kParamDefault;  // cold
    }
    if (EntityBase* obj = LiveOfType(world, *entry, kTypePlayerCharacter))
        return &((PlayerCharacterProps*)obj->mProps)->mMarks;
    return &kNoCharacterMarks;  // cold
}
