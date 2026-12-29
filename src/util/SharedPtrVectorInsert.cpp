// Inserts n elements in front of pos into vectors of shared pointers (grows by doubling, at least 4):
// one in game memory, one of {shared pointer, value} records on the tagged heap. Names are guesses.
#include "memory/Alloc.h"
#include "memory/GameMemory.h"
#include "memory/SmallAllocator.h"
#include "game/InputStream.h"
#include "util/SharedPtr.h"
#include "util/Heap.h"

#include "util/VectorInsert.h"

struct SharedPtrVector {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    TSharedPtr<void>* mData;  // 0x08

    static TSharedPtr<void>* Allocate(u64 cap) {
        return (TSharedPtr<void>*)AllocGameMemory((s32)(cap << 4), kZeroed, 6, nullptr);
    }
    static void Release(TSharedPtr<void>* data) { FreeStreamBuffer((const u8*)data); }

    void Insert(TSharedPtr<void>* pos, s64 n, const TSharedPtr<void>* values);  // 0x7100231A00
};

// 0x7100231A00
void SharedPtrVector::Insert(TSharedPtr<void>* pos, s64 n, const TSharedPtr<void>* values) {
    InsertElements(this, pos, n, values);
}

struct SharedValueRecord {
    TSharedPtr<void> mPtr;  // 0x00
    u64 mValue;             // 0x10
};

struct SharedValueVector {
    s32 mCount;                // 0x00
    s32 mCapacity;             // 0x04
    SharedValueRecord* mData;  // 0x08

    static SharedValueRecord* Allocate(u64 cap) {
        u64 size = cap * sizeof(SharedValueRecord);
        return size ? (SharedValueRecord*)AllocArray(size) : nullptr;
    }
    static void Release(SharedValueRecord* data) { Free(data); }

    void Insert(SharedValueRecord* pos, s64 n, const SharedValueRecord* values);  // 0x71001D821C
};

// 0x71001D821C
void SharedValueVector::Insert(SharedValueRecord* pos, s64 n, const SharedValueRecord* values) {
    InsertElements(this, pos, n, values);
}

struct TaggedSharedPtrVector {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    TSharedPtr<void>* mData;  // 0x08

    static TSharedPtr<void>* Allocate(u64 cap) {
        u64 size = cap << 4;
        return size ? (TSharedPtr<void>*)AllocArray(size) : nullptr;
    }
    static void Release(TSharedPtr<void>* data) { Free(data); }

    void Insert(TSharedPtr<void>* pos, s64 n, const TSharedPtr<void>* values);  // 0x71001284D0
};

// 0x71001284D0
void TaggedSharedPtrVector::Insert(TSharedPtr<void>* pos, s64 n, const TSharedPtr<void>* values) {
    InsertElements(this, pos, n, values);
}

struct HeapSharedPtrVector {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    TSharedPtr<void>* mData;  // 0x08

    static TSharedPtr<void>* Allocate(u64 cap) {
        u64 size = cap << 4;
        return size ? (TSharedPtr<void>*)HeapAllocArray(size) : nullptr;
    }
    static void Release(TSharedPtr<void>* data) { Free(data); }

    void Insert(TSharedPtr<void>* pos, s64 n, const TSharedPtr<void>* values);  // 0x710011B7C8
};

// 0x710011B7C8
void HeapSharedPtrVector::Insert(TSharedPtr<void>* pos, s64 n, const TSharedPtr<void>* values) {
    InsertElements(this, pos, n, values);
}

// the same insert for plain records on the heap (operator new[], Free)
template <typename T>
struct HeapRecordVector {
    s32 mCount;   // 0x00
    s32 mCapacity;  // 0x04
    T* mData;     // 0x08

    static T* Allocate(u64 cap) {
        u64 size = cap * sizeof(T);
        return size ? (T*)HeapAllocArray(size) : nullptr;
    }
    static void Release(T* data) { Free(data); }

    [[gnu::always_inline]] void Insert(T* pos, s64 n, const T* values) { InsertElements(this, pos, n, values); }
};

struct Record90 {
    u8 data[0x90];
};
struct Record2C {
    u32 data[0xB];
};
struct Record0C {
    u32 data[3];
};

