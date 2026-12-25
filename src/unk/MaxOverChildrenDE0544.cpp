// Appends the object's own id (+0x28) to a u32 list, then asks every child of the object at +0x10
// (virtual +0x150) with the list and returns the largest answer, -1 without children. Names are guesses.
#include "types.h"

struct U32Vector298544;
void ReserveExtraU32_298544(U32Vector298544* vec, u64 n);  // 0x7100298544
void PushBackU32_298388(U32Vector298544* vec, const void* value) __asm__("Fn_7100298388");

struct ChildDE0544 {
    void** mVtable;

    s32 Query(U32Vector298544* vec, u32 a, void* b) {
        return ((s32(*)(ChildDE0544*, U32Vector298544*, u32, void*))mVtable[0x150 / 8])(this, vec, a, b);
    }
};

struct ChildrenDE0544 {
    u8 unk00[0x18];
    s32 mCount;              // 0x18
    ChildDE0544** mItems;    // 0x20
};

struct ObjDE0544 {
    u8 unk00[0x10];
    ChildrenDE0544* mChildren;  // 0x10
    u8 unk18[0x10];
    u32 mId;                    // 0x28
};

s32 MaxOverChildrenDE0544(ObjDE0544* self, U32Vector298544* vec, u32 a, void* b) __asm__("Fn_7100DE0544");

// m: the original lays the loop out after the return
// 0x7100DE0544
s32 MaxOverChildrenDE0544(ObjDE0544* self, U32Vector298544* vec, u32 a, void* b) {  // hot
    ReserveExtraU32_298544(vec, 1);
    PushBackU32_298388(vec, &self->mId);
    ChildrenDE0544* children = self->mChildren;
    s32 best = -1;
    for (s64 i = 0; i < children->mCount; i++) {
        s32 r = children->mItems[i]->Query(vec, a, b);  // cold
        best = best > r ? best : r;  // cold
    }
    return best;
}
