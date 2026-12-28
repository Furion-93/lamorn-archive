// Rebuilds a flat list with one 20-byte record per slot of every item of every group (group index,
// item index, the item's weight). Names are guesses.
#include "types.h"

template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};

template <u64 Size>
struct PodElemArray {
    s32 mCount;
    s32 mCapacity;
    PodElem<Size>* mData;
};

void ReservePodElems(PodElemArray<0x14>* a, u64 count)
    __asm__("_Z21ReservePodElems3682ACP12PodElemArrayILm20EEm");  // 0x71003682AC

struct SlotItem {
    u8 unk00[0x1C];
    f32 mWeight;     // 0x1C
    u8 unk20[4];
    s32 mSlotCount;  // 0x24
};

struct SlotGroup {
    u8 unk00[0x28];
    s32 mItemCount;     // 0x28
    u8 unk2C[4];
    SlotItem* mItems;   // 0x30
};

struct SlotGroupSet {
    u8 unk000[0x268];
    s32 mGroupCount;      // 0x268
    u8 unk26C[4];
    SlotGroup* mGroups;   // 0x270
};

struct SlotGroupSource {
    u8 unk00[0x30];
    SlotGroupSet* mSet;  // 0x30
};

struct SlotRecord {
    s32 mId;      // 0x00, -1
    s32 mGroup;   // 0x04
    s32 mItem;    // 0x08
    f32 mWeight;  // 0x0C
    u8 mActive;   // 0x10
};

struct SlotList {
    SlotGroupSource* mSource;  // 0x000
    u8 unk008[0x270];
    PodElemArray<0x14> mRecords;  // 0x278

    void Rebuild();  // 0x7100368104
};

// m: register allocation and block placement of the record loops differ
// 0x7100368104
void SlotList::Rebuild() {  // hot
    SlotGroupSet* set = mSource->mSet;
    s32 total = 0;
    for (SlotGroup *g = set->mGroups, *ge = g + set->mGroupCount; g != ge; ++g)
#pragma nounroll
        for (SlotItem *it = g->mItems, *ie = it + g->mItemCount; it != ie; ++it)
            total += it->mSlotCount;
    ReservePodElems(&mRecords, total);
    mRecords.mCount = 0;
    set = mSource->mSet;
    s32 gi = 0;
    for (SlotGroup *g = set->mGroups, *ge = g + set->mGroupCount; g != ge; ++g, ++gi) {
        s32 ii = 0;
        for (SlotItem *it = g->mItems, *ie = it + g->mItemCount; it != ie; ++it, ++ii) {
            for (s32 k = 0; k < it->mSlotCount; k++) {
                f32 w = it->mWeight;
                s32 count = mRecords.mCount;
                if (count >= mRecords.mCapacity) {
                    ReservePodElems(&mRecords, mRecords.mCapacity == 0 ? 4 : mRecords.mCapacity * 2);  // cold
                    count = mRecords.mCount;  // cold
                }
                mRecords.mCount = count + 1;
                SlotRecord* r = (SlotRecord*)&mRecords.mData[count];
                r->mId = -1;
                r->mGroup = gi;
                r->mItem = ii;
                r->mWeight = w;
                r->mActive = 1;
            }
        }
    }
}
