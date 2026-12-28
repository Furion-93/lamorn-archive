// erase(first, last) on a vector of LinkItems (ReserveLinkItems.h): the items after the range are
// moved down (the inline-buffer link fixed up), the count shrinks. Returns first. 5 identical copies
// (D). Names are guesses.
#include "shapes/ReserveLinkItems.h"

LinkItem* EraseLinkItems(LinkItemVec* v, LinkItem* first, LinkItem* last) __asm__("Fn_71006F7424");
// 0x71006F7424
[[gnu::cold]] LinkItem* EraseLinkItems(LinkItemVec* v, LinkItem* first, LinkItem* last) {  // hot
    if (first == last)  // count 100000
        return first;
    s64 i = first - v->mData;  // cold
    LinkItem* src = last;  // cold
    if (src != v->mData + v->mCount) {  // count 100
        LinkItem* dst = v->mData + i;  // count 100
        do {  // count 5
            *dst = {};  // count 2
            dst->mLink = src->mLink;  // count 2
            dst->mAB = src->mAB;  // count 2
            dst->mC = src->mC;  // count 2
            if (dst->mC)  // count 2
                dst->mLink = dst;  // cold
            ++src;  // cold
            ++i;  // cold
            ++dst;  // cold
        } while (src != v->mData + v->mCount);  // count 1
    }
    v->mCount = (s32)i;  // count 10000
    return first;
}
