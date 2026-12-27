#pragma once
// Points on the ground that an enemy lines up with (Varmis_UpdateTerrainAlignment): each keeps a small vector of the
// ones it is linked with, their weight from a curve and the difference in height. Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/Curve.h"

// an entry of the link vector (12 bytes)
struct PointLink {
    u32 mId;
    f32 mWeight;
    f32 mHeight;
};

// the heap part of the link vector
struct PointLinkHeap {
    s32 mCount;
    s32 mCapacity;
    PointLink* mData;
};

void ReserveLinks(PointLinkHeap* heap, s64 capacity) __asm__("fn_7100B1D648");
void PushLink(PointLinkHeap* heap, const PointLink* link) __asm__("Fn_7100B1D408");
void GrowLinks(PointLinkHeap* heap) __asm__("Fn_7100B1D480");
void EmplaceLink(PointLinkHeap* heap, const u32* id, const f32* weight, const f32* height)
    __asm__("Fn_7100B1D4B8") READONLY_PARAMS(2_3_4);
void EmplaceBackLink(PointLinkHeap* heap, const u32* id, const f32* weight, const f32* height)
    __asm__("Fn_7100B1D53C") READONLY_PARAMS(2_3_4);

typedef SlotSmallVector<PointLink, 6> PointLinks;
void MoveLinksToHeap(PointLinks* links) __asm__("Fn_7100B1D5C0");

template <void (*Emplace)(PointLinkHeap*, const u32*, const f32*, const f32*)>
[[gnu::always_inline]] inline void AddLink(PointLinks* links, const u32& id,
                                                 const f32& weight, const f32& height) {
    PointLinkHeap* heap = (PointLinkHeap*)&links->mHeap;
    if (links->mOnHeap) {
        GrowLinks(heap);  // cold
        links->mBegin = links->mHeap.mData;  // cold
    } else if (links->mSize == 6) {
        MoveLinksToHeap(links);  // cold
    }
    __asm__ volatile("" ::: "memory");
    s64 need = (s64)links->mSize + 1;
    if ((u32)need >= 7 &&
        !links->mOnHeap) {  // cold
        links->mOnHeap = 1;  // cold
        ReserveLinks(heap, need);  // cold
        PointLink* it = links->mInline.mItems;  // cold
        PointLink* end = it + links->mInline.mCount;  // cold
        for (; it != end; it++)  // cold
            PushLink(heap, it);  // cold
        links->mBegin = links->mHeap.mData;  // cold
    }
    if (!links->mOnHeap) {
        PointLink* item = &links->mInline.mItems[links->mInline.mCount];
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

struct TerrainPoint {
    u8 unk00[0x10];
    s32 mFlags;           // 0x10, sign bit: link both ways
    u8 unk14[0x54];
    PointLinks mLinks;  // 0x68
    u8 unkD8[0x68];
    f32 mAxisX[4];        // 0x140: x then the position x at 0x144
    f32 mAxisY[4];        // 0x150
    f32 mAxisZ[4];        // 0x160
    u8 unk170[0x10];
    f32 mPos[3];          // 0x180
};
static_assert(__builtin_offsetof(TerrainPoint, mLinks.mBegin) == 0xD0);
static_assert(__builtin_offsetof(TerrainPoint, mPos) == 0x180);

bool LinkPoints(TerrainPoint* self, TerrainPoint* other, const SoundCurve* curve, u32 key,
                u32 id) __asm__("_Z17LinkObjectsB1CF50P9ObjB1CF50S0_PK10SoundCurvejj");