void InsertRecords90(HeapRecordVector<Record90>* vec, Record90* pos, s64 n, const Record90* values);  // 0x7100039D80
void InsertRecords0C(HeapRecordVector<Record0C>* vec, Record0C* pos, s64 n, const Record0C* values);  // 0x7100039FC8
void InsertRecords2C(HeapRecordVector<Record2C>* vec, Record2C* pos, s64 n, const Record2C* values);  // 0x710011C530

// 0x7100039D80
void InsertRecords90(HeapRecordVector<Record90>* vec, Record90* pos, s64 n, const Record90* values) {
    vec->Insert(pos, n, values);
}

// 0x7100039FC8
void InsertRecords0C(HeapRecordVector<Record0C>* vec, Record0C* pos, s64 n, const Record0C* values) {
    vec->Insert(pos, n, values);
}

// 0x710011C530
void InsertRecords2C(HeapRecordVector<Record2C>* vec, Record2C* pos, s64 n, const Record2C* values) {
    vec->Insert(pos, n, values);
}

// tagged-heap variant freed through the owning heap
template <typename T>
struct TaggedRecordVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08

    static T* Allocate(u64 cap) {
        u64 size = cap * sizeof(T);
        return size ? (T*)AllocArray(size) : nullptr;
    }
    static void Release(T* data) { HeapFree(data); }

    [[gnu::always_inline]] void Insert(T* pos, s64 n, const T* values) { InsertElements(this, pos, n, values); }
};

struct Record14 {
    u32 data[5];
};

void InsertU32s(TaggedRecordVector<u32>* vec, u32* pos, s64 n, const u32* values);  // 0x710019E08C
void InsertRecord14(HeapRecordVector<Record14>* vec, Record14* pos, const Record14* value);  // 0x71001C4B80

// 0x710019E08C
void InsertU32s(TaggedRecordVector<u32>* vec, u32* pos, s64 n, const u32* values) {
    vec->Insert(pos, n, values);
}

// 0x71001C4B80
void InsertRecord14(HeapRecordVector<Record14>* vec, Record14* pos, const Record14* value) {
    vec->Insert(pos, 1, value);
}

void InsertHeapU32s(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* values);  // 0x710000491C
void InsertU64Copies(HeapRecordVector<u64>* vec, u64* pos, s64 n, const u64* value);  // 0x7100017470

// 0x710000491C
[[gnu::cold]] void InsertHeapU32s(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* values) {
    using T = u32;
    T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;
    if (need > (u64)(s64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // cold
        T* data;  // cold
        if (bytes)  // cold
            data = (T*)HeapAllocArray(bytes);
        else  // cold
            data = nullptr;
        s64 at = pos - vec->mData;  // cold
        u64 out = 0;  // cold
        if (at > 0) {  // cold
#pragma nounroll
            do
                data[out] = vec->mData[out];
            while ((s64)++out < at);
        }  // cold
        if (n != 0) {  // cold
            u64 e = out + n; T* to = data + out;
            _Pragma("nounroll") for (; out != e; out++)
                *to++ = *values++;
            out = e;
        }  // cold
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)
            *to2++ = vec->mData[i];

        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)cap;  // cold
    } else {
        u64 at = pos - old2;  // cold
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)  // cold
            old2[at + n + i] = vec->mData[at + i];  // cold
#pragma nounroll
        for (s64 i = 0; i != n; i++)  // cold
            old2[at + i] = values[i];  // cold
    }
    vec->mCount += (s32)n;
}

