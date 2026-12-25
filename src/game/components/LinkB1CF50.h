#pragma once
// Two objects that hear each other through a curve: each keeps a small vector of the ids it is
// linked with, the curve's weight and the height difference. Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/Curve.h"

// an entry of the link vector (12 bytes)
struct LinkB1CF50 {
    u32 mId;
    f32 mWeight;
    f32 mHeight;
};

// the heap part of the link vector
struct LinkHeapB1CF50 {
    s32 mCount;
    s32 mCapacity;
    LinkB1CF50* mData;
};

void ReserveLinksB1CF50(LinkHeapB1CF50* heap, s64 capacity) __asm__("fn_7100B1D648");
void PushLinkB1CF50(LinkHeapB1CF50* heap, const LinkB1CF50* link) __asm__("Fn_7100B1D408");
void GrowLinksB1CF50(LinkHeapB1CF50* heap) __asm__("Fn_7100B1D480");
void EmplaceLinkB1CF50(LinkHeapB1CF50* heap, const u32* id, const f32* weight, const f32* height)
    __asm__("Fn_7100B1D4B8") READONLY_PARAMS(2_3_4);
void EmplaceLinkB1CF50b(LinkHeapB1CF50* heap, const u32* id, const f32* weight, const f32* height)
    __asm__("Fn_7100B1D53C") READONLY_PARAMS(2_3_4);

typedef SlotSmallVector<LinkB1CF50, 6> LinkVecB1CF50;
void MoveLinksToHeapB1CF50(LinkVecB1CF50* links) __asm__("Fn_7100B1D5C0");

template <void (*Emplace)(LinkHeapB1CF50*, const u32*, const f32*, const f32*)>
[[gnu::always_inline]] inline void AddLinkB1CF50(LinkVecB1CF50* links, const u32& id,
                                                 const f32& weight, const f32& height) {
    LinkHeapB1CF50* heap = (LinkHeapB1CF50*)&links->mHeap;
    if (links->mOnHeap) {
        GrowLinksB1CF50(heap);  // cold
        links->mBegin = links->mHeap.mData;  // cold
    } else if (links->mSize == 6) {
        MoveLinksToHeapB1CF50(links);  // cold
    }
    __asm__ volatile("" ::: "memory");
    s64 need = (s64)links->mSize + 1;
    if ((u32)need >= 7 &&
        !links->mOnHeap) {  // cold
        links->mOnHeap = 1;  // cold
        ReserveLinksB1CF50(heap, need);  // cold
        LinkB1CF50* it = links->mInline.mItems;  // cold
        LinkB1CF50* end = it + links->mInline.mCount;  // cold
        for (; it != end; it++)  // cold
            PushLinkB1CF50(heap, it);  // cold
        links->mBegin = links->mHeap.mData;  // cold
    }
    if (!links->mOnHeap) {
        LinkB1CF50* item = &links->mInline.mItems[links->mInline.mCount];
        item->mId = id;
        item->mWeight = weight;
        item->mHeight = height;
        links->mInline.mCount++;
    } else {
        Emplace(heap, &id, &weight, &height);  // cold
        links->mBegin = links->mHeap.mData;  // cold
    }
    links->mSize++;
}

struct ObjB1CF50 {
    u8 unk00[0x10];
    s32 mFlags;           // 0x10, sign bit: link both ways
    u8 unk14[0x54];
    LinkVecB1CF50 mLinks;  // 0x68
    u8 unkD8[0x68];
    f32 mAxisX[4];        // 0x140: x then the position x at 0x144
    f32 mAxisY[4];        // 0x150
    f32 mAxisZ[4];        // 0x160
    u8 unk170[0x10];
    f32 mPos[3];          // 0x180
};
static_assert(__builtin_offsetof(ObjB1CF50, mLinks.mBegin) == 0xD0);
static_assert(__builtin_offsetof(ObjB1CF50, mPos) == 0x180);

bool LinkObjectsB1CF50(ObjB1CF50* self, ObjB1CF50* other, const SoundCurve* curve, u32 key, u32 id);
