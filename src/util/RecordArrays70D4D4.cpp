// Arrays of plain records: adding an element, reading them from a stream. Names are guesses.
#include "util/PlacementNew.h"
#include "util/RefCounted.h"

template <typename T>
struct Array {
    s32 mCount, mCapacity;
    T* mItems;
};

// 20 floats and more that InitB02648 fills in
struct Record424 {
    u8 mBytes[0x1A8];
};
void InitRecord424(Record424* self, u32 a, u32 b, u32 c, f32 x, f32 y)
    __asm__("_Z10InitB02648P9ObjB02648mmmff");  // 0x7100B02648
void ReserveRecords424(Array<Record424>* self, s64 capacity) __asm__("Fn_7100B345BC");
void AddRecord424(Array<Record424>* self, const u32* a, const u32* b, const f32* x, const f32* y, const u32* c)
    __asm__("Fn_7100B025B0");

// 0x7100B025B0
void AddRecord424(Array<Record424>* self, const u32* a, const u32* b, const f32* x, const f32* y, const u32* c) {
    if (self->mCount >= self->mCapacity)
        ReserveRecords424(self, self->mCapacity == 0 ? 4 : 2 * self->mCapacity);  // cold
    Record424* to = &self->mItems[self->mCount++];
    u32 va = *a;
    u32 vb = *b;
    u32 vc;
    f32 vx = *x, vy = *y;
    vc = *c;
    InitRecord424(to, va, vb, vc, vx, vy);
}

// a stretch of a text or a stream with what it is
struct SpanKey {
    u64 a, b, c;
};
struct Span {
    SpanKey mKey;
    s32 mFrom;  // 0x18
    u16 mLength;
    u16 mKind;
};
void ReserveSpans(Array<Span>* self, size_t capacity)
    __asm__("_Z21ReservePodElems70D360P12PodElemArrayILm32EEm");  // 0x710070D360
void AddSpan(Array<Span>* self, const u16* kind, const s32* from, const s32* to, const SpanKey* key)
    __asm__("Fn_710070D4D4");

// 0x710070D4D4
void AddSpan(Array<Span>* self, const u16* kind, const s32* from, const s32* to, const SpanKey* key) {
    if (self->mCount >= self->mCapacity)
        ReserveSpans(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);  // cold
    Span* span = &self->mItems[self->mCount++];
    s32 first = *from;
    s32 length = *to - first;
    u16 k = *kind;
    span->mKey = *key;
    span->mFrom = first;  // hot 100000
    span->mLength = length;
    span->mKind = k;
}

struct Bytes80 {
    u8 mBytes[0x80];
};
struct SharedRecord {
    void* mPtr;
    RefCounted* mOwner;
    Bytes80 mRest;  // 0x10
    SharedRecord(const SharedRecord& other) : mPtr(other.mPtr), mOwner(other.mOwner) {
        mOwner->AddRef();
        __builtin_memcpy(&mRest, &other.mRest, sizeof(mRest));
    }
};
void ReserveSharedRecords(Array<SharedRecord>* self, s64 capacity) __asm__("Fn_7101000B2C");
void AddSharedRecord(Array<SharedRecord>* self, const SharedRecord* item) __asm__("Fn_7101000558");

// 0x7101000558
[[gnu::cold]] void AddSharedRecord(Array<SharedRecord>* self, const SharedRecord* item) {
    if (self->mCount >= self->mCapacity)
        ReserveSharedRecords(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);
    new (&self->mItems[self->mCount++]) SharedRecord(*item);
}

struct IntArray : Array<s32> {
    void Reserve(s64 capacity) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
};
struct StreamedInts {
    u8 unk00[0x30];
    IntArray mValues;  // 0x30
};
struct InStream;
bool ReadHeader(StreamedInts* self, InStream* stream) __asm__("Fn_7100594D24");
s32 ReadInt(InStream* stream) __asm__("Fn_71005523C4");
bool ReadStreamedInts(StreamedInts* self, InStream* stream) __asm__("Fn_7100A89D3C");

// 0x7100A89D3C
bool ReadStreamedInts(StreamedInts* self, InStream* stream) {
    bool ok = ReadHeader(self, stream);
    if (ok) {
        s32 n = ReadInt(stream);
        if ((u32)self->mValues.mCapacity < (u32)n)
            self->mValues.Reserve(n);
        self->mValues.mCount = n;
        for (s32 i = 0; i < n; ++i)
            self->mValues.mItems[i] = ReadInt(stream);
    }
    return ok;
}

struct CountedRecord {
    struct Words {
        u64 a, b;
    };

    void* m00;
    RefCounted* mOwner;  // may be null
    void* m10;
    Words m18;
};
void ReserveCountedRecords(Array<CountedRecord>* self, size_t capacity) __asm__("Fn_7100E6A090");
void AddCountedRecord(Array<CountedRecord>* self, const CountedRecord* item) __asm__("Fn_7100E6A184");

// 0x7100E6A184
void AddCountedRecord(Array<CountedRecord>* self, const CountedRecord* item) {
    if (self->mCount >= self->mCapacity)
        ReserveCountedRecords(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);
    s32 n = self->mCount;
    CountedRecord* items = self->mItems;
    self->mCount = 1 + n;
    CountedRecord* to = &items[n];
    to->m00 = item->m00;
    RefCounted* owner = item->mOwner;
    to->mOwner = owner;
    to->m10 = item->m10;
    if (owner)
        owner->AddRef();  // cold
    items[n].m18 = item->m18;
}
