// Adds the id of a resource of an effect to a list and asks everything below it to do the same; the answer is the
// largest one from below, -1 when there is nothing. What the number says is not known. Names are guesses.
#include "types.h"

struct IdVector;
void ReserveMoreIds(IdVector* ids, u64 count) __asm__("_Z22ReserveExtraU32_298544P15U32Vector298544m");  // 0x7100298544
void PushId(IdVector* ids, const void* id) __asm__("Fn_7100298388");

struct EffectResource {
    s32 CollectIds(IdVector* ids, u32 a, void* b) {
        return ((s32(*)(EffectResource*, IdVector*, u32, void*))mVtbl[0x150 / 8])(this, ids, a, b);
    }

    void** mVtbl;
};

struct ResourceList {
    u8 _00[0x18];
    s32 mCount;               // 0x18
    EffectResource** mItems;  // 0x20
};

struct ResourceGroup {
    u8 _00[0x10];
    ResourceList* mChildren;  // 0x10
    u8 _18[0x10];
    u32 mId;  // 0x28
};

s32 CollectIdsOfGroup(ResourceGroup* self, IdVector* ids, u32 a, void* b) __asm__("Fn_7100DE0544");

// m: the original lays the loop out after the return
// 0x7100DE0544
s32 CollectIdsOfGroup(ResourceGroup* self, IdVector* ids, u32 a, void* b) {  // hot
    ReserveMoreIds(ids, 1);
    PushId(ids, &self->mId);
    ResourceList* children = self->mChildren;
    s32 largest = -1;
    for (s64 i = 0; i < children->mCount; i++) {
        s32 answer = children->mItems[i]->CollectIds(ids, a, b);  // cold
        largest = largest > answer ? largest : answer;            // cold
    }
    return largest;
}
