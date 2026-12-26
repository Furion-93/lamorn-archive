// Room for one more entry in two parallel arrays (a ConfigArray and a PodElemArray of 8-byte items)
// that share the first array's count and capacity: the capacity doubles (at least 1) until it fits.
// Names are guesses.
#include "types.h"
#include "util/Opaque.h"

// as in src/render/RenderHandles.cpp
struct ConfigArray {
    [[gnu::noinline]] void Reserve(size_t capacity);  // 0x7100647B74

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

// as in src/util/PodElemReserve.cpp
template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};

template <u64 Size>
struct PodElemArray {
    s32 mCount;
    s32 mCapacity;
    PodElem<Size>* mData;
};

void ReservePodElems66265C(PodElemArray<0x8>* a, u64 count);  // 0x710066265C

struct PairArrays6626F0 {
    ConfigArray mA;             // 0x00
    PodElemArray<0x8> mB;      // 0x10

    void GrowOne();  // 0x71006626F0
};

// 0x71006626F0
void PairArrays6626F0::GrowOne() {
    u64 need = (s64)mA.mCount + 1;
    u64 cap = (u64)(s64)mA.mCapacity;
    if (need <= cap)
        return;  // hot
    u64 doubled = Opaque(cap) * 2;    // warm 10
    u64 next = doubled > 1 ? doubled : 1;   // warm 10
#pragma nounroll
    do {                                    // warm 10
        cap = next;                         // warm 10
        next <<= 1;                         // warm 10
    } while (cap < need);                   // warm 10
    mA.Reserve(cap);                        // warm 10
    ReservePodElems66265C(&mB, cap);        // warm 10
}

void ReservePodElems5DA3D8(PodElemArray<0x14>* a, u64 count) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");  // 0x71005DA3D8
void ReservePodElems84CF60(PodElemArray<0x8>* a, u64 count) __asm__("Fn_710084CF60");  // 0x710084CF60

struct PairArrays84D0F0 {
    PodElemArray<0x14> mA;      // 0x00
    PodElemArray<0x8> mB;      // 0x10

    void GrowOne() __asm__("Fn_710084D0F0");  // 0x710084D0F0
};

// 0x710084D0F0
void PairArrays84D0F0::GrowOne() {
    u64 need = (s64)mA.mCount + 1;
    u64 cap = (u64)(s64)mA.mCapacity;
    if (need <= cap)
        return;  // hot
    u64 doubled = Opaque(cap) * 2;    // warm 10
    u64 next = doubled > 1 ? doubled : 1;   // warm 10
#pragma nounroll
    do {                                    // warm 10
        cap = next;                         // warm 10
        next <<= 1;                         // warm 10
    } while (cap < need);                   // warm 10
    ReservePodElems5DA3D8(&mA, cap);                      // warm 10
    ReservePodElems84CF60(&mB, cap);        // warm 10
}