// 0x7100017470
[[gnu::cold]] void InsertU64Copies(HeapRecordVector<u64>* vec, u64* pos, s64 n, const u64* value) {  // hot 1000000000
    using T = u64;
    T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;
    if (need > (u64)(s64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // count 1000000
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // count 1000000
        T* data;  // count 1000000
        if (bytes)  // count 1000000
            data = (T*)HeapAllocArray(bytes);
        else  // count 1000000
            data = nullptr;
        s64 at = pos - vec->mData;  // count 1000000
        u64 out = 0;  // count 1000000
        if (at > 0) {  // count 1000000
#pragma nounroll
            do  // count 30000000000
                data[out] = vec->mData[out];  // count 30000000000
            while ((s64)++out < at);  // count 30000000000
        }  // count 1000000
        if (n != 0) {  // count 1000000
            u64 e = out + n; T* to = data + out;  // cold
            _Pragma("nounroll") for (; out != e; out++)  // cold
                *to++ = *value;  // cold
            out = e;  // cold
        }  // count 1000000
        T* to2 = data + out;  // count 1000000
#pragma nounroll
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)  // cold
            *to2++ = vec->mData[i];  // cold
        Free(vec->mData);  // count 1000000
        vec->mData = data;  // count 1000000
        vec->mCapacity = (s32)cap;  // count 1000000
    } else {
        u64 at = pos - old2;
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)
            old2[at + n + i] = vec->mData[at + i];
#pragma nounroll
        for (s64 i = 0; i != n; i++)
            old2[at + i] = *value;
    }
    vec->mCount += (s32)n;
}

// more instances of the same inserts (the original lays some of them out with the in-place path
// first)
void InsertHeapU32sB(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* values);   // 0x7100248F00
void InsertHeapU32sC(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* values);   // 0x7100272030
void InsertU32Copies(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* value);    // 0x71001CE590
void InsertU32CopiesB(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* value);   // 0x710024928C
void InsertU64CopiesB(HeapRecordVector<u64>* vec, u64* pos, s64 n, const u64* value);   // 0x7100017618
void InsertHeapU64(HeapRecordVector<u64>* vec, u64* pos, const u64* value);             // 0x71001CE734
void InsertHeapU64s(HeapRecordVector<u64>* vec, u64* pos, s64 n, const u64* values);    // 0x7100039BD0
void InsertHeapBytes(HeapRecordVector<u8>* vec, u8* pos, s64 n, const u8* values);      // 0x71002496C0

// a tagged-heap vector freed with Free
template <typename T>
struct TaggedFreeVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08

    static T* Allocate(u64 cap) {
        u64 size = cap * sizeof(T);
        return size ? (T*)AllocArray(size) : nullptr;
    }
    static void Release(T* data) { Free(data); }
};

void InsertTaggedU32s(TaggedFreeVector<u32>* vec, u32* pos, s64 n, const u32* values);  // 0x71000AB314

// 0x7100248F00
[[gnu::cold]] void InsertHeapU32sB(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* values) {  // hot 100
    using T = u32;
    T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;
    if (need > (u64)(s64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // cold
        T* data;  // cold
        if (bytes)  // cold
            data = (T*)HeapAllocArray(bytes);
        else  // cold
            data = nullptr;
        s64 at = pos - vec->mData;  // cold
        u64 out = 0;  // cold
        if (at > 0) {  // cold
#pragma nounroll
            do
                data[out] = vec->mData[out];
            while ((s64)++out < at);
        }  // cold
        if (n != 0) {  // cold
            u64 e = out + n; T* to = data + out;
            _Pragma("nounroll") for (; out != e; out++)
                *to++ = *values++;
            out = e;
        }  // cold
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)
            *to2++ = vec->mData[i];

        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)cap;  // cold
    } else {
        u64 at = pos - old2;
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)  // cold
            old2[at + n + i] = vec->mData[at + i];  // cold
#pragma nounroll
        for (s64 i = 0; i != n; i++)
            old2[at + i] = values[i];
    }
    vec->mCount += (s32)n;
}

// 0x7100272030
[[gnu::cold]] void InsertHeapU32sC(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* values) {  // hot 100
    using T = u32;
    T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;
    if (need > (u64)(s64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // cold
        T* data;  // cold
        if (bytes)  // cold
            data = (T*)HeapAllocArray(bytes);
        else  // cold
            data = nullptr;
        s64 at = pos - vec->mData;  // cold
        u64 out = 0;  // cold
        if (at > 0) {  // cold
#pragma nounroll
            do
                data[out] = vec->mData[out];
            while ((s64)++out < at);
        }  // cold
        if (n != 0) {  // cold
            u64 e = out + n; T* to = data + out;
            _Pragma("nounroll") for (; out != e; out++)
                *to++ = *values++;
            out = e;
        }  // cold
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)
            *to2++ = vec->mData[i];

        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)cap;  // cold
    } else {
        u64 at = pos - old2;
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)  // cold
            old2[at + n + i] = vec->mData[at + i];  // cold
