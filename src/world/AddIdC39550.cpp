// Adds an id to a list when the flag at 0x341 is set, the timer at 0x334 runs or the value at 0x330 reaches
// the owner's limit at +0x5C, and the id is in the list at 0x1A0 and not yet in the list at 0x248. Both lists
// keep up to 32 ids inline and move to a growable array once full (Prepare: Init). Names are guesses.
// Status U: 83 differences (find loop counts up, heap move block not after the return). Generated equiv
// INCONCLUSIVE 68 %, 0 different; synth states (tools/synth/AddIdC39550.py, --real --no-step-in) REAL-EQUAL 100 %,
// breaks caught (limit 33, count += 2, wrong begin).
#include "types.h"
#include "util/DoubledCapacity.h"

struct IdArray {
    s32 mCount;
    s32 mCapacity;
    u32* mData;
    void Reserve(s64 capacity) __asm__("_ZN14SoundVoiceHeap7ReserveEl");  // 0x710058583C
};

void PushId(IdArray* vec, u32* value) __asm__("Fn_7100864E90");

struct HybridIdList {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[32];   // 0x0C
    IdArray mHeap;     // 0x90
    u32* mBegin;       // 0xA0
};
static_assert(sizeof(HybridIdList) == 0xA8);

u64 Init(HybridIdList* list) __asm__("_Z10Init470574P9Obj470574");

struct Owner {
    u8 mPad0[0x5C];
    f32 mLimit;  // 0x5C
};

struct IdCollector {
    u8 mPad0[0x30];
    Owner* mOwner;  // 0x30
    u8 mPad38[0x168];
    HybridIdList mKnown;  // 0x1A0
    HybridIdList mAdded;  // 0x248
    u8 mPad2F0[0x40];
    f32 mValue;  // 0x330
    f32 mTimer;  // 0x334
    u8 mPad338[0x9];
    bool mBusy;  // 0x341
};

static inline bool Contains(HybridIdList* list, u32 id) {
    u32* it = list->mBegin;
    u32* end = it + list->mCount;
    for (s64 n = (s64)list->mCount << 2; n != 0; n -= 4, ++it)
        if (*it == id)
            break;
    return it != end;
}
void AddId(IdCollector* self, u64, u32 id)
    __asm__("_Z11AddIdC39550P9ObjC39550mj");

// 0x7100C39550
void AddId(IdCollector* self, u64, u32 id) {  // hot 100000
    if (!self->mBusy && !(self->mTimer > 0.0f)) {
        if (!(self->mValue >= self->mOwner->mLimit))
            return;
    }
    if (!Contains(&self->mKnown, id) || Contains(&self->mAdded, id))
        return;
    HybridIdList* list = &self->mAdded;
    Init(list);
    s32 count = list->mCount + 1;
    if ((u32)count > 32u && !list->mOnHeap) {
        list->mOnHeap = true;
        list->mHeap.Reserve(count);
        u32* it = list->mInline;
#pragma nounroll
        for (s64 n = (s64)list->mInlineCount << 2; n != 0; n -= 4, ++it) {
            IdArray* heap = &list->mHeap;
            if (heap->mCount >= heap->mCapacity)
                heap->Reserve(DoubledCapacity(heap->mCapacity));  // cold
            heap->mData[heap->mCount++] = *it;
        }
        list->mBegin = list->mHeap.mData;
    }
    if (list->mOnHeap) {
        PushId(&list->mHeap, &id);
        list->mBegin = list->mHeap.mData;
    } else {
        list->mInline[list->mInlineCount] = id;
        list->mInlineCount++;
    }
    list->mCount++;
}
