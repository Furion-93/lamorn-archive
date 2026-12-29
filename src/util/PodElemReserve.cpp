// Reserve of arrays of trivially copyable items (count, capacity, data; the old buffer goes to the
// global Free). One instance per item type; names are guesses.
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"
#include "util/Bytes.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/PodElemReserve.h"

// Elements copied in two steps: a body and a last word.
template <u64 Size>
struct TailElem {
    PodElem<Size - 4> mBody;
    u32 mTail;
};

// CheckZero: a request for no bytes leaves the array without memory
template <u64 Size, bool CheckZero = false>
[[gnu::always_inline]] inline void ReservePodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<Size>* data;
    if (CheckZero && count * Size == 0)
        data = nullptr;
    else
        data = (PodElem<Size>*)HeapAllocArray(count * Size);
    PodElem<Size>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<Size>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)Size; left != 0; left -= Size)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems3EC268(PodElemArray<0x20>* a, u64 count);  // 0x71003EC268

// 0x71003EC268
void ReservePodElems3EC268(PodElemArray<0x20>* a, u64 count) {  // hot 100000
    struct Elem {
        struct {
            u32 mWords[5];
        } mUnk00;
        u32 mUnk14, mUnk18;
        u8 mUnk1C, mUnk1D, mUnk1E;
    };
    if ((u64)a->mCapacity >= count)
        return;
    Elem* data;  // count 50000
    if (count * sizeof(Elem) == 0)  // count 50000
        data = nullptr;  // cold
    else  // count 50000
        data = (Elem*)HeapAllocArray(count * sizeof(Elem));  // count 50000
    Elem* src = (Elem*)a->mData;  // count 50000
    if (a->mCount != 0) {  // count 50000
        Elem* dst = data;  // cold
        Elem* end = src + a->mCount;  // cold
        do {  // cold
            Elem* d = dst++;  // cold
            Elem* e = src++;  // cold
            d->mUnk00 = e->mUnk00;  // cold
            d->mUnk14 = e->mUnk14;  // cold
            d->mUnk18 = e->mUnk18;  // cold
            d->mUnk1C = e->mUnk1C;  // cold
            d->mUnk1D = e->mUnk1D;  // cold
            d->mUnk1E = e->mUnk1E;  // cold
        } while (src != end);  // cold
        src = (Elem*)a->mData;  // cold
    }
    Free(src);  // count 50000
    a->mData = (PodElem<0x20>*)data;  // count 50000
    a->mCapacity = count;  // count 50000
}

void ReservePodElems(PodElemArray<0x94>* a, u64 count)
    __asm__("_Z21ReservePodElems4DAA24P12PodElemArrayILm148EEm");  // 0x71004DAA24

// 0x71004DAA24
void ReservePodElems(PodElemArray<0x94>* a, u64 count) {
    ReservePodElems<0x94>(a, count);
}

void ReservePodElems(PodElemArray<0x24>* a, u64 count)
    __asm__("_Z21ReservePodElems6330E4P12PodElemArrayILm36EEm");  // 0x71006330E4

// 0x71006330E4
[[gnu::cold]] void ReservePodElems(PodElemArray<0x24>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x24>* data = (PodElem<0x24>*)HeapAllocArray(count * 0x24);
    PodElem<0x24>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x24>* dst = data;  // cold
        PodElem<0x24>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 200
            *dst = *src;  // count 200
        src = a->mData;  // cold
    }  // cold
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems537A70(PodElemArray<0x28>* a, u64 count);  // 0x7100537A70

// 0x7100537A70
[[gnu::cold]] void ReservePodElems537A70(PodElemArray<0x28>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x28>* data = (PodElem<0x28>*)HeapAllocArray(count * 0x28);
    PodElem<0x28>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x28>* dst = data;  // cold
        PodElem<0x28>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 200
            *dst = *src;  // count 200
        src = a->mData;  // cold
    }  // cold
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems44A080(PodElemArray<0x28>* a, u64 count);  // 0x710044A080

// 0x710044A080
[[gnu::cold]] void ReservePodElems44A080(PodElemArray<0x28>* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x28>* data = (PodElem<0x28>*)HeapAllocArray(count * 0x28);  // count 3000000
    PodElem<0x28>* src = a->mData;  // count 3000000
    if (a->mCount != 0) {  // count 3000000
        PodElem<0x28>* dst = data;  // cold
        PodElem<0x28>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;
        src = a->mData;  // cold
    }  // cold
    Free(src);  // count 3000000
    a->mData = data;  // count 3000000
    a->mCapacity = count;  // count 3000000
}

void ReservePodElems(PodElemArray<0x70>* a, u64 count)
    __asm__("_Z21ReservePodElems3EC1C0P12PodElemArrayILm112EEm");  // 0x71003EC1C0

// 0x71003EC1C0
[[gnu::cold]] void ReservePodElems(PodElemArray<0x70>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x70>* data = (PodElem<0x70>*)HeapAllocArray(count * 0x70);
    PodElem<0x70>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x70>* dst = data;  // cold
        PodElem<0x70>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 200
            *dst = *src;  // count 200
        src = a->mData;  // cold
    }  // cold
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems3D5888(PodElemArray<0x14>* a, u64 count);  // 0x71003D5888

// 0x71003D5888
void ReservePodElems3D5888(PodElemArray<0x14>* a, u64 count) {  // hot 100000
    ReserveEmptyPodElems<0x14>(a, count);  // inline ReserveEmptyPodElems
}

void ReservePodElems3D5728(PodElemArray<0x38>* a, u64 count);  // 0x71003D5728

// 0x71003D5728
[[gnu::cold]] void ReservePodElems3D5728(PodElemArray<0x38>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x38>* data = (PodElem<0x38>*)HeapAllocArray(count * 0x38);
    PodElem<0x38>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x38>* dst = data;  // cold
        PodElem<0x38>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 200
            *dst = *src;  // count 200
        src = a->mData;  // cold
    }  // cold
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems5D5F50(PodElemArray<0x18>* a, u64 count);  // 0x71005D5F50

// 0x71005D5F50
void ReservePodElems5D5F50(PodElemArray<0x18>* a, u64 count) {  // hot 100000
    ReserveEmptyPodElems<0x18>(a, count);  // inline ReserveEmptyPodElems
}

