// Forwards an update to one owner of a list (by index) or, for index -1, to every owner in it
// (ForwardF0BE20, src/unk/ForwardF0BE20.cpp). Argument 3 is masked to 32 bits on the way. Names are guesses.
#include "types.h"

struct OwnerF0B848;

// ForwardF0BE20 ignores argument 3 (an empty struct there).
void ForwardF0B848(OwnerF0B848* owner, void* a1, void* what, u64 a3, f32 f, u32 kind, void* a5, void* a6,
                   void* a7, void* a8, void* a9)
    __asm__("_Z13ForwardF0BE20P11OwnerF0BE20PvS1_13Unused0F0BE20fjS1_S1_S1_S1_S1_");

struct OwnerListF0B848 {
    s32 mCount;               // 0x00
    OwnerF0B848* mItems[1];   // 0x08
};

// 0x7100F0B848
void BroadcastF0B848(OwnerListF0B848* list, void* a1, void* what, u64 a3, s32 index, u32 kind, void* a5,
                     void* a6, void* a7, void* a8, void* a9, f32 f) {
    if (index != -1) {
        ForwardF0B848(list->mItems[index], a1, what, a3 & 0xFFFFFFFF, f, kind, a5, a6, a7, a8, a9);
        return;
    }
    for (OwnerF0B848** it = list->mItems, **end = it + list->mCount; it != end; it++)
        ForwardF0B848(*it, a1, what, a3 & 0xFFFFFFFF, f, kind, a5, a6, a7, a8, a9);
}
