// Deleting destructor (D0) of a component with an array of 0xA8-byte elements (count +0x38, heap
// buffer +0x40). Each element holds two optional buffers with a one-slot inline allocator: freeing the
// inline slot only marks it free again, anything else goes back to its heap. Then the buffer, ~Component
// and the free of the object (ComponentBufDtor.h). Names are guesses.
// Status M: the loop is laid out differently (the original keeps the element pointer in x25 and the
// buffer frees right after the loop latch; markers tried: eq/else 400-900, free warm/10-400/cold).
#include "game/components/ComponentBufDtor.h"

struct InlineSlotBufFEBCF0 {
    u8 mSlot[8];     // 0x00
    void* mFree;     // 0x08, the inline slot while it is unused
    u8 _10[8];
    void* mData;     // 0x18
    u8 _20[0x18];
    u8 mHas;         // 0x38 (bool)
    u8 _39[7];
};

struct ElemFEBCF0 {
    u8 _00[0x28];
    InlineSlotBufFEBCF0 mA;  // 0x28
    InlineSlotBufFEBCF0 mB;  // 0x68
};
SIZE_ASSERT(ElemFEBCF0, 0xA8);

struct ElemArrayFEBCF0 {
    s32 mCount;          // 0x38
    u8 _3C[4];
    ElemFEBCF0* mData;   // 0x40
};

void DeletingComponentFEBCF0(Component* self) __asm__("Fn_7100FEBCF0");
// 0x7100FEBCF0
void DeletingComponentFEBCF0(Component* self) {  // hot
    ElemArrayFEBCF0* a = (ElemArrayFEBCF0*)((u8*)self + 0x38);
    ElemFEBCF0* data = a->mData;
    if (s32 n = a->mCount) {
#pragma clang loop unroll(disable)
        for (ElemFEBCF0 *e = data, *end = data + n; e != end; ++e) {
            if (e->mB.mHas) {
                void* p = e->mB.mData;
                if (e->mB.mFree == p)
                    e->mB.mFree = e->mB.mSlot;  // warm 500
                else if (p)  // warm 500
                    HeapFree(p);  // cold
            }
            if (e->mA.mHas) {
                void* p = e->mA.mData;
                if (e->mA.mFree == p)
                    e->mA.mFree = e->mA.mSlot;  // warm 500
                else if (p)  // warm 500
                    HeapFree(p);  // cold
            }
        }
        data = a->mData;
    }
    HeapFree(data);
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    ComponentBufDtorSelf(self);
}