void ReservePodElems33E524(PodElemArray<0x18>* a, u64 count);  // 0x710033E524

// 0x710033E524
void ReservePodElems33E524(PodElemArray<0x18>* a, u64 count) {  // hot 100000
    ReserveFilledPodElems<0x18>(a, count);  // inline ReserveFilledPodElems
}

void ReservePodElems65385C(PodElemArray<0xC>* a, u64 count);  // 0x710065385C

// 0x710065385C
void ReservePodElems65385C(PodElemArray<0xC>* a, u64 count) {  // hot
    ReservePodElems<0xC, true>(a, count);
}

void ReservePodElems6537BC(PodElemArray<0xC>* a, u64 count);  // 0x71006537BC

// 0x71006537BC
void ReservePodElems6537BC(PodElemArray<0xC>* a, u64 count) {  // hot
    ReservePodElems<0xC, true>(a, count);
}

void ReservePodElems587B70(PodElemArray<0x1C>* a, u64 count);  // 0x7100587B70

// 0x7100587B70
void ReservePodElems587B70(PodElemArray<0x1C>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x1C>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems35BC68(PodElemArray<0xC>* a, u64 count);  // 0x710035BC68

// 0x710035BC68
void ReservePodElems35BC68(PodElemArray<0xC>* a, u64 count) {  // hot
    ReservePodElems<0xC, true>(a, count);
}

void ReservePodElems70D360(PodElemArray<0x20>* a, u64 count);  // 0x710070D360

// 0x710070D360
void ReservePodElems70D360(PodElemArray<0x20>* a, u64 count) {  // hot 100000
    ReserveEmptyPodElems<0x20>(a, count);  // inline ReserveEmptyPodElems
}

void ReservePodElems5DBDE4(PodElemArray<0x20>* a, u64 count);  // 0x71005DBDE4

// 0x71005DBDE4
void ReservePodElems5DBDE4(PodElemArray<0x20>* a, u64 count) {  // hot 100000
    ReserveEmptyPodElems<0x20>(a, count);  // inline ReserveEmptyPodElems
}

void ReservePodElems4B779C(PodElemArray<0x14>* a, u64 count);  // 0x71004B779C

// 0x71004B779C
void ReservePodElems4B779C(PodElemArray<0x14>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    TailElem<0x14>* data = (TailElem<0x14>*)HeapAllocArray(count * 0x14);
    TailElem<0x14>* src = (TailElem<0x14>*)a->mData;
    if (a->mCount != 0) {
        TailElem<0x14>* dst = data;  // cold
        TailElem<0x14>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            dst->mBody = src->mBody;
            dst->mTail = src->mTail;
        }
        src = (TailElem<0x14>*)a->mData;  // cold
    }  // cold
    Free(src);
    a->mData = (PodElem<0x14>*)data;
    a->mCapacity = count;
}

void ReservePodElems3682AC(PodElemArray<0x14>* a, u64 count);  // 0x71003682AC

// 0x71003682AC
void ReservePodElems3682AC(PodElemArray<0x14>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x14>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems2E73B8(PodElemArray<0x14>* a, u64 count);  // 0x71002E73B8

// 0x71002E73B8
void ReservePodElems2E73B8(PodElemArray<0x14>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    TailElem<0x14>* data = (TailElem<0x14>*)HeapAllocArray(count * 0x14);
    TailElem<0x14>* src = (TailElem<0x14>*)a->mData;
    if (a->mCount != 0) {
        TailElem<0x14>* dst = data;  // cold
        TailElem<0x14>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            dst->mBody = src->mBody;
            dst->mTail = src->mTail;
        }
        src = (TailElem<0x14>*)a->mData;  // cold
    }  // cold
    Free(src);
    a->mData = (PodElem<0x14>*)data;
    a->mCapacity = count;
}

void ReservePodElems64ECA4(PodElemArray<0xC>* a, u64 count);  // 0x710064ECA4

