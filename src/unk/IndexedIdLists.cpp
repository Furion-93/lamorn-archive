// A resource of id lists addressed by a 16-bit slot index, searched for one id. Names are guesses.
#include "types.h"
#include "util/AtOffset.h"

struct IdList {
    u16 mCount;
    u8 unk02[6];
    u32 mIds[1];  // 0x08
};

struct IdListRes {
    u8 unk00[6];
    u16 mListCount;  // 0x06
    s32 mTableOffset;  // 0x08, offset of an s32 table of list offsets
};

struct IdListCursor {
    const IdListRes* mRes;
    u8 unk08[0x38];
    s16 mSlot;  // 0x40
};

struct IdLookup {
    u32 mIndex;
    bool mFound;
};

IdLookup FindIdInSlot(const IdListCursor* cursor, u32 id);  // 0x710029CF90

// M: the original merges the null/range checks with ccmp (loads the count before the null test) and
// builds the result in one shared block
// 0x710029CF90
IdLookup FindIdInSlot(const IdListCursor* cursor, u32 id) {
    const IdListRes* res = cursor->mRes;
    s32 slot = cursor->mSlot;
    if (!res || res->mListCount <= (u32)slot)
        return {0, false};
    const s32* table = AtOffset<const s32>(res, res->mTableOffset);
    const IdList* list = AtOffset<const IdList>(res, table[(u32)slot]);
    u64 count = list->mCount;
    u64 i = 0;
    bool found = false;
    for (; i != count; i++) {
        if (list->mIds[i] == id) {
            found = true;
            break;
        }
    }
    return {(u32)i, found};
}
