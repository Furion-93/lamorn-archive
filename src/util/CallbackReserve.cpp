// One instance of ReserveCallbacks (util/CallbackReserve.h) per array type. Names are guesses.
#include "memory/HeapAlloc.h"
#include "util/CallbackReserve.h"


void ReserveCallbacks532C18(CallbackArray* a, u64 count);  // 0x7100532C18
void ReserveCallbacks6F8104(CallbackArray* a, u64 count);  // 0x71006F8104
void ReserveCallbacks67E228(CallbackArray* a, u64 count);  // 0x710067E228
void ReserveCallbacks6394A8(CallbackArray* a, u64 count);  // 0x71006394A8
void ReserveCallbacks63608C(CallbackArray* a, u64 count);  // 0x710063608C
void ReserveCallbacks619EC8(CallbackArray* a, u64 count);  // 0x7100619EC8
void ReserveCallbacks5C5C40(CallbackArray* a, u64 count);  // 0x71005C5C40
void ReserveCallbacks532DC0(CallbackArray* a, u64 count);  // 0x7100532DC0
void ReserveCallbacks5329A4(CallbackArray* a, u64 count);  // 0x71005329A4
void ReserveCallbacks49E078(CallbackArray* a, u64 count);  // 0x710049E078
void ReserveCallbacks447AB0(CallbackArray* a, u64 count);  // 0x7100447AB0
void ReserveCallbacks2ED508(CallbackArray* a, u64 count);  // 0x71002ED508
void ReserveCallbacks6F8540(CallbackArray* a, u64 count);  // 0x71006F8540
void ReserveCallbacks6F8488(CallbackArray* a, u64 count);  // 0x71006F8488
void ReserveCallbacks64F30C(CallbackArray* a, u64 count);  // 0x710064F30C
void ReserveCallbacks6117AC(CallbackArray* a, u64 count);  // 0x71006117AC
void ReserveCallbacks583E84(CallbackArray* a, u64 count);  // 0x7100583E84
void ReserveCallbacks56909C(CallbackArray* a, u64 count);  // 0x710056909C
void ReserveCallbacks4F09AC(CallbackArray* a, u64 count);  // 0x71004F09AC
void ReserveCallbacks4EB398(CallbackArray* a, u64 count);  // 0x71004EB398
void ReserveCallbacks4EB2E0(CallbackArray* a, u64 count);  // 0x71004EB2E0
void ReserveCallbacks4EB228(CallbackArray* a, u64 count);  // 0x71004EB228
void ReserveCallbacks49E134(CallbackArray* a, u64 count);  // 0x710049E134
void ReserveCallbacks476520(CallbackArray* a, u64 count);  // 0x7100476520
void ReserveCallbacks36A99C(CallbackArray* a, u64 count);  // 0x710036A99C
void ReserveCallbacks6F9760(CallbackArray* a, u64 count);  // 0x71006F9760
void ReserveCallbacks67EA94(CallbackArray* a, u64 count);  // 0x710067EA94
void ReserveCallbacks67B768(CallbackArray* a, u64 count);  // 0x710067B768
void ReserveCallbacks638D1C(CallbackArray* a, u64 count);  // 0x7100638D1C
void ReserveCallbacks62F9D4(CallbackArray* a, u64 count);  // 0x710062F9D4
void ReserveCallbacks62F924(CallbackArray* a, u64 count);  // 0x710062F924
void ReserveCallbacks62F874(CallbackArray* a, u64 count);  // 0x710062F874
void ReserveCallbacks62F7C4(CallbackArray* a, u64 count);  // 0x710062F7C4
void ReserveCallbacks5E9E88(CallbackArray* a, u64 count);  // 0x71005E9E88
void ReserveCallbacks5330E0(CallbackArray* a, u64 count);  // 0x71005330E0
void ReserveCallbacks3B73DC(CallbackArray* a, u64 count);  // 0x71003B73DC
void ReserveCallbacks36665C(CallbackArray* a, u64 count);  // 0x710036665C
void ReserveCallbacks62F718(CallbackArray* a, u64 count);  // 0x710062F718
void ReserveCallbacks61D794(CallbackArray* a, u64 count);  // 0x710061D794
void ReserveCallbacks60C5EC(CallbackArray* a, u64 count);  // 0x710060C5EC
void ReserveCallbacks5F5AF0(CallbackArray* a, u64 count);  // 0x71005F5AF0

// 0x7100532C18
[[gnu::cold]] void ReserveCallbacks532C18(CallbackArray* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    InlineCallback* data;  // count 90000
    if (count * sizeof(InlineCallback) != 0)  // count 90000
        data = (InlineCallback*)HeapAllocArray(count * sizeof(InlineCallback));  // count 89910
    else  // count 90
        data = nullptr;  // count 90
    InlineCallback* src = a->mData;  // count 90000
    if (a->mCount != 0) {  // count 90000
        InlineCallback* end = src + a->mCount;  // count 4
        InlineCallback* dst = data;  // count 4
#pragma nounroll
        do {  // count 4
            new (dst) InlineCallback(*src, Unlinked());  // count 4
            if (dst->mPlain)  // count 4
                dst->mSelf = dst;  // cold
            ++src;  // count 4
            ++dst;  // count 4
        } while (src != end);  // count 4
        src = a->mData;  // count 4
    }  // count 4
    Free(src);  // count 90000
    a->mData = data;  // count 90000
    a->mCapacity = count;  // count 90000
}

// 0x71006F8104
void ReserveCallbacks6F8104(CallbackArray* a, u64 count) {  // hot 100000
    ReserveCheckedCallbacks(a, count);  // inline ReserveCheckedCallbacks
}

