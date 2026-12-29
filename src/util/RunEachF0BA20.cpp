// Updates one owner of a list, or all of them, without telling their handlers (src/unk/BroadcastF0B848.cpp does).
// Names are guesses.
#include "../unk/HandlerUpdateF0B848.h"

void Update(Owner* self, void* world, void* what, u64 unused, void* curveA, void* curveB, void* scaleA, void* scaleB,
            void* unk, f32 time) __asm__("Fn_7100F0BEB8");  // 0x7100F0BEB8

void UpdateEach(OwnerList* list, void* world, void* what, u64 unused, s32 index, void* curveA, void* curveB,
                void* scaleA, void* scaleB, void* unk, f32 time)
    __asm__("_Z13RunEachF0BA20P10ListF0BA20PvS1_miS1_S1_S1_S1_S1_f");

// 0x7100F0BA20
void UpdateEach(OwnerList* list, void* world, void* what, u64 unused, s32 index, void* curveA, void* curveB,
                void* scaleA, void* scaleB, void* unk, f32 time) {
    if (index != OwnerList::kAll) {
        Update(list->mItems[index], world, what, (u32)unused, curveA, curveB, scaleA, scaleB, unk, time);
        return;
    }
    for (Owner **it = list->mItems, **end = it + list->mCount; it != end; it++)
        Update(*it, world, what, (u32)unused, curveA, curveB, scaleA, scaleB, unk, time);
}