// 0x710064ECA4
void ReservePodElems64ECA4(PodElemArray<0xC>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0xC>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems62785C(PodElemArray<0x18>* a, u64 count);  // 0x710062785C

// 0x710062785C
void ReservePodElems62785C(PodElemArray<0x18>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x18>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems5FCC94(PodElemArray<0xC>* a, u64 count);  // 0x71005FCC94

// 0x71005FCC94
void ReservePodElems5FCC94(PodElemArray<0xC>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0xC>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems449FE8(PodElemArray<0x18>* a, u64 count);  // 0x7100449FE8

// 0x7100449FE8
void ReservePodElems449FE8(PodElemArray<0x18>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x18>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems3D59F4(PodElemArray<0xC>* a, u64 count);  // 0x71003D59F4

// 0x71003D59F4
void ReservePodElems3D59F4(PodElemArray<0xC>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0xC>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems3452B4(PodElemArray<0xC>* a, u64 count);  // 0x71003452B4

// 0x71003452B4
void ReservePodElems3452B4(PodElemArray<0xC>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0xC>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems685438(PodElemArray<0x8>* a, u64 count) __asm__("Fn_7100685438");  // 0x7100685438

// 0x7100685438
[[gnu::cold]] void ReservePodElems685438(PodElemArray<0x8>* a, u64 count) {
    ReserveRarePodElems<0x8>(a, count);  // inline ReserveRarePodElems
}

void ReservePodElems66265C(PodElemArray<0x8>* a, u64 count);  // 0x710066265C

// 0x710066265C
[[gnu::cold]] void ReservePodElems66265C(PodElemArray<0x8>* a, u64 count) {
    ReserveRareFilledPodElems<0x8>(a, count);  // inline ReserveRareFilledPodElems
}

void ReservePodElems5F40D4(PodElemArray<0xC>* a, u64 count);  // 0x71005F40D4

// 0x71005F40D4
void ReservePodElems5F40D4(PodElemArray<0xC>* a, u64 count) {
    ReservePodElems<0xC>(a, count);
}

void ReservePodElems5B076C(PodElemArray<0x18>* a, u64 count);  // 0x71005B076C

// 0x71005B076C
void ReservePodElems5B076C(PodElemArray<0x18>* a, u64 count) {
    ReservePodElems<0x18>(a, count);
}

void ReservePodElems57AB9C(PodElemArray<0x8>* a, u64 count) __asm__("Fn_710057AB9C");  // 0x710057AB9C

// 0x710057AB9C
[[gnu::cold]] void ReservePodElems57AB9C(PodElemArray<0x8>* a, u64 count) {
    ReserveRarePodElems<0x8>(a, count);  // inline ReserveRarePodElems
}

void ReservePodElems44CF64(PodElemArray<0x8>* a, u64 count);  // 0x710044CF64

// 0x710044CF64
[[gnu::cold]] void ReservePodElems44CF64(PodElemArray<0x8>* a, u64 count) {
    ReserveRareFilledPodElems<0x8>(a, count);  // inline ReserveRareFilledPodElems
}

void ReservePodElems3D84C8(PodElemArray<0x4>* a, u64 count);  // 0x71003D84C8

// 0x71003D84C8
void ReservePodElems3D84C8(PodElemArray<0x4>* a, u64 count) {  // hot 1000
    // the elements are handles: moving one out leaves -1
    if ((u64)a->mCapacity >= count) // hot
        return;
    s32* data = count * 4 ? (s32*)HeapAllocArray(count * 4) : nullptr;
    s32* src = (s32*)a->mData;
    if (a->mCount != 0) {
        s32* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 4; left != 0; left -= 4) {
            s32 value = *src;
            *src++ = -1;
            *dst++ = value;
        }
        src = (s32*)a->mData;
    }
    Free(src);
    a->mData = (PodElem<0x4>*)data;
    a->mCapacity = count;
}

void ReservePodElems3BD06C(PodElemArray<0x8>* a, u64 count);  // 0x71003BD06C

// 0x71003BD06C
[[gnu::cold]] void ReservePodElems3BD06C(PodElemArray<0x8>* a, u64 count) {
    ReserveRarePodElems<0x8>(a, count);  // inline ReserveRarePodElems
}

void ReservePodElems67F638(PodElemArray<0x8>* a, u64 count);  // 0x710067F638

// 0x710067F638
void ReservePodElems67F638(PodElemArray<0x8>* a, u64 count) {  // hot 100000
    ReserveFilledPodElems<0x8>(a, count);  // inline ReserveFilledPodElems
}

void ReservePodElems6487A8(PodElemArray<0x2>* a, u64 count);  // 0x71006487A8

// 0x71006487A8
void ReservePodElems6487A8(PodElemArray<0x2>* a, u64 count) {  // hot 100000
    ReserveEmptyPodElems<0x2>(a, count);  // inline ReserveEmptyPodElems
}

void ReservePodElems609944(PodElemArray<0x8>* a, u64 count);  // 0x7100609944

// 0x7100609944
[[gnu::cold]] void ReservePodElems609944(PodElemArray<0x8>* a, u64 count) {
    ReserveCheckedPodElems<0x8>(a, count);  // inline ReserveCheckedPodElems
}

void ReservePodElems609C44(PodElemArray<0x4>* a, u64 count);  // 0x7100609C44

// 0x7100609C44
void ReservePodElems609C44(PodElemArray<0x4>* a, u64 count) {  // hot
    ReservePodElems<0x4, true>(a, count);
}

void ReservePodElems3F3A1C(PodElemArray<0x8>* a, u64 count);  // 0x71003F3A1C

// 0x71003F3A1C
void ReservePodElems3F3A1C(PodElemArray<0x8>* a, u64 count) {  // hot 1000
    typedef PodElem<0x8> T;
    if ((u64)a->mCapacity >= count)
        return;
    T* data = (T*)HeapAllocArray(count * sizeof(T));  // count 300
    T* src = a->mData;  // count 300
    if (a->mCount != 0) {  // count 300
        T* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)sizeof(T); left != 0; left -= sizeof(T))  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);  // count 300
    a->mData = data;  // count 300
    a->mCapacity = count;  // count 300
}

void ReservePodElems3E216C(PodElemArray<0x8>* a, u64 count);  // 0x71003E216C

// 0x71003E216C
void ReservePodElems3E216C(PodElemArray<0x8>* a, u64 count) {  // hot 1000
    typedef PodElem<0x8> T;
    if ((u64)a->mCapacity >= count)
        return;
    T* data = (T*)HeapAllocArray(count * sizeof(T));  // count 300
    T* src = a->mData;  // count 300
    if (a->mCount != 0) {  // count 300
        T* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)sizeof(T); left != 0; left -= sizeof(T))  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);  // count 300
    a->mData = data;  // count 300
    a->mCapacity = count;  // count 300
}

void ReservePodElems62A6A4(PodElemArray<0x4>* a, u64 count);  // 0x710062A6A4

// 0x710062A6A4
void ReservePodElems62A6A4(PodElemArray<0x4>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x4>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems60A080(PodElemArray<0x10>* a, u64 count);  // 0x710060A080

// 0x710060A080
void ReservePodElems60A080(PodElemArray<0x10>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x10>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems580F1C(PodElemArray<0x2>* a, u64 count);  // 0x7100580F1C

// 0x7100580F1C
void ReservePodElems580F1C(PodElemArray<0x2>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x2>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems52A8DC(PodElemArray<0x10>* a, u64 count);  // 0x710052A8DC

// 0x710052A8DC
void ReservePodElems52A8DC(PodElemArray<0x10>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x10>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems4189CC(PodElemArray<0x10>* a, u64 count);  // 0x71004189CC

// 0x71004189CC
void ReservePodElems4189CC(PodElemArray<0x10>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x10>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems418948(PodElemArray<0x2>* a, u64 count);  // 0x7100418948

// 0x7100418948
void ReservePodElems418948(PodElemArray<0x2>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x2>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems35140C(PodElemArray<0x2>* a, u64 count);  // 0x710035140C

// 0x710035140C
void ReservePodElems35140C(PodElemArray<0x2>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x2>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems34519C(PodElemArray<0x10>* a, u64 count);  // 0x710034519C

// 0x710034519C
void ReservePodElems34519C(PodElemArray<0x10>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x10>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems6B937C(PodElemArray<0x10>* a, u64 count);  // 0x71006B937C

// 0x71006B937C
void ReservePodElems6B937C(PodElemArray<0x10>* a, u64 count) {
    ReservePodElems<0x10>(a, count);
}

void ReservePodElems6900E0(PodElemArray<0x8>* a, u64 count) __asm__("Fn_71006900E0");  // 0x71006900E0

// 0x71006900E0
void ReservePodElems6900E0(PodElemArray<0x8>* a, u64 count) {
    ReservePodElems<0x8>(a, count);
}

void ReservePodElems502A58(PodElemArray<0x10>* a, u64 count);  // 0x7100502A58

// 0x7100502A58
void ReservePodElems502A58(PodElemArray<0x10>* a, u64 count) {
    ReservePodElems<0x10>(a, count);
}

void ReservePodElems40FA30(PodElemArray<0x8>* a, u64 count);  // 0x710040FA30

// 0x710040FA30
void ReservePodElems40FA30(PodElemArray<0x8>* a, u64 count) {
    ReservePodElems<0x8>(a, count);
}

void ReservePodElems3F7F50(PodElemArray<0x8>* a, u64 count);  // 0x71003F7F50

// 0x71003F7F50
void ReservePodElems3F7F50(PodElemArray<0x8>* a, u64 count) {
    ReservePodElems<0x8>(a, count);
}

void ReservePodElems35E860(PodElemArray<0x8>* a, u64 count) __asm__("Fn_710035E860");  // 0x710035E860

// 0x710035E860
void ReservePodElems35E860(PodElemArray<0x8>* a, u64 count) {
    ReservePodElems<0x8>(a, count);
}

void ReservePodElems2D3C18(PodElemArray<0x8>* a, u64 count) __asm__("Fn_71002D3C18");  // 0x71002D3C18

// 0x71002D3C18
void ReservePodElems2D3C18(PodElemArray<0x8>* a, u64 count) {
    ReservePodElems<0x8>(a, count);
}

void ReservePodElems2A9828(PodElemArray<0x10>* a, u64 count);  // 0x71002A9828

// 0x71002A9828
void ReservePodElems2A9828(PodElemArray<0x10>* a, u64 count) {
    ReservePodElems<0x10>(a, count);
}

void ReservePodElems1030DD4(PodElemArray<0x4>* a, u64 count);  // 0x7101030DD4

// 0x7101030DD4
void ReservePodElems1030DD4(PodElemArray<0x4>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<4>* data = (PodElem<4>*)HeapAllocArray(count * 4);
    PodElem<4>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<4>* dst = data;
        PodElem<4>* end = src + a->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src)
            *dst++ = *src;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems816BFC(PodElemArray<0x14>* a, u64 count);  // 0x7100816BFC

// 0x7100816BFC
void ReservePodElems816BFC(PodElemArray<0x14>* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x14>* data;  // count 90000
    if (count * 0x14 == 0)  // count 90000
        data = nullptr;
    else  // count 90000
        data = (PodElem<0x14>*)HeapAllocArray(count * 0x14);  // count 90000
    PodElem<0x14>* src = a->mData;  // count 90000
    if (a->mCount != 0) {  // count 90000
        PodElem<0x14>* dst = data;  // count 10
        PodElem<0x14>* end = src + a->mCount;  // count 10
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;
        src = a->mData;  // count 10
    }  // count 10
    Free(src);  // count 90000
    a->mData = data;  // count 90000
    a->mCapacity = count;  // count 90000
}

void ReservePodElemsAD82E8(PodElemArray<0x10>* a, u64 count);  // 0x7100AD82E8

// the allocation line marked hot keeps clang from merging the two checks (ccmp)
// 0x7100AD82E8
void ReservePodElemsAD82E8(PodElemArray<0x10>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x10;
    PodElem<0x10>* data = bytes ? (PodElem<0x10>*)HeapAllocArray(bytes) : nullptr;  // hot
    PodElem<0x10>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x10>* dst = data;
        PodElem<0x10>* end = src + a->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src)
            *dst++ = *src;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElemsF1EF90(PodElemArray<0x20>* a, u64 count);  // 0x7100F1EF90

// 0x7100F1EF90
void ReservePodElemsF1EF90(PodElemArray<0x20>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x20;
    PodElem<0x20>* data = bytes ? (PodElem<0x20>*)HeapAllocArray(bytes) : nullptr;  // hot
    PodElem<0x20>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x20>* dst = data;
        PodElem<0x20>* end = src + a->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src)
            *dst++ = *src;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

struct ElemA {
    u32 v[5];
};
void ReservePodElems(HeapArray<ElemA>* a, u64 count)
    __asm__("_Z21ReservePodElemsDE5CC0P11ArrayDE5CC0m");  // 0x7100DE5CC0

// M: clang counts the copy loop down in bytes; the original compares against an end pointer.
// 0x7100DE5CC0
void ReservePodElems(HeapArray<ElemA>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * sizeof(ElemA);
    ElemA* data = bytes ? (ElemA*)HeapAllocArray(bytes) : nullptr;  // hot
    ElemA* src = a->mData;
    if (a->mCount != 0) {
        ElemA* dst = data;
        ElemA* end = src + a->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElemsF63504(PodElemArray<0x1C>* a, u64 count);  // 0x7100F63504

// 0x7100F63504
void ReservePodElemsF63504(PodElemArray<0x1C>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x1C;
    PodElem<0x1C>* data = bytes ? (PodElem<0x1C>*)HeapAllocArray(bytes) : nullptr;  // hot
    PodElem<0x1C>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x1C>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 0x1C; left != 0; left -= 0x1C)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

#include "util/Opaque.h"

void ReservePodElemsF105BC(PodElemArray<0x28>* a, u64 count);  // 0x7100F105BC

// Status m: the size constant and the destination copy are set up in the other order.
// 0x7100F105BC
void ReservePodElemsF105BC(PodElemArray<0x28>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x28>* data = (PodElem<0x28>*)HeapAllocArray(count * 0x28);
    PodElem<0x28>* src = a->mData;
    if (a->mCount != 0) {
        u64 size = 0x28;
        PodElem<0x28>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 0x28; left != 0; left -= 0x28) {  // hot
            CopyBytes(dst, src, size);
            ++src;
            ++dst;
        }
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems(PodElemArray<0x30>* a, u64 count)
    __asm__("_Z21ReservePodElemsA02158P12PodElemArrayILm48EEm");  // 0x7100A02158

// 0x7100A02158
[[gnu::cold]] void ReservePodElems(PodElemArray<0x30>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x30>* data;  // count 200
    if (count * 0x30 == 0)  // count 200
        data = nullptr;
    else  // count 200
        data = (PodElem<0x30>*)HeapAllocArray(count * 0x30);  // count 200
    PodElem<0x30>* src = a->mData;  // count 200
    if (a->mCount != 0) {  // count 200
        PodElem<0x30>* dst = data;  // count 50
        PodElem<0x30>* end = src + a->mCount;  // count 50
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;
        src = a->mData;  // count 50
    }  // count 50
    Free(src);  // count 200
    a->mData = data;  // count 200
    a->mCapacity = count;  // count 200
}

void ReservePodElems(PodElemArray<2>* a, u64 count)
    __asm__("_Z21ReservePodElems0CA358P12PodElemArrayILm2EEm");  // 0x71000CA358

// 0x71000CA358
void ReservePodElems(PodElemArray<2>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;  // hot
    PodElem<2>* data;
    if (count * 2 == 0)  // warm 100
        data = nullptr;  // cold
    else  // warm 100
        data = (PodElem<2>*)HeapAllocArray(count * 2);
    PodElem<2>* src = a->mData;  // warm 100
    if (a->mCount != 0) {  // warm 100
        PodElem<2>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 2; left != 0; left -= 2)  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);  // warm 100
    a->mData = data;  // warm 100
    a->mCapacity = count;  // warm 100
}

void ReservePodElems(PodElemArray<0x34>* a, u64 count)
    __asm__("_Z21ReservePodElemsAC8B80P12PodElemArrayILm52EEm");  // 0x7100AC8B80

// 0x7100AC8B80
[[gnu::cold]] void ReservePodElems(PodElemArray<0x34>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x34>* data;
    if (count * 0x34 == 0)
        data = nullptr;
    else
        data = (PodElem<0x34>*)HeapAllocArray(count * 0x34);
    PodElem<0x34>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x34>* dst = data;  // count 400
        PodElem<0x34>* end = src + a->mCount;  // count 400
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;
        src = a->mData;  // count 400
    }  // count 400
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems(PodElemArray<0x2c>* a, u64 count)
    __asm__("_Z22ReservePodElems101143CP12PodElemArrayILm44EEm");  // 0x710101143C

// 0x710101143C
[[gnu::cold]] void ReservePodElems(PodElemArray<0x2c>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x2c>* data;
    if (count * 0x2c == 0)
        data = nullptr;
    else
        data = (PodElem<0x2c>*)HeapAllocArray(count * 0x2c);
    PodElem<0x2c>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x2c>* dst = data;  // count 400
        PodElem<0x2c>* end = src + a->mCount;  // count 400
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;
        src = a->mData;  // count 400
    }  // count 400
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems(PodElemArray<0x58>* a, u64 count)
    __asm__("_Z22ReservePodElems11EE8D0P12PodElemArrayILm88EEm");  // 0x71011EE8D0

// 0x71011EE8D0
[[gnu::cold]] void ReservePodElems(PodElemArray<0x58>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x58>* data;
    if (count * 0x58 == 0)
        data = nullptr;
    else
        data = (PodElem<0x58>*)HeapAllocArray(count * 0x58);
    PodElem<0x58>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x58>* dst = data;  // count 400
        PodElem<0x58>* end = src + a->mCount;  // count 400
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;
        src = a->mData;  // count 400
    }  // count 400
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElemsBA634(PodElemArray<0x10>* a, u64 count);  // 0x71000BA634

// 0x71000BA634
void ReservePodElemsBA634(PodElemArray<0x10>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x10;
    PodElem<0x10>* data = bytes ? (PodElem<0x10>*)HeapAllocArray(bytes) : nullptr;  // hot
    PodElem<0x10>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x10>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 0x10; left != 0; left -= 0x10)  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

// AllocTagged / Free with the given allocation flags, no zero-size check
template <u64 Size, int Flags>
[[gnu::always_inline]] inline void ReserveTaggedPodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<Size>* data = (PodElem<Size>*)AllocTagged(count * Size, Flags, 1, 8, "NA(0)", "uint8");
    PodElem<Size>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<Size>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)Size; left != 0; left -= Size)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveTaggedPodElems33EB18(PodElemArray<0x10>* a, u64 count);  // 0x710033EB18

// 0x710033EB18
void ReserveTaggedPodElems33EB18(PodElemArray<0x10>* a, u64 count) {
    ReserveTaggedPodElems<0x10, kAllocAligned | kAllocUseScope>(a, count);
}

void ReserveTaggedPodElems36E6EC(PodElemArray<4>* a, u64 count);  // 0x710036E6EC

// 0x710036E6EC
void ReserveTaggedPodElems36E6EC(PodElemArray<4>* a, u64 count) {
    ReserveTaggedPodElems<4, 2>(a, count);
}

void ReserveTaggedBytes(PodElemArray<1>* a, u64 count)
    __asm__("_Z24ReserveTaggedBytes418F34P12PodElemArrayILm1EEm");  // 0x7100418F34

// 0x7100418F34
void ReserveTaggedBytes(PodElemArray<1>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<1>* data = (PodElem<1>*)AllocArray(count);
    PodElem<1>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<1>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount; left != 0; left -= 1)  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveTaggedPodElems2E72A0(PodElemArray<4>* a, u64 count);  // 0x71002E72A0

// 0x71002E72A0
void ReserveTaggedPodElems2E72A0(PodElemArray<4>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<4>* data = (PodElem<4>*)AllocArray(count * 4);
    PodElem<4>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<4>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 4; left != 0; left -= 4)  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveTaggedPodElems33ED64(PodElemArray<2>* a, u64 count);  // 0x710033ED64

// 0x710033ED64
void ReserveTaggedPodElems33ED64(PodElemArray<2>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<2>* data = (PodElem<2>*)AllocTagged(count * 2, kAllocAligned | kAllocUseScope, 1, 8, "NA(0)", "uint8");
    PodElem<2>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<2>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 2; left != 0; left -= 2)  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveTaggedPodElems33EDF8(PodElemArray<16>* a, u64 count);  // 0x710033EDF8

// 0x710033EDF8
void ReserveTaggedPodElems33EDF8(PodElemArray<16>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;  // hot
    PodElem<16>* data = (PodElem<16>*)AllocArray(count * 16);  // warm 400
    PodElem<16>* src = a->mData;  // warm 400
    if (a->mCount != 0) {  // warm 400
        PodElem<16>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 16; left != 0; left -= 16)  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);  // warm 400
    a->mData = data;  // warm 400
    a->mCapacity = count;  // warm 400
}

void ReserveTaggedPodElemsBC580(PodElemArray<8>* a, u64 count);  // 0x71000BC580

// 0x71000BC580
void ReserveTaggedPodElemsBC580(PodElemArray<8>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 8;
    PodElem<8>* data = bytes ? (PodElem<8>*)AllocArray(bytes) : nullptr;  // hot
    PodElem<8>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<8>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 8; left != 0; left -= 8)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveTaggedPodElems15D80C(PodElemArray<4>* a, u64 count);  // 0x710015D80C

// 0x710015D80C
void ReserveTaggedPodElems15D80C(PodElemArray<4>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 4;
    PodElem<4>* data = bytes ? (PodElem<4>*)AllocArray(bytes) : nullptr;  // hot
    PodElem<4>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<4>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 4; left != 0; left -= 4)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

extern PodElemArray<8> gPodElems __asm__("g_7101882BB0");  // 0x7101882BB0

void ReserveGlobalPodElems(u64 count) __asm__("_Z27ReserveGlobalPodElems644508m");  // 0x7100644508

// 0x7100644508
void ReserveGlobalPodElems(u64 count) {
    PodElemArray<8>* a = &gPodElems;
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 8;
    PodElem<8>* data = bytes ? (PodElem<8>*)HeapAllocArray(bytes) : nullptr;  // hot
    PodElem<8>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<8>* dst = data;  // warm 10
        PodElem<8>* end = src + a->mCount;  // warm 10
#pragma clang loop unroll(disable)
        for (; src != end; ++src)  // warm 10
            *dst++ = *src;  // warm 10
        src = a->mData;  // warm 10
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems9F74C8(PodElemArray<0x18>* a, u64 count);  // 0x71009F74C8

// m: x19/x20/x21 rotated (count, array, new buffer)
// 0x71009F74C8
void ReservePodElems9F74C8(PodElemArray<0x18>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;  // hot
    PodElem<0x18>* data = (PodElem<0x18>*)HeapAllocArray(count * 0x18);  // warm 10
    PodElem<0x18>* src = a->mData;  // warm 10
    if (a->mCount != 0) {  // warm 10
        PodElem<0x18>* dst = data;  // warm 1
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 0x18; left != 0; left -= 0x18)  // warm 1
            *dst++ = *src++;  // warm 1
        src = a->mData;  // warm 1
    }
    Free(src);  // warm 10
    a->mData = data;  // warm 10
    a->mCapacity = count;  // warm 10
}

void ReserveTaggedPodElems973A7C(PodElemArray<8>* a, u64 count);  // 0x7100973A7C

// 0x7100973A7C
void ReserveTaggedPodElems973A7C(PodElemArray<8>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 8;
    PodElem<8>* data = bytes ? (PodElem<8>*)AllocArray(bytes) : nullptr;  // hot
    PodElem<8>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<8>* dst = data;  // warm 10
        PodElem<8>* end = src + a->mCount;  // warm 10
#pragma clang loop unroll(disable)
        for (; src != end; ++src)  // warm 10
            *dst++ = *src;  // warm 10
        src = a->mData;  // warm 10
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems7EE860(PodElemArray<0x38>* a, u64 count);  // 0x71007EE860

// 0x71007EE860
void ReservePodElems7EE860(PodElemArray<0x38>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x38>* data = (PodElem<0x38>*)HeapAllocArray(count * 0x38);
    PodElem<0x38>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x38>* dst = data;
        s64 left = Opaque(a->mCount * (s64)0x38);
#pragma clang loop unroll(disable)
        do {  // hot
            CopyBytes(dst, src, 0x38);
            ++src;
            ++dst;
        } while ((left -= 0x38) != 0);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems2902DC(PodElemArray<0x18>* a, u64 count);  // 0x71002902DC

// 0x71002902DC
void ReservePodElems2902DC(PodElemArray<0x18>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x18;
    PodElem<0x18>* data = bytes ? (PodElem<0x18>*)HeapAllocArray(bytes) : nullptr;  // hot
    PodElem<0x18>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x18>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)0x18; left != 0; left -= 0x18)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems1D9598(PodElemArray<0x18>* a, u64 count);  // 0x71001D9598

// 0x71001D9598
void ReservePodElems1D9598(PodElemArray<0x18>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x18>* data = (PodElem<0x18>*)AllocArray(count * 0x18);
    PodElem<0x18>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x18>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)0x18; left != 0; left -= 0x18)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems3A2F04(PodElemArray<0x8>* a, u64 count);  // 0x71003A2F04

// 0x71003A2F04
void ReservePodElems3A2F04(PodElemArray<0x8>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x8>* data;
    {
        AllocFlagsScope scope(0x100);
        data = (PodElem<0x8>*)AllocArray(count * 0x8);
    }
    PodElem<0x8>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x8>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)0x8; left != 0; left -= 0x8)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems3A2FA8(PodElemArray<0x10>* a, u64 count);  // 0x71003A2FA8

// 0x71003A2FA8
void ReservePodElems3A2FA8(PodElemArray<0x10>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x10>* data;
    {
        AllocFlagsScope scope(0x100);
        data = (PodElem<0x10>*)AllocArray(count * 0x10);
    }
    PodElem<0x10>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x10>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)0x10; left != 0; left -= 0x10)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems3A304C(PodElemArray<0x8>* a, u64 count);  // 0x71003A304C

// 0x71003A304C
void ReservePodElems3A304C(PodElemArray<0x8>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x8>* data;
    {
        AllocFlagsScope scope(0x100);
        data = (PodElem<0x8>*)AllocArray(count * 0x8);
    }
    PodElem<0x8>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x8>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)0x8; left != 0; left -= 0x8)  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems15D8A8(PodElemArray<0x1C>* a, u64 count);  // 0x710015D8A8

// 0x710015D8A8
void ReservePodElems15D8A8(PodElemArray<0x1C>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    TailElem<0x1C>* data = (TailElem<0x1C>*)AllocArray(count * 0x1C);
    TailElem<0x1C>* src = (TailElem<0x1C>*)a->mData;
    if (a->mCount != 0) {
        TailElem<0x1C>* dst = data;  // cold
        TailElem<0x1C>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            dst->mBody = src->mBody;
            dst->mTail = src->mTail;
        }
        src = (TailElem<0x1C>*)a->mData;  // cold
    }  // cold
    Free(src);
    a->mData = (PodElem<0x1C>*)data;
    a->mCapacity = count;
}

void ReservePodElems17A2F8(PodElemArray<0x38>* a, u64 count);  // 0x710017A2F8

// 0x710017A2F8
void ReservePodElems17A2F8(PodElemArray<0x38>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x38>* data = (PodElem<0x38>*)AllocArray(count * 0x38);
    PodElem<0x38>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x38>* dst = data;
        s64 left = a->mCount * (s32)0x38;
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, 0x38);
            ++src;
            ++dst;
        } while ((left -= 0x38) != 0);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems224C70(PodElemArray<0x38>* a, u64 count);  // 0x7100224C70

// 0x7100224C70
void ReservePodElems224C70(PodElemArray<0x38>* a, u64 count) {  // hot 1000000
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x38;
    PodElem<0x38>* data = bytes ? (PodElem<0x38>*)HeapAllocArray(bytes) : nullptr;  // hot
    PodElem<0x38>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x38>* dst = data;  // cold
        s64 left = a->mCount * (s32)0x38;  // cold
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, 0x38);  // cold
            ++src;  // cold
            ++dst;  // cold
        } while ((left -= 0x38) != 0);  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems289F58(PodElemArray<0x14>* a, u64 count);  // 0x7100289F58

// 0x7100289F58
void ReservePodElems289F58(PodElemArray<0x14>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x14;
    PodElem<0x14>* data = bytes ? (PodElem<0x14>*)AllocArray(bytes) : nullptr;  // hot
    PodElem<0x14>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x14>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)0x14; left != 0; left -= 0x14)
            *dst++ = *src++;
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems(PodElemArray<0x150>* a, u64 count)
    __asm__("_Z21ReservePodElems160E3CP12PodElemArrayILm336EEm");  // 0x7100160E3C

// 0x7100160E3C
void ReservePodElems(PodElemArray<0x150>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x150>* data;
    if (count * 0x150 == 0)
        data = nullptr;
    else
        data = (PodElem<0x150>*)HeapAllocArray(count * 0x150);
    PodElem<0x150>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x150>* dst = data;
        PodElem<0x150>* end = src + a->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 90
            *dst = *src;  // count 90
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems(PodElemArray<0x40>* a, u64 count)
    __asm__("_Z21ReservePodElems289DCCP12PodElemArrayILm64EEm");  // 0x7100289DCC

// 0x7100289DCC
void ReservePodElems(PodElemArray<0x40>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x40;
    PodElem<0x40>* data = bytes ? (PodElem<0x40>*)AllocArray(bytes) : nullptr;  // hot
    PodElem<0x40>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x40>* dst = data;
        s64 left = a->mCount * (s32)0x40;
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, 0x40);
            ++src;
            ++dst;
        } while ((left -= 0x40) != 0);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems4E4368(PodElemArray<0x28>* a, u64 count);  // 0x71004E4368

// m: the size constant and the destination copy are set up in the other order.
// 0x71004E4368
void ReservePodElems4E4368(PodElemArray<0x28>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x28>* data = (PodElem<0x28>*)AllocArray(count * 0x28);
    PodElem<0x28>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x28>* dst = data;
        u64 size = 0x28;
        s64 left = a->mCount * (s32)0x28;
#pragma clang loop unroll(disable)
        do {  // hot
            CopyBytes(dst, src, size);
            ++src;
            ++dst;
        } while ((left -= 0x28) != 0);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveTaggedPodElems8B5FF0(PodElemArray<0x60>* a, u64 count);  // 0x71008B5FF0

// 0x71008B5FF0
void ReserveTaggedPodElems8B5FF0(PodElemArray<0x60>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x60>* data = (PodElem<0x60>*)AllocArray(count * 0x60);
    PodElem<0x60>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x60>* dst = data;  // warm 400
        s64 left = Opaque(a->mCount * (s64)0x60);  // warm 400
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, 0x60);  // warm 400
            ++src;  // warm 400
            ++dst;  // warm 400
        } while ((left -= 0x60) != 0);  // warm 400
        src = a->mData;  // warm 400
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveTaggedPodElems733E84(PodElemArray<0x38>* a, u64 count);  // 0x7100733E84

// 0x7100733E84
void ReserveTaggedPodElems733E84(PodElemArray<0x38>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x38;
    PodElem<0x38>* data = bytes ? (PodElem<0x38>*)AllocArray(bytes) : nullptr;
    PodElem<0x38>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x38>* dst = data;  // warm 250
        s64 left = Opaque(a->mCount * (s64)0x38);  // warm 250
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, 0x38);  // warm 250
            ++src;  // warm 250
            ++dst;  // warm 250
        } while ((left -= 0x38) != 0);  // warm 250
        src = a->mData;  // warm 250
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveHeapPodElems(PodElemArray<0x10>* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");  // 0x7100654C1C

// the old buffer goes back to its owning heap (the empty asm keeps the zero-size test a branch)
// 0x7100654C1C
[[gnu::cold]] void ReserveHeapPodElems(PodElemArray<0x10>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x10;
    PodElem<0x10>* data;
    if (bytes) {
        data = (PodElem<0x10>*)HeapAllocArray(bytes);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    PodElem<0x10>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x10>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 0x10; left != 0; left -= 0x10)
            *dst++ = *src++;
        src = a->mData;
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}

void ReserveHeapPodElems(PodElemArray<8>* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems52A784P12PodElemArrayILm8EEm");  // 0x710052A784

// the old buffer goes back to its owning heap (the empty asm keeps the zero-size test a branch;
// M: the original returns early through a ret before the prologue that the epilogue branches to)
// 0x710052A784
[[gnu::cold]] void ReserveHeapPodElems(PodElemArray<8>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 8;
    PodElem<8>* data;
    if (bytes) {
        data = (PodElem<8>*)HeapAllocArray(bytes);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    PodElem<8>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<8>* dst = data;  // warm 2
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 8; left != 0; left -= 8)  // warm 2
            *dst++ = *src++;  // warm 2
        src = a->mData;  // warm 2
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}

struct ElemB {
    struct {
        u32 v[4];
    } mHead;     // 0x00
    u32 mTail;   // 0x10
};
void ReserveHeapPodElems(HeapArray<ElemB>* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems70C604P11Array70C604m");  // 0x710070C604

// the old buffer goes back to its owning heap; the items are copied field by field
// 0x710070C604
[[gnu::cold]] void ReserveHeapPodElems(HeapArray<ElemB>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * sizeof(ElemB);
    ElemB* data;
    if (bytes) {
        data = (ElemB*)HeapAllocArray(bytes);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    ElemB* src = a->mData;
    if (a->mCount != 0) {
        ElemB* dst = data;  // warm 2
        ElemB* end = src + a->mCount;  // warm 2
#pragma clang loop unroll(disable)
        do {
            dst->mHead = src->mHead;  // warm 2
            dst->mTail = src->mTail;  // warm 2
            ++src;  // warm 2
            ++dst;  // warm 2
        } while (src != end);  // warm 2
        src = a->mData;  // warm 2
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}

void ReserveHeapPodElems(PodElemArray<0x30>* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems71F37CP12PodElemArrayILm48EEm");  // 0x710071F37C

// the items are copied with memcpy, the old buffer goes back to its owning heap
// 0x710071F37C
[[gnu::cold]] void ReserveHeapPodElems(PodElemArray<0x30>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x30;
    PodElem<0x30>* data;
    if (bytes) {
        data = (PodElem<0x30>*)HeapAllocArray(bytes);
    } else {
        data = nullptr;  // warm 1
        __asm__ volatile("");  // warm 1
    }
    PodElem<0x30>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x30>* dst = data;  // warm 2
        s64 left = Opaque(a->mCount * (s64)0x30);  // warm 2
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, 0x30);  // warm 2
            ++src;  // warm 2
            ++dst;  // warm 2
        } while ((left -= 0x30) != 0);  // warm 2
        src = a->mData;  // warm 2
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}

struct ElemC {
    u8 mBytes[0x38];
    u32 mTail;
};
void ReserveHeapPodElems(HeapArray<ElemC>* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems62425CP11Array62425Cm");  // 0x710062425C

// the first 0x38 bytes of each item are copied with memcpy, the old buffer goes back to its owning heap
// 0x710062425C
[[gnu::cold]] void ReserveHeapPodElems(HeapArray<ElemC>* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * sizeof(ElemC);
    ElemC* data;
    if (bytes) {
        data = (ElemC*)HeapAllocArray(bytes);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    ElemC* src = a->mData;
    if (a->mCount != 0) {
        ElemC* dst = data;  // warm 2
        ElemC* end = src + a->mCount;  // warm 2
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst->mBytes, src->mBytes, 0x38);  // warm 2
            dst->mTail = src->mTail;  // warm 2
            ++src;  // warm 2
            ++dst;  // warm 2
        } while (src != end);  // warm 2
        src = a->mData;  // warm 2
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}

void ReserveTaggedHeapPodElems(PodElemArray<0x24>* a, u64 count)
    __asm__("_Z31ReserveTaggedHeapPodElems393C10P12PodElemArrayILm36EEm");  // 0x7100393C10

// tagged allocation, items copied with memcpy, the old buffer goes back to its owning heap
// m: the item size constant and the destination copy are set up in the other order
// 0x7100393C10
[[gnu::cold]] void ReserveTaggedHeapPodElems(PodElemArray<0x24>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x24;
    PodElem<0x24>* data;
    if (bytes) {
        data = (PodElem<0x24>*)AllocArray(bytes);
    } else {
        data = nullptr;  // warm 1
        __asm__ volatile("");  // warm 1
    }
    PodElem<0x24>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x24>* dst = data;  // warm 400
        s64 left = a->mCount * (s32)0x24;  // warm 400
        u64 size = 0x24;  // warm 400
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, size);  // warm 400
            ++src;  // warm 400
            ++dst;  // warm 400
        } while ((left -= 0x24) != 0);  // warm 400
        src = a->mData;  // warm 400
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}

void ReserveHeapPodElems(PodElemArray<0x14>* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");  // 0x71005DA3D8

// the old buffer goes back to its owning heap (the empty asm keeps the zero-size test a branch;
// M: the original returns early through a ret before the prologue that the epilogue branches to)
// 0x71005DA3D8
[[gnu::cold]] void ReserveHeapPodElems(PodElemArray<0x14>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x14;
    PodElem<0x14>* data;
    if (bytes) {
        data = (PodElem<0x14>*)HeapAllocArray(bytes);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    PodElem<0x14>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x14>* dst = data;  // warm 400
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 0x14; left != 0; left -= 0x14)  // warm 400
            *dst++ = *src++;  // warm 400
        src = a->mData;  // warm 400
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems1025C4(PodElemArray<0x20>* a, u64 count);  // 0x71001025C4

// 0x71001025C4
void ReservePodElems1025C4(PodElemArray<0x20>* a, u64 count) { // hot
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x20>* data = (PodElem<0x20>*)HeapAllocArray(count * 0x20);
    PodElem<0x20>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x20>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 0x20; left != 0; left -= 0x20)  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}
