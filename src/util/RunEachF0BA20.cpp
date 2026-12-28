// Updates one owner of a list, or all of them, without telling their handlers (src/unk/BroadcastF0B848.cpp does).
// Names are guesses.
#include "../unk/HandlerUpdateF0B848.h"

void Update(Owner* self, void* arg0, void* what, u64 unused, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5,
            f32 time) __asm__("Fn_7100F0BEB8");  // 0x7100F0BEB8

void UpdateEach(OwnerList* list, void* arg0, void* what, u64 unused, s32 index, void* arg1, void* arg2, void* arg3,
                void* arg4, void* arg5, f32 time) __asm__("_Z13RunEachF0BA20P10ListF0BA20PvS1_miS1_S1_S1_S1_S1_f");

// 0x7100F0BA20
void UpdateEach(OwnerList* list, void* arg0, void* what, u64 unused, s32 index, void* arg1, void* arg2, void* arg3,
                void* arg4, void* arg5, f32 time) {
    if (index != OwnerList::kAll) {
        Update(list->mItems[index], arg0, what, (u32)unused, arg1, arg2, arg3, arg4, arg5, time);
        return;
    }
    for (Owner **it = list->mItems, **end = it + list->mCount; it != end; it++)
        Update(*it, arg0, what, (u32)unused, arg1, arg2, arg3, arg4, arg5, time);
}
