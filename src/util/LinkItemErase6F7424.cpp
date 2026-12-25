// erase(first, last) on a vector of LinkItems (ReserveLinkItems.h): the items after the range are
// moved down (the inline-buffer link fixed up), the count shrinks. Returns first. 5 identical copies
// (D). Names are guesses. Status M: the original computes the first destination as data + (index << 5)
// (here data + the byte difference) and ends the loop with b.eq exit / b top.
#include "shapes/ReserveLinkItems.h"

LinkItem* EraseLinkItems6F7424(LinkItemVec* v, LinkItem* first, LinkItem* last) __asm__("Fn_71006F7424");
// 0x71006F7424
LinkItem* EraseLinkItems6F7424(LinkItemVec* v, LinkItem* first, LinkItem* last) {
    if (first == last)
        return first;  // hot
    s64 i = first - v->mData;
    LinkItem* src = last;
    if (src != v->mData + v->mCount) {
        LinkItem* dst = v->mData + i;  // warm 1
        do {
            *dst = {};  // count 10000
            dst->mLink = src->mLink;  // count 10000
            dst->mAB = src->mAB;  // count 10000
            dst->mC = src->mC;  // count 10000
            if (dst->mC)  // count 10000
                dst->mLink = dst;  // cold
            ++src;  // count 10000
            ++dst;  // count 10000
            ++i;  // count 10000
        } while (src != v->mData + v->mCount);  // count 10000
    }
    v->mCount = (s32)i;
    return first;
}
