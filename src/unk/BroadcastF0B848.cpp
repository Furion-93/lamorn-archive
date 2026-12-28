// Forwards an update to one owner of a list (by index) or, for index -1, to every owner in it
// (ForwardF0BE20, src/unk/ForwardF0BE20.cpp). Argument 3 is masked to 32 bits on the way. Names are guesses.
#include "types.h"

struct Owner;

// ForwardF0BE20 ignores argument 3 (an empty struct there).
void Forward(Owner* owner, void* a1, void* what, u64 a3, f32 f, u32 kind, void* a5, void* a6,
             void* a7, void* a8, void* a9)
    __asm__("_Z13ForwardF0BE20P11OwnerF0BE20PvS1_13Unused0F0BE20fjS1_S1_S1_S1_S1_");

struct OwnerList {
    s32 mCount;        // 0x00
    Owner* mItems[1];  // 0x08
};

void Broadcast(OwnerList* list, void* a1, void* what, u64 a3, s32 index, u32 kind, void* a5,
               void* a6, void* a7, void* a8, void* a9, f32 f)
    __asm__("_Z15BroadcastF0B848P15OwnerListF0B848PvS1_mijS1_S1_S1_S1_S1_f");

// 0x7100F0B848
void Broadcast(OwnerList* list, void* a1, void* what, u64 a3, s32 index, u32 kind, void* a5,
               void* a6, void* a7, void* a8, void* a9, f32 f) {
    if (index != -1) {
        Forward(list->mItems[index], a1, what, a3 & 0xFFFFFFFF, f, kind, a5, a6, a7, a8, a9);
        return;
    }
    for (Owner** it = list->mItems, **end = it + list->mCount; it != end; it++)
        Forward(*it, a1, what, a3 & 0xFFFFFFFF, f, kind, a5, a6, a7, a8, a9);
}
