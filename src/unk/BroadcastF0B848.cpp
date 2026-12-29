// Hands an update to one owner of a list, or to all of them; each tells its handler first (ForwardF0BE20.cpp).
// Names are guesses.
#include "HandlerUpdateF0B848.h"

void Forward(Owner* owner, void* world, void* what, u64 unused, f32 time, u32 kind, void* curveA, void* curveB,
             void* scaleA, void* scaleB, void* unk)
    __asm__("_Z13ForwardF0BE20P11OwnerF0BE20PvS1_13Unused0F0BE20fjS1_S1_S1_S1_S1_");  // 0x7100F0BE20

void Broadcast(OwnerList* list, void* world, void* what, u64 unused, s32 index, u32 kind, void* curveA, void* curveB,
               void* scaleA, void* scaleB, void* unk, f32 time)
    __asm__("_Z15BroadcastF0B848P15OwnerListF0B848PvS1_mijS1_S1_S1_S1_S1_f");

// 0x7100F0B848
void Broadcast(OwnerList* list, void* world, void* what, u64 unused, s32 index, u32 kind, void* curveA, void* curveB,
               void* scaleA, void* scaleB, void* unk, f32 time) {
    if (index != OwnerList::kAll) {
        Forward(list->mItems[index], world, what, (u32)unused, time, kind, curveA, curveB, scaleA, scaleB, unk);
        return;
    }
    for (Owner **it = list->mItems, **end = it + list->mCount; it != end; it++)
        Forward(*it, world, what, (u32)unused, time, kind, curveA, curveB, scaleA, scaleB, unk);
}