#pragma nounroll
        for (s64 i = 0; i != n; i++)
            old2[at + i] = values[i];
    }
    vec->mCount += (s32)n;
}

// 0x71001CE590
void InsertU32Copies(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* value) {
    InsertCopies(vec, pos, n, *value);
}

// 0x710024928C
[[gnu::cold]] void InsertU32CopiesB(HeapRecordVector<u32>* vec, u32* pos, s64 n, const u32* value) {  // hot 1000000000
    using T = u32;
    T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;
    if (need > (u64)(s64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // count 1000000
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // count 1000000
        T* data;  // count 1000000
        if (bytes)  // count 1000000
            data = (T*)HeapAllocArray(bytes);
        else  // count 1000000
            data = nullptr;
        s64 at = pos - vec->mData;  // count 1000000
        u64 out = 0;  // count 1000000
        if (at > 0) {  // count 1000000
#pragma nounroll
            do  // count 30000000000
                data[out] = vec->mData[out];  // count 30000000000
            while ((s64)++out < at);  // count 30000000000
        }  // count 1000000
        if (n != 0) {  // count 1000000
            u64 e = out + n; T* to = data + out;
            _Pragma("nounroll") for (; out != e; out++)
                *to++ = *value;
            out = e;
        }  // count 1000000
        T* to2 = data + out;  // count 1000000
#pragma nounroll
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)
            *to2++ = vec->mData[i];
        Free(vec->mData);  // count 1000000
        vec->mData = data;  // count 1000000
        vec->mCapacity = (s32)cap;  // count 1000000
    } else {
        u64 at = pos - old2;
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)
            old2[at + n + i] = vec->mData[at + i];
#pragma nounroll
        for (s64 i = 0; i != n; i++)
            old2[at + i] = *value;
    }
    vec->mCount += (s32)n;
}

// 0x7100017618
[[gnu::cold]] void InsertU64CopiesB(HeapRecordVector<u64>* vec, u64* pos, s64 n, const u64* value) {  // hot 1000
    using T = u64;
    T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;
    if (need > (u64)(s64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // cold
        T* data;  // cold
        if (bytes)  // cold
            data = (T*)HeapAllocArray(bytes);
        else  // cold
            data = nullptr;
        s64 at = pos - vec->mData;  // cold
        u64 out = 0;  // cold
        if (at > 0) {  // cold
#pragma nounroll
            for (s64 end = at > 1 ? at : 1; (s64)out != end; out++)  // cold
                data[out] = vec->mData[out];  // cold
        }  // cold
        if (n != 0) {  // cold
            u64 e = out + n; T* to = data + out;
            _Pragma("nounroll") for (; out != e; out++)
                *to++ = *value;
            out = e;
        }  // cold
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)
            *to2++ = vec->mData[i];

        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)cap;  // cold
    } else {
        u64 at = pos - old2;
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)  // count 30000
            old2[at + n + i] = vec->mData[at + i];  // count 30000
#pragma nounroll
        for (s64 i = 0; i != n; i++)  // count 30000
            old2[at + i] = *value;  // count 30000
    }
    vec->mCount += (s32)n;
}

// 0x71001CE734
void InsertHeapU64(HeapRecordVector<u64>* vec, u64* pos, const u64* value) {
    vec->Insert(pos, 1, value);
}

// 0x7100039BD0
void InsertHeapU64s(HeapRecordVector<u64>* vec, u64* pos, s64 n, const u64* values) {
    vec->Insert(pos, n, values);
}

