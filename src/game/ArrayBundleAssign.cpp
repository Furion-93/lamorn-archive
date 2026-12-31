// Fills an object from moved-in parts: five arrays and a heap buffer of a source bundle, two owned
// polymorphic objects, three arrays of destructible elements and a 0x18-byte block (callers
// 0x71003A79BC, 0x7100730860, 0x7100E3A22C). Names are guesses.
#include "game/ArrayBundle.h"

// 0x71003A8BDC
void ArrayBundle::Assign(BundleSource& src, InlineUnique<BundlePoly>& obj, MoveArray<BundleElem60>& elems,
                         MoveArray<BundleItem28>& items, MoveArray<BundleRefElem>& refs,
                         InlineUnique<BundlePoly>& obj2, const BundleBlock18& block) {
    mArray00.MoveFrom(src.mArray00);
    mObject = static_cast<InlineUnique<BundlePoly>&&>(obj);
    mElems.MoveFrom(elems);
    mItems.MoveFrom(items);
    mRefs.MoveFrom(refs);
    mArray10.MoveFrom(src.mArray20);
    mArray20.MoveFrom(src.mArray10);
    mArray30.MoveFrom(src.mArray30);
    mArray40.MoveFrom(src.mArray40);
    mBuffer = static_cast<OwnedHeapPtr&&>(src.mBuffer);
    mObject2 = static_cast<InlineUnique<BundlePoly>&&>(obj2);
    mBlock = block;
}

// 0x71003B90C4
ArrayBundle::~ArrayBundle() {}
