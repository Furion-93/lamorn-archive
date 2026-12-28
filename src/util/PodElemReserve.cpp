// Reserve of arrays of trivially copyable items (count, capacity, data; the old buffer goes to the
// global Free). One instance per item type; names are guesses.
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"
#include "util/Heap.h"
#include "util/PodElemReserve.h"

void Free(void* ptr);  // 0x7100002A38

// CheckZero: a request for no bytes leaves the array without memory
template <u64 Size, bool CheckZero = false>
[[gnu::always_inline]] inline void ReservePodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<Size>* data;
    if (CheckZero && count * Size == 0)
        data = nullptr;
    else
        data = (PodElem<Size>*)operator new[](count * Size, "NA(0)", nullptr);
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
        data = (Elem*)operator new[](count * sizeof(Elem), "NA(0)", nullptr);  // count 50000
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

void ReservePodElems4DAA24(PodElemArray<0x94>* a, u64 count);  // 0x71004DAA24

// 0x71004DAA24
void ReservePodElems4DAA24(PodElemArray<0x94>* a, u64 count) {
    ReservePodElems<0x94>(a, count);
}

void ReservePodElems6330E4(PodElemArray<0x24>* a, u64 count);  // 0x71006330E4

// 0x71006330E4
void ReservePodElems6330E4(PodElemArray<0x24>* a, u64 count) {
    ReservePodElems<0x24>(a, count);
}

void ReservePodElems537A70(PodElemArray<0x28>* a, u64 count);  // 0x7100537A70

// 0x7100537A70
void ReservePodElems537A70(PodElemArray<0x28>* a, u64 count) {
    ReservePodElems<0x28>(a, count);
}

void ReservePodElems44A080(PodElemArray<0x28>* a, u64 count);  // 0x710044A080

// 0x710044A080
void ReservePodElems44A080(PodElemArray<0x28>* a, u64 count) {
    ReservePodElems<0x28>(a, count);
}

void ReservePodElems3EC1C0(PodElemArray<0x70>* a, u64 count);  // 0x71003EC1C0

// 0x71003EC1C0
void ReservePodElems3EC1C0(PodElemArray<0x70>* a, u64 count) {
    ReservePodElems<0x70>(a, count);
}

void ReservePodElems3D5888(PodElemArray<0x14>* a, u64 count);  // 0x71003D5888

// 0x71003D5888
void ReservePodElems3D5888(PodElemArray<0x14>* a, u64 count) {  // hot 100000
    ReserveEmptyPodElems<0x14>(a, count);  // inline ReserveEmptyPodElems
}

void ReservePodElems3D5728(PodElemArray<0x38>* a, u64 count);  // 0x71003D5728

// 0x71003D5728
void ReservePodElems3D5728(PodElemArray<0x38>* a, u64 count) {
    ReservePodElems<0x38>(a, count);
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
    ReservePodElems<0x14>(a, count);
}

void ReservePodElems3682AC(PodElemArray<0x14>* a, u64 count);  // 0x71003682AC

// 0x71003682AC
void ReservePodElems3682AC(PodElemArray<0x14>* a, u64 count) {  // hot 100000
    ReserveUncheckedPodElems<0x14>(a, count);  // inline ReserveUncheckedPodElems
}

void ReservePodElems2E73B8(PodElemArray<0x14>* a, u64 count);  // 0x71002E73B8

