// Drops the effects that the animations of a character have started: each goes to the handler for its kind. Names are
// guesses.
#include "ui/CharacterRenderer.h"
#include "util/AtOffset.h"

// `list`: an EffectList or EffectHandles; `data`: what follows the byte for the kind
typedef void (*EffectHandler)(void* list, u8* data, EffectEntry* entry);
extern EffectHandler gEffectHandlers[] __asm__("g_71017B46E8");

void DropEffects(AnimatedCharacter* character) __asm__("_Z16ClearSlots6ED910P15SlotBlock6ED910");  // 0x71006ED910

// 0x71006ED910
[[gnu::cold]] void DropEffects(AnimatedCharacter* character) {  // hot
    u16 offset = character->mEffects;
    if (offset == 0)
        return;
    auto* effects = AtOffset<AnimatedCharacter::Effects>(character, offset);
    if (EffectList* list = effects->mEffects) {
#pragma nounroll
        for (s64 i = 0; i < list->mCount; i++) {  // warm 300
            EffectEntry* entry = list->mEntries[i];  // warm 300
            if (entry) {  // warm 300
                list->mEntries[i] = nullptr;  // warm 300
                u8* kind = (u8*)entry + entry->mKind;  // warm 300
                gEffectHandlers[*kind](list, kind + 1, entry);  // warm 300
            }
        }
        list->mCount = 0;
    }
    if (EffectHandles* list = effects->mUnk50) {
#pragma nounroll
        for (s64 i = 0; i < list->mCount; i++) {  // warm 300
            EffectEntry* entry = list->mEntries[i];  // warm 300
            if (entry) {  // warm 300
                list->mEntries[i] = nullptr;  // warm 300
                u8* kind = (u8*)entry + entry->mKind;  // warm 300
                gEffectHandlers[*kind](list, kind + 1, entry);  // warm 300
            }
        }
        list->mCount = 0;
    }
}
