#pragma once
// shape: 0x7100692240 args: 0x38
// shape: 0x710098EC30 args: 0x78
// shape: 0x7101237C20 args: 0x1c
// shape: 0x710056EB50 args: 0x1f0
// shape: 0x71003C4A80 args: 0x20
// shape: 0x710069C650 args: 0x40
// shape: 0x71009444D0 args: 0x8
// shape: 0x71009EF870 args: 0x80
// shape: 0x7100A02210 args: 0x10
// shape: 0x710093A190 args: 0x4
// shape: 0x71007DE570 args: 0x18
// shape: 0x71009C2C40 args: 0x30
// shape: 0x7100637040 args: 0x28
// shape: 0x7100884340 args: 0x120
// shape: 0x710064DF00 args: 0x48
// shape: 0x71006F00F0 args: 0x50
// shape: 0x7100B46420 args: 0xc
// shape: 0x7100B20A80 args: 0x44
// shape: 0x7100A097B0 args: 0x110
// shape: 0x71009E5E80 args: 0x60
// shape: 0x7100985400 args: 0x108
// shape: 0x71008FF780 args: 0x88
// shape: 0x71006FD480 args: 0x58
// shape: 0x71006E4720 args: 0x130
// shape: 0x71007AD850 args: 0x1a0
// shape: 0x71007EAA10 args: 0x68
// shape: 0x71008EE8F0 args: 0x68
// shape: 0x71009B2510 args: 0x118
// shape: 0x71009B7A90 args: 0x168
// shape: 0x71009D25F0 args: 0x118
// shape: 0x71009E73B0 args: 0x250
// shape: 0x71009EDE90 args: 0x118
// shape: 0x71009F5990 args: 0x68
// shape: 0x7100A01D00 args: 0x3a8
// shape: 0x7100A15D00 args: 0x2e8
// shape: 0x7100A19C20 args: 0x150
// shape: 0x7100A1B9D0 args: 0xa8
// shape: 0x7100A80BE0 args: 0x68
// shape: 0x7100A8F650 args: 0x138
// shape: 0x7100AF98E0 args: 0x2c
// shape: 0x710123FB70 args: 0x34
// member: u32 (ResetVec* v, CInputStream& in, void** alloc, u32 current)
// refs: _ MoveAssign Dtor Reserve ElemDtor
// param MoveAssign: ResetVec* (ResetVec*, ResetVec*)
// param Dtor: void (ResetVec*)
// param Reserve: void (ResetVec*, u64)
// param ElemDtor: void (void*)
// profile: hot
//
// ReadCountReset (ReadCountReset.h) with the clear inline: every Size-byte element is destroyed, then
// the count is zero. The loop runs about as often as it is entered (`// warm` on all its lines): the exit is
// then the likelier target of the last block and clang writes `b.eq exit; b loop` as the original does;
// with `// cold` it is the other way round. nounroll keeps clang from peeling the rare loop.
#include "shapes/ReadCountReset.h"

template <ResetVec* (*MoveAssign)(ResetVec*, ResetVec*), void (*Dtor)(ResetVec*), void (*Reserve)(ResetVec*, u64),
          void (*ElemDtor)(void*), u64 Size>
[[gnu::always_inline]] inline u32 ReadCountResetInline(ResetVec* v, CInputStream& in, void** alloc, u32 current) {
    u32 n = in.ReadLong();
    if (n != current) {
        ResetVec tmp;
        ResetAllocRef ref;
        void* a = *alloc;
        tmp = {a, nullptr, 0, 0, nullptr};
        ref.mAlloc = a;
        ref.mSelf = &ref;
        MoveAssign(v, &tmp);
        Dtor(&tmp);
        if (v->mCount != 0) {
            u8* it = (u8*)v->mData;  // warm
            u8* last = it + (s64)v->mCount * Size;  // warm
#pragma nounroll
            do {  // warm
                ElemDtor(it);  // warm
                it += Size;  // warm
            } while (it != last);  // warm
        }
        v->mCount = 0;
        Reserve(v, n);
    }
    return n;
}
