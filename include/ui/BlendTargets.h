#pragma once
// The components linked to a value component (CIntCounterComponent, CTimerComponent) that show its progress from
// 0 to 1, for example animation players that draw a bar. Names are guesses.
#include "ui/Component.h"
#include "util/Heap.h"

// the linked components as handles with a parameter each: a small vector with inline room
struct BlendTargets : HeapObject {
    BlendTargets() : mCount(0), mUnk04(0), mUnk08(0), mUnkC0(0), mHeap(nullptr), mData(mInline) {}
    ~BlendTargets() { HeapFree(mHeap); }

    s32 mCount;       // 0x00
    u8 mUnk04;        // 0x04
    u32 mUnk08;       // 0x08
    u8 mInline[0xC0 - 0xC];  // 0x0C, 0x24 bytes per target
    u64 mUnkC0;       // 0xC0
    void* mHeap;      // 0xC8
    void* mData;      // 0xD0
};
SIZE_ASSERT(BlendTargets, 0xD8);

// the kind of a link, a hash
struct LinkKind {
    u32 mHash;
};

u32 FindLinkedTarget(CEntityComponent* self, void* objects, LinkKind link)
    __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");  // 0x71000A6F8C, -1: none
void MoveTargets(BlendTargets** to, BlendTargets** from) __asm__("Fn_71004523D0");  // 0x71004523D0
void ResetTargets(BlendTargets** slot) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");  // 0x7100452314
void ClearTargets(BlendTargets* targets) __asm__("Fn_7100452304");  // 0x7100452304
void CollectTargets(BlendTargets* targets, StateContext* ctx, CEntityComponent* self, LinkKind link)
    __asm__("Fn_710043FF54");  // 0x710043FF54
void ActivateTargets(BlendTargets* targets, StateContext* ctx, CEntityComponent* self, bool active)
    __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");  // 0x710043F518
void PrepareTargets(BlendTargets* targets, StateContext* ctx, CEntityComponent* self) __asm__("Fn_710044053C");  // 0x710044053C
// blend: the progress to show, 0 to 1
void ApplyBlend(BlendTargets* targets, StateContext* ctx, CEntityComponent* self, SenderInfo* sender, f32 blend)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");  // 0x71000C3ED4

// deletes the targets and forgets them
[[gnu::always_inline]] inline void DeleteTargets(BlendTargets** slot) {
    if (BlendTargets* targets = *slot) {
        *slot = nullptr;  // cold
        delete targets;  // cold
    }
}