// 0x71002496C0
void InsertHeapBytes(HeapRecordVector<u8>* vec, u8* pos, s64 n, const u8* values) {  // hot 100
    using T = u8;
    T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;
    if (need > (u64)(s64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // cold
        T* data;  // cold
        if (bytes)  // cold
            data = (T*)HeapAllocArray(bytes);
        else  // cold
            data = nullptr;
        s64 at = pos - vec->mData;  // cold
        u64 out = 0;  // cold
        if (at > 0) {  // cold
#pragma nounroll
            for (; (s64)out < (at < 2 ? 1 : at); out++)
                data[out] = vec->mData[out];

        }  // cold
        if (n != 0) {  // cold
            u64 e = out + n; T* to = data + out;
            _Pragma("nounroll") for (; out != e; out++)
                *to++ = *values++;
            out = e;
        }  // cold
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)
            *to2++ = vec->mData[i];

        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)cap;  // cold
    } else {
        u64 at = pos - old2;
#pragma nounroll
        for (s64 i = vec->mCount - at - 1; i >= 0; i--)  // cold
            old2[at + n + i] = vec->mData[at + i];  // cold
#pragma nounroll
        for (s64 i = 0; i != n; i++)
            old2[at + i] = values[i];
    }
    vec->mCount += (s32)n;
}

// 0x71000AB314
[[gnu::cold]] void InsertTaggedU32s(TaggedFreeVector<u32>* vec, u32* pos, s64 n, const u32* values) {  // hot 1000000
    using T = u32;
    T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;
    if (need > (u64)(s64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (cap < need)  // cold
            cap <<= 1;  // cold
        u64 bytes = cap * sizeof(T);  // cold
        T* data;  // cold
        if (bytes)  // cold
            data = (T*)AllocArray(bytes);
        else  // cold
            data = nullptr;
        s64 at = pos - vec->mData;  // cold
        u64 out = 0;  // cold
        if (at > 0) {  // cold
#pragma nounroll
            do  // count 10
                data[out] = vec->mData[out];  // count 10
            while ((s64)++out < at);  // count 10
        }  // cold
        if (n != 0) {  // cold
            u64 e = out + n; T* to = data + out;
            _Pragma("nounroll") for (; out != e; out++)
                *to++ = *values++;
            out = e;
        }  // cold
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)  // cold
            *to2++ = vec->mData[i];  // cold
        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)cap;  // cold
    } else {
        u64 at = pos - old2;
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)  // cold
            old2[at + n + i] = vec->mData[at + i];  // cold
#pragma nounroll
        for (s64 i = 0; i != n; i++)
            old2[at + i] = values[i];
    }
    vec->mCount += (s32)n;
}

void InsertTaggedU32Copies(TaggedFreeVector<u32>* vec, u32* pos, s64 n, const u32* value)
    __asm__("_Z28InsertTaggedU32Copies11E014CP16TaggedFreeVectorIjEPjlPKj");  // 0x71011E014C

// 0x71011E014C
[[gnu::cold]] void InsertTaggedU32Copies(TaggedFreeVector<u32>* vec, u32* pos, s64 n, const u32* value) {
    using T = u32;
    T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;
    if (need > (u64)(s64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // cold
        T* data;  // cold
        if (bytes)  // cold
            data = (T*)AllocArray(bytes);
        else  // cold
            data = nullptr;
        s64 at = pos - vec->mData;  // cold
        u64 out = 0;  // cold
        if (at > 0) {  // cold
#pragma nounroll
            do
                data[out] = vec->mData[out];
            while ((s64)++out < at);
        }  // cold
        if (n != 0) {  // cold
            u64 e = out + n; T* to = data + out;
            _Pragma("nounroll") for (; out != e; out++)
                *to++ = *value;
            out = e;
        }  // cold
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)
            *to2++ = vec->mData[i];

        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)cap;  // cold
    } else {
        u64 at = pos - old2;  // cold
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)  // cold
            old2[at + n + i] = vec->mData[at + i];  // cold
#pragma nounroll
        for (s64 i = 0; i != n; i++)  // cold
            old2[at + i] = *value;  // cold
    }
    vec->mCount += (s32)n;
}

struct HeapU64Vector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u64* mData;     // 0x08

    static u64* Allocate(u64 cap) { return cap * 8 ? (u64*)HeapAllocArray(cap * 8) : nullptr; }
    static void Release(u64* data) { Free(data); }
};

void InsertU64Copies(HeapU64Vector* vec, u64* pos, s64 n, const u64& value)
    __asm__("_Z21InsertU64Copies662330P19HeapU64Vector662330PmlRKm");  // 0x7100662330

// 0x7100662330
void InsertU64Copies(HeapU64Vector* vec, u64* pos, s64 n, const u64& value) {
    InsertCopies(vec, pos, n, value);
}
