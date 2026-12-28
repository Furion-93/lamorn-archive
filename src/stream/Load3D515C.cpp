// Reads the table that follows the three NavReach of a navigation mesh ('PATH', Fn_71003D1C44): a number, entries
// of three numbers and then indices, with 8 or with 16 bits each. What the table is for is not known: only the
// constructor and the destructor of the mesh are known to use it. Names are guesses.
#include "game/InputStream.h"
#include "game/PropertyStream.h"
#include "util/Heap.h"

void* operator new[](u64 size, const char* name, void* heap);

template <class T>
struct StreamArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

struct NavIndexTable {
    struct Entry {
        u32 mValues[3];
    };

    u32 mUnk00;
    StreamArray<Entry> mEntries;        // 0x08
    StreamArray<u16> mShortIndices;     // 0x18
    StreamArray<u8> mByteIndices;       // 0x28
    bool mHasByteIndices;               // 0x38, else mShortIndices are filled
};
static_assert(sizeof(NavIndexTable) == 0x40);

void ReserveEntries(StreamArray<NavIndexTable::Entry>* array,
                    u64 capacity) __asm__("_Z21ReservePodElems3D59F4P12PodElemArrayILm12EEm");  // 0x71003D59F4
void ReadByteArray(StreamArray<u8>* array, CInputStream* in) __asm__("Fn_7100101D14");          // 0x7100101D14
void ReadShortArray(StreamArray<u16>* array, CInputStream* in) __asm__("Fn_7100537770");        // 0x7100537770

void ReadNavIndexTable(NavIndexTable* table, CInputStream* in) __asm__("fn_71003D515C");

// 0x71003D515C
void ReadNavIndexTable(NavIndexTable* table, CInputStream* in) {
    table->mUnk00 = 0;  // hot
    table->mEntries.mCount = 0;
    table->mEntries.mCapacity = 0;
    table->mEntries.mData = nullptr;
    table->mShortIndices.mCount = 0;
    table->mShortIndices.mCapacity = 0;
    table->mShortIndices.mData = nullptr;
    table->mByteIndices.mCount = 0;
    table->mByteIndices.mCapacity = 0;
    table->mByteIndices.mData = nullptr;
    table->mHasByteIndices = false;

    in->ReadLongInline();  // inline ReadLongInline
    table->mUnk00 = ReadLongSwapLoaded(*in);  // inline ReadLongSwapLoaded
    s32 left = ReadLongSwapLoaded(*in);  // inline ReadLongSwapLoaded
    StreamArray<NavIndexTable::Entry>* entries = &table->mEntries;
    s64 total = (s64)entries->mCount + left;
    if ((u32)entries->mCapacity < (u32)total) {
        NavIndexTable::Entry* data =
            (NavIndexTable::Entry*)operator new[](total * sizeof(NavIndexTable::Entry), "NA(0)", nullptr);
        NavIndexTable::Entry* old = entries->mData;
        if (entries->mCount != 0) {
#pragma clang loop unroll(disable)
            for (s64 i = 0; i != entries->mCount; i++)
                data[i] = old[i];  // cold
            old = entries->mData;  // cold
        }
        if (old)
            HeapFree(old);  // cold
        entries->mData = data;
        entries->mCapacity = total;
    }
#pragma nounroll
    for (; left > 0; left--) {
        u32 a = ReadLongSwapLoaded(*in);  // inline ReadLongSwapLoaded
        u32 b = ReadLongSwapLoaded(*in);  // inline ReadLongSwapLoaded
        u32 c = ReadLongSwapLoaded(*in);  // inline ReadLongSwapLoaded
        if (entries->mCount >= entries->mCapacity)
            ReserveEntries(entries, entries->mCapacity ? entries->mCapacity * 2 : 4);  // cold
        entries->mData[entries->mCount++] = {{a, b, c}};
    }
    table->mHasByteIndices = in->ReadBoolInline();
    if (table->mHasByteIndices)
        ReadByteArray(&table->mByteIndices, in);
    else
        ReadShortArray(&table->mShortIndices, in);
}