// 0x710067E228
[[gnu::cold]] void ReserveCallbacks67E228(CallbackArray* a, u64 count) {  // hot 1000
    ReserveNoneFirstCallbacks(a, count);  // inline ReserveNoneFirstCallbacks
}

// 0x71006394A8
void ReserveCallbacks6394A8(CallbackArray* a, u64 count) {  // hot 100000
    ReserveCheckedCallbacks(a, count);  // inline ReserveCheckedCallbacks
}

// 0x710063608C
[[gnu::cold]] void ReserveCallbacks63608C(CallbackArray* a, u64 count) {  // hot 1000
    ReserveNoneFirstCallbacks(a, count);  // inline ReserveNoneFirstCallbacks
}

// 0x7100619EC8
void ReserveCallbacks619EC8(CallbackArray* a, u64 count) {  // hot 100000
    ReserveCheckedCallbacks(a, count);  // inline ReserveCheckedCallbacks
}

// 0x71005C5C40
void ReserveCallbacks5C5C40(CallbackArray* a, u64 count) {  // hot 100000
    ReserveCheckedCallbacks(a, count);  // inline ReserveCheckedCallbacks
}

// 0x7100532DC0
[[gnu::cold]] void ReserveCallbacks532DC0(CallbackArray* a, u64 count) {  // hot 1000
    ReserveNoneFirstCallbacks(a, count);  // inline ReserveNoneFirstCallbacks
}

// 0x71005329A4
[[gnu::cold]] void ReserveCallbacks5329A4(CallbackArray* a, u64 count) {  // hot 1000
    ReserveNoneFirstCallbacks(a, count);  // inline ReserveNoneFirstCallbacks
}

// 0x710049E078
void ReserveCallbacks49E078(CallbackArray* a, u64 count) {  // hot 100000
    ReserveCheckedCallbacks(a, count);  // inline ReserveCheckedCallbacks
}

// 0x7100447AB0
[[gnu::cold]] void ReserveCallbacks447AB0(CallbackArray* a, u64 count) {  // hot 1000
    ReserveNoneFirstCallbacks(a, count);  // inline ReserveNoneFirstCallbacks
}

// 0x71002ED508
void ReserveCallbacks2ED508(CallbackArray* a, u64 count) {  // hot 100000
    ReserveCheckedCallbacks(a, count);  // inline ReserveCheckedCallbacks
}

// 0x71006F8540
void ReserveCallbacks6F8540(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x71006F8488
void ReserveCallbacks6F8488(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x710064F30C
void ReserveCallbacks64F30C(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x71006117AC
void ReserveCallbacks6117AC(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x7100583E84
void ReserveCallbacks583E84(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x710056909C
void ReserveCallbacks56909C(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x71004F09AC
void ReserveCallbacks4F09AC(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x71004EB398
void ReserveCallbacks4EB398(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x71004EB2E0
void ReserveCallbacks4EB2E0(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x71004EB228
void ReserveCallbacks4EB228(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x710049E134
void ReserveCallbacks49E134(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x7100476520
void ReserveCallbacks476520(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<true>(a, count);
}

// 0x710036A99C
void ReserveCallbacks36A99C(CallbackArray* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    InlineCallback* data;  // cold
    if (false && count * sizeof(InlineCallback) == 0)  // cold
        data = nullptr;
    else  // cold
        data = (InlineCallback*)HeapAllocArray(count * sizeof(InlineCallback));  // count 2
    InlineCallback* src = a->mData;  // cold
    if (a->mCount != 0) {  // cold
        InlineCallback* end = src + a->mCount;  // count 4
        for (InlineCallback* dst = data; src != end; ++src, ++dst)  // count 4
            new (dst) InlineCallback(*src);
        src = a->mData;  // count 4
    }  // cold
    Free(src);  // cold
    a->mData = data;  // cold
    a->mCapacity = count;  // cold
}

// 0x71006F9760
void ReserveCallbacks6F9760(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x710067EA94
void ReserveCallbacks67EA94(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x710067B768
void ReserveCallbacks67B768(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x7100638D1C
void ReserveCallbacks638D1C(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x710062F9D4
void ReserveCallbacks62F9D4(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x710062F924
void ReserveCallbacks62F924(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x710062F874
void ReserveCallbacks62F874(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x710062F7C4
void ReserveCallbacks62F7C4(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x71005E9E88
void ReserveCallbacks5E9E88(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x71005330E0
void ReserveCallbacks5330E0(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x71003B73DC
void ReserveCallbacks3B73DC(CallbackArray* a, u64 count) {  // hot
    ReserveEmptyCallbacks<false>(a, count);
}

// 0x710036665C
void ReserveCallbacks36665C(CallbackArray* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    InlineCallback* data;  // cold
    if (false && count * sizeof(InlineCallback) == 0)  // cold
        data = nullptr;
    else  // cold
        data = (InlineCallback*)HeapAllocArray(count * sizeof(InlineCallback));  // cold
    InlineCallback* src = a->mData;  // cold
    if (a->mCount != 0) {  // cold
        InlineCallback* end = src + a->mCount;
        for (InlineCallback* dst = data; src != end; ++src, ++dst)
            new (dst) InlineCallback(*src);
        src = a->mData;
    }  // cold
    Free(src);  // cold
    a->mData = data;  // cold
    a->mCapacity = count;  // cold
}

// 0x710062F718
void ReserveCallbacks62F718(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<false>(a, count);
}

// 0x710061D794
void ReserveCallbacks61D794(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<false>(a, count);
}

// 0x710060C5EC
void ReserveCallbacks60C5EC(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<false>(a, count);
}

// 0x71005F5AF0
void ReserveCallbacks5F5AF0(CallbackArray* a, u64 count) {  // hot
    ReserveCallbacks<false>(a, count);
}
