// The storage of an AudioSlot's voice vector: the heap part and the move from the inline items onto
// the heap. Names are guesses.
#include "audio/SlotVoice.h"
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/String.h"
#include "util/TaggedAlloc.h"

// the heap part of a SlotVoiceVector
struct VoiceHeap {
    // take the voice, growing the storage when it is full
    [[gnu::always_inline]] void Push(SlotVoice** voice);

    s32 mCount;
    s32 mCapacity;
    SlotVoice** mData;
};

[[gnu::noinline]] void DestroyVoices(SlotVoice** it, SlotVoice** end);  // 0x71000BA7F0
[[gnu::noinline]] void PushVoiceHeap(VoiceHeap* heap, SlotVoice** voice);  // 0x71000B95E8
[[gnu::noinline]] void ReserveVoiceHeap(void* heap, s64 capacity);

// profile: _ZN9VoiceHeap4PushEPP9SlotVoice
[[gnu::always_inline]] inline void VoiceHeap::Push(SlotVoice** voice) {
    s32 count = mCount;
    if (count >= mCapacity) {
        ReserveVoiceHeap(this, DoubledCapacity(mCapacity));  // cold
        count = mCount;  // cold
    }
    SlotVoice** data = mData;
    mCount = count + 1;
    SlotVoice* v = *voice;
    *voice = nullptr;
    data[count] = v;
}

// 0x71000BA7F0
void DestroyVoices(SlotVoice** it, SlotVoice** end) {
    for (; it != end; it++) {
        if (SlotVoice* voice = *it) {
            *it = nullptr;  // warm
            delete voice;  // warm
        }
    }
}

// 0x71000B95E8
void PushVoiceHeap(VoiceHeap* heap, SlotVoice** voice) {  // hot
    heap->Push(voice);
}

// 0x71000B9AE4
void ReserveVoiceHeap(void* heapArg, s64 capacity) {
    VoiceHeap* heap = (VoiceHeap*)heapArg;
    if ((u64)heap->mCapacity >= (u64)capacity)
        return;
    u64 size = (u64)capacity * sizeof(SlotVoice*);
    SlotVoice** data = size ? (SlotVoice**)AllocArray(size)
                            : nullptr;
    SlotVoice** dst = data;
    for (SlotVoice **it = heap->mData, **end = it + heap->mCount; it != end; it++, dst++) {
        SlotVoice* v = *it;  // cold
        *it = nullptr;  // cold
        *dst = v;  // cold
    }
    DestroyVoices(heap->mData, heap->mData + heap->mCount);
    Free(heap->mData);
    heap->mData = data;
    heap->mCapacity = capacity;
}

// move the inline voices onto the heap once more than 4 are needed
// move the inline voices onto the heap
[[gnu::always_inline]] inline void MoveToHeap(SlotVoiceVector* voices, s64 capacity) {
    VoiceHeap* heap = (VoiceHeap*)&voices->mHeap;
    voices->mOnHeap = 1;
    ReserveVoiceHeap(heap, capacity);
    for (SlotVoice **it = voices->mInline.mItems, **end = it + voices->mInline.mCount; it != end; it++)
        PushVoiceHeap(heap, it);
    voices->mBegin = voices->mHeap.mData;
}

// 0x71000BA704
void MoveVoicesToHeap(SlotVoiceVector* voices, s64 capacity) {
    if ((u64)capacity < 5 || voices->mOnHeap)
        return;
    MoveToHeap(voices, capacity);  // cold
}

// 0x71000B65A0
void PushVoice(SlotVoiceVector* voices, SlotVoice** voice) {
    s64 need = (s64)voices->mSize + 1;
    if ((u64)need >= 5 && !voices->mOnHeap)
        MoveToHeap(voices, need);  // cold
    if (!voices->mOnHeap) {
        SlotVoice* v = *voice;
        *voice = nullptr;
        voices->mInline.PushBack(v);
    } else {
        ((VoiceHeap*)&voices->mHeap)->Push(voice);  // warm
        voices->mBegin = voices->mHeap.mData;
    }
    voices->mSize++;
}