// 0x71002E73B8
void ReservePodElems2E73B8(PodElemArray<0x14>* a, u64 count) {
    ReservePodElems<0x14>(a, count);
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
    s32* data = count * 4 ? (s32*)operator new[](count * 4, "NA(0)", nullptr) : nullptr;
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
    T* data = (T*)operator new[](count * sizeof(T), "NA(0)", nullptr);  // count 300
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
    T* data = (T*)operator new[](count * sizeof(T), "NA(0)", nullptr);  // count 300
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
    PodElem<4>* data = (PodElem<4>*)operator new[](count * 4, "NA(0)", nullptr);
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
void ReservePodElems816BFC(PodElemArray<0x14>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x14;
    PodElem<0x14>* data = bytes ? (PodElem<0x14>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    PodElem<0x14>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x14>* dst = data;  // warm 400
        PodElem<0x14>* end = src + a->mCount;  // warm 400
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // warm 400
            *dst = *src;  // warm 400
        src = a->mData;  // warm 400
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElemsAD82E8(PodElemArray<0x10>* a, u64 count);  // 0x7100AD82E8

// the allocation line marked hot keeps clang from merging the two checks (ccmp)
// 0x7100AD82E8
void ReservePodElemsAD82E8(PodElemArray<0x10>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x10;
    PodElem<0x10>* data = bytes ? (PodElem<0x10>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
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
    PodElem<0x20>* data = bytes ? (PodElem<0x20>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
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

struct ElemDE5CC0 {
    u32 v[5];
};
struct ArrayDE5CC0 {
    s32 mCount;
    s32 mCapacity;
    ElemDE5CC0* mData;
};

void ReservePodElemsDE5CC0(ArrayDE5CC0* a, u64 count);  // 0x7100DE5CC0

// M: clang counts the copy loop down in bytes; the original compares against an end pointer.
// 0x7100DE5CC0
void ReservePodElemsDE5CC0(ArrayDE5CC0* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * sizeof(ElemDE5CC0);
    ElemDE5CC0* data = bytes ? (ElemDE5CC0*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    ElemDE5CC0* src = a->mData;
    if (a->mCount != 0) {
        ElemDE5CC0* dst = data;
        ElemDE5CC0* end = src + a->mCount;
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
    PodElem<0x1C>* data = bytes ? (PodElem<0x1C>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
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
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

void ReservePodElemsF105BC(PodElemArray<0x28>* a, u64 count);  // 0x7100F105BC

// Status m: the size constant and the destination copy are set up in the other order.
// 0x7100F105BC
void ReservePodElemsF105BC(PodElemArray<0x28>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x28>* data = (PodElem<0x28>*)operator new[](count * 0x28, "NA(0)", nullptr);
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

void ReservePodElemsA02158(PodElemArray<0x30>* a, u64 count);  // 0x7100A02158

// M: block order (the original puts the zero-size allocation after the copy loop) and register choice.
// 0x7100A02158
void ReservePodElemsA02158(PodElemArray<0x30>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x30;
    PodElem<0x30>* data = bytes ? (PodElem<0x30>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;
    PodElem<0x30>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x30>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 0x30; left != 0; left -= 0x30) {  // cold
            CopyBytes(dst, src, 0x30);  // cold
            ++src;  // cold
            ++dst;  // cold
        }
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems0CA358(PodElemArray<2>* a, u64 count);  // 0x71000CA358

// 0x71000CA358
void ReservePodElems0CA358(PodElemArray<2>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;  // hot
    PodElem<2>* data;
    if (count * 2 == 0)  // warm 100
        data = nullptr;  // cold
    else  // warm 100
        data = (PodElem<2>*)operator new[](count * 2, "NA(0)", nullptr);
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


void ReservePodElemsAC8B80(PodElemArray<0x34>* a, u64 count);  // 0x7100AC8B80

// m: the multiply is scheduled after the destination copy (the size is kept in x23 through Opaque)
// 0x7100AC8B80
void ReservePodElemsAC8B80(PodElemArray<0x34>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x34;
    PodElem<0x34>* data = bytes ? (PodElem<0x34>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    PodElem<0x34>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x34>* dst = data;
        u64 size = Opaque<u64>(0x34);
        s64 left = a->mCount * (s64)(s32)size;
#pragma clang loop unroll(disable)
        do {  // hot
            CopyBytes(dst, src, size);
            ++src;
            ++dst;
        } while ((left -= 0x34) != 0);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems101143C(PodElemArray<0x2c>* a, u64 count);  // 0x710101143C

// m: the multiply is scheduled after the destination copy (the size is kept in x23 through Opaque)
// 0x710101143C
void ReservePodElems101143C(PodElemArray<0x2c>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x2c;
    PodElem<0x2c>* data = bytes ? (PodElem<0x2c>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    PodElem<0x2c>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x2c>* dst = data;
        u64 size = Opaque<u64>(0x2c);
        s64 left = a->mCount * (s64)(s32)size;
#pragma clang loop unroll(disable)
        do {  // hot
            CopyBytes(dst, src, size);
            ++src;
            ++dst;
        } while ((left -= 0x2c) != 0);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems11EE8D0(PodElemArray<0x58>* a, u64 count);  // 0x71011EE8D0

// m: the multiply is scheduled after the destination copy (the size is kept in x23 through Opaque)
// 0x71011EE8D0
void ReservePodElems11EE8D0(PodElemArray<0x58>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x58;
    PodElem<0x58>* data = bytes ? (PodElem<0x58>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    PodElem<0x58>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x58>* dst = data;
        u64 size = Opaque<u64>(0x58);
        s64 left = a->mCount * (s64)(s32)size;
#pragma clang loop unroll(disable)
        do {  // hot
            CopyBytes(dst, src, size);
            ++src;
            ++dst;
        } while ((left -= 0x58) != 0);
        src = a->mData;
    }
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
    PodElem<0x10>* data = bytes ? (PodElem<0x10>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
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
    ReserveTaggedPodElems<0x10, 0x402>(a, count);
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
    PodElem<1>* data = (PodElem<1>*)AllocTagged(count, 2, 1, 8, "NA(0)", "uint8");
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
    PodElem<4>* data = (PodElem<4>*)AllocTagged(count * 4, 2, 1, 8, "NA(0)", "uint8");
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
    PodElem<2>* data = (PodElem<2>*)AllocTagged(count * 2, 0x402, 1, 8, "NA(0)", "uint8");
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
    PodElem<16>* data = (PodElem<16>*)AllocTagged(count * 16, 2, 1, 8, "NA(0)", "uint8");  // warm 400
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
    PodElem<8>* data = bytes ? (PodElem<8>*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;  // hot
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
    PodElem<4>* data = bytes ? (PodElem<4>*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;  // hot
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

extern PodElemArray<8> g_7101882BB0;  // 0x7101882BB0

void ReserveGlobalPodElems(u64 count) __asm__("_Z27ReserveGlobalPodElems644508m");  // 0x7100644508

// 0x7100644508
void ReserveGlobalPodElems(u64 count) {
    PodElemArray<8>* a = &g_7101882BB0;
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 8;
    PodElem<8>* data = bytes ? (PodElem<8>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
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
    PodElem<0x18>* data = (PodElem<0x18>*)operator new[](count * 0x18, "NA(0)", nullptr);  // warm 10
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
    PodElem<8>* data = bytes ? (PodElem<8>*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;  // hot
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
    PodElem<0x38>* data = (PodElem<0x38>*)operator new[](count * 0x38, "NA(0)", nullptr);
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
    PodElem<0x18>* data = bytes ? (PodElem<0x18>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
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
    PodElem<0x18>* data = (PodElem<0x18>*)AllocTagged(count * 0x18, 2, 1, 8, "NA(0)", "uint8");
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
        data = (PodElem<0x8>*)AllocTagged(count * 0x8, 2, 1, 8, "NA(0)", "uint8");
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
        data = (PodElem<0x10>*)AllocTagged(count * 0x10, 2, 1, 8, "NA(0)", "uint8");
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
        data = (PodElem<0x8>*)AllocTagged(count * 0x8, 2, 1, 8, "NA(0)", "uint8");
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

// M: clang counts the copy loop down in bytes; the original compares against an end pointer.
// 0x710015D8A8
void ReservePodElems15D8A8(PodElemArray<0x1C>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x1C>* data = (PodElem<0x1C>*)AllocTagged(count * 0x1C, 2, 1, 8, "NA(0)", "uint8");
    PodElem<0x1C>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x1C>* dst = data;  // cold
        PodElem<0x1C>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src)  // cold
            *dst++ = *src;  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems17A2F8(PodElemArray<0x38>* a, u64 count);  // 0x710017A2F8

// 0x710017A2F8
void ReservePodElems17A2F8(PodElemArray<0x38>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x38>* data = (PodElem<0x38>*)AllocTagged(count * 0x38, 2, 1, 8, "NA(0)", "uint8");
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
    PodElem<0x38>* data = bytes ? (PodElem<0x38>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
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
    PodElem<0x14>* data = bytes ? (PodElem<0x14>*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;  // hot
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

void ReservePodElems160E3C(PodElemArray<0x150>* a, u64 count);  // 0x7100160E3C

// m: the multiply is scheduled after the destination copy (as ReservePodElems101143C).
// 0x7100160E3C
void ReservePodElems160E3C(PodElemArray<0x150>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x150;
    PodElem<0x150>* data = bytes ? (PodElem<0x150>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    PodElem<0x150>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x150>* dst = data;
        u64 size = Opaque<u64>(0x150);
        s64 left = (s64)(s32)size * a->mCount;
#pragma clang loop unroll(disable)
        do {  // hot
            CopyBytes(dst, src, size);
            ++src;
            ++dst;
        } while ((left -= 0x150) != 0);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodElems289DCC(PodElemArray<0x40>* a, u64 count);  // 0x7100289DCC

// 0x7100289DCC
void ReservePodElems289DCC(PodElemArray<0x40>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x40;
    PodElem<0x40>* data = bytes ? (PodElem<0x40>*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;  // hot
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
    PodElem<0x28>* data = (PodElem<0x28>*)AllocTagged(count * 0x28, 2, 1, 8, "NA(0)", "uint8");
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
    PodElem<0x60>* data = (PodElem<0x60>*)AllocTagged(count * 0x60, 2, 1, 8, "NA(0)", "uint8");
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
    PodElem<0x38>* data = bytes ? (PodElem<0x38>*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;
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

void ReserveHeapPodElems654C1C(PodElemArray<0x10>* a, u64 count);  // 0x7100654C1C

// the old buffer goes back to its owning heap (the empty asm keeps the zero-size test a branch)
// 0x7100654C1C
[[gnu::cold]] void ReserveHeapPodElems654C1C(PodElemArray<0x10>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x10;
    PodElem<0x10>* data;
    if (bytes) {
        data = (PodElem<0x10>*)operator new[](bytes, "NA(0)", nullptr);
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

void ReserveHeapPodElems52A784(PodElemArray<8>* a, u64 count);  // 0x710052A784

// the old buffer goes back to its owning heap (the empty asm keeps the zero-size test a branch;
// M: the original returns early through a ret before the prologue that the epilogue branches to)
// 0x710052A784
[[gnu::cold]] void ReserveHeapPodElems52A784(PodElemArray<8>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 8;
    PodElem<8>* data;
    if (bytes) {
        data = (PodElem<8>*)operator new[](bytes, "NA(0)", nullptr);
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

struct Elem70C604 {
    struct {
        u32 v[4];
    } mHead;     // 0x00
    u32 mTail;   // 0x10
};
struct Array70C604 {
    s32 mCount;
    s32 mCapacity;
    Elem70C604* mData;
};

void ReserveHeapPodElems70C604(Array70C604* a, u64 count);  // 0x710070C604

// the old buffer goes back to its owning heap; the items are copied field by field
// 0x710070C604
[[gnu::cold]] void ReserveHeapPodElems70C604(Array70C604* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * sizeof(Elem70C604);
    Elem70C604* data;
    if (bytes) {
        data = (Elem70C604*)operator new[](bytes, "NA(0)", nullptr);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    Elem70C604* src = a->mData;
    if (a->mCount != 0) {
        Elem70C604* dst = data;  // warm 2
        Elem70C604* end = src + a->mCount;  // warm 2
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

void ReserveHeapPodElems71F37C(PodElemArray<0x30>* a, u64 count);  // 0x710071F37C

// the items are copied with memcpy, the old buffer goes back to its owning heap
// 0x710071F37C
[[gnu::cold]] void ReserveHeapPodElems71F37C(PodElemArray<0x30>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x30;
    PodElem<0x30>* data;
    if (bytes) {
        data = (PodElem<0x30>*)operator new[](bytes, "NA(0)", nullptr);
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

struct Elem62425C {
    u8 mBytes[0x38];
    u32 mTail;
};
struct Array62425C {
    s32 mCount;
    s32 mCapacity;
    Elem62425C* mData;
};

void ReserveHeapPodElems62425C(Array62425C* a, u64 count);  // 0x710062425C

// the first 0x38 bytes of each item are copied with memcpy, the old buffer goes back to its owning heap
// 0x710062425C
[[gnu::cold]] void ReserveHeapPodElems62425C(Array62425C* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * sizeof(Elem62425C);
    Elem62425C* data;
    if (bytes) {
        data = (Elem62425C*)operator new[](bytes, "NA(0)", nullptr);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    Elem62425C* src = a->mData;
    if (a->mCount != 0) {
        Elem62425C* dst = data;  // warm 2
        Elem62425C* end = src + a->mCount;  // warm 2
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
        data = (PodElem<0x24>*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8");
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

void ReserveHeapPodElems5DA3D8(PodElemArray<0x14>* a, u64 count);  // 0x71005DA3D8

// the old buffer goes back to its owning heap (the empty asm keeps the zero-size test a branch;
// M: the original returns early through a ret before the prologue that the epilogue branches to)
// 0x71005DA3D8
[[gnu::cold]] void ReserveHeapPodElems5DA3D8(PodElemArray<0x14>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x14;
    PodElem<0x14>* data;
    if (bytes) {
        data = (PodElem<0x14>*)operator new[](bytes, "NA(0)", nullptr);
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
    PodElem<0x20>* data = (PodElem<0x20>*)operator new[](count * 0x20, "NA(0)", nullptr);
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
