// Reads lists of fixed records and appends them to an array, which gets room for all of them first. What the
// records are is not known. Names are guesses.
#include "game/InputStream.h"
#include "util/Heap.h"
#include "memory/Alloc.h"

template <class T>
struct RecordArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

struct SpanRecord {
    u32 mWords[6];  // 0x00
    u32 mStart;     // 0x18
    u16 mLength;    // 0x1C, the file has the end instead
    u16 mUnk1E;     // 0x1E
};
static_assert(sizeof(SpanRecord) == 0x20);

struct WordRecord {
    u32 mWords[5];
};

void ReserveSpanRecords(RecordArray<SpanRecord>* array,
                        u64 capacity) __asm__("_Z21ReservePodElems70D360P12PodElemArrayILm32EEm");  // 0x710070D360
void ReserveWordRecords(RecordArray<WordRecord>* array,
                        u64 capacity) __asm__("_Z21ReservePodElems2E73B8P12PodElemArrayILm20EEm");  // 0x71002E73B8

void ReadSpanRecords(RecordArray<SpanRecord>* array, CInputStream& in)
    __asm__("_Z15ReadSpanRecordsP12PodElemArrayILm32EER12CInputStream");  // 0x710046B5AC
void ReadWordRecords(RecordArray<WordRecord>* array, CInputStream& in)
    __asm__("_Z16ReadWordRecords5P12PodElemArrayILm20EER12CInputStream");  // 0x71002E6AB4

template <class T>
[[gnu::always_inline]] static inline void ReserveInline(RecordArray<T>* array, s32 capacity) {
    if ((u32)array->mCapacity >= (u32)capacity)
        return;
    T* data = (T*)operator new[]((s64)capacity * sizeof(T), "NA(0)", nullptr);
    T* old = array->mData;
    if (array->mCount != 0) {
        T* to = data;
#pragma clang loop unroll(disable)
        for (T *from = old, *end = old + array->mCount; from != end; from++, to++)
            *to = *from;
        old = array->mData;
    }
    HeapFree(old);
    array->mData = data;
    array->mCapacity = capacity;
}

// 0x710046B5AC
void ReadSpanRecords(RecordArray<SpanRecord>* array, CInputStream& in) {
    s32 count = in.ReadLongInline();  // inline ReadLongInline
    ReserveInline(array, array->mCount + count);
    for (s32 i = 0; i < count; i++) {
        SpanRecord record;
        record.mWords[0] = in.ReadLongInline();  // inline ReadLongInline
        record.mWords[1] = in.ReadLongInline();  // inline ReadLongInline
        record.mWords[2] = in.ReadLongInline();  // inline ReadLongInline
        record.mWords[3] = in.ReadLongInline();  // inline ReadLongInline
        record.mWords[4] = in.ReadLongInline();  // inline ReadLongInline
        record.mWords[5] = in.ReadLongInline();  // inline ReadLongInline
        record.mStart = in.ReadLongInline();  // inline ReadLongInline
        u16 end = in.ReadLongInline();  // inline ReadLongInline
        record.mLength = end - (u16)record.mStart;
        record.mUnk1E = in.ReadByteInline();  // inline ReadByteInline
        in.ReadByteInline();  // inline ReadByteInline
        in.ReadByteInline();  // inline ReadByteInline
        in.ReadByteInline();  // inline ReadByteInline
        if (array->mCapacity <= array->mCount)
            ReserveSpanRecords(array, array->mCapacity != 0 ? array->mCapacity * 2 : 4);
        array->mData[array->mCount++] = record;
    }
}

// 0x71002E6AB4
void ReadWordRecords(RecordArray<WordRecord>* array, CInputStream& in) {
    s32 count = in.ReadLongInline();  // inline ReadLongInline
    ReserveInline(array, array->mCount + count);
    for (s32 i = 0; i < count; i++) {
        WordRecord record;
        record.mWords[0] = in.ReadLongInline();  // inline ReadLongInline
        record.mWords[1] = in.ReadLongInline();  // inline ReadLongInline
        record.mWords[2] = in.ReadLongInline();  // inline ReadLongInline
        record.mWords[3] = in.ReadLongInline();  // inline ReadLongInline
        record.mWords[4] = in.ReadLongInline();  // inline ReadLongInline
        if (array->mCapacity <= array->mCount)
            ReserveWordRecords(array, array->mCapacity != 0 ? array->mCapacity * 2 : 4);
        array->mData[array->mCount++] = record;
    }
}
