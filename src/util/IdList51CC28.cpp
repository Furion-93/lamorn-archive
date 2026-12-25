// Builds an id list (vtable 0x71017BEA00) from a span of u32 ids. The ids sit in an array whose
// capacity is the span's count: inline from +0x14 unless the reserve at 0x71002DBFFC moved them to the
// heap (byte at +0xC), where the heap list at +0x18 takes them. Names are guesses.
#include "types.h"

extern u8 vt_71017BEA00[] __asm__("g_71017BEA00");

struct Span51CC28 {
    s32 mCount;
    u8 _04[4];
    const u32* mData;  // 0x08
};

struct HeapList51CC28 {
    u64 mUnk00;
    u32* mBegin;  // 0x08
    u32* mCursor;  // 0x10
};

struct Array51CC28 {
    u32 mCapacity;  // 0x00
    bool mOnHeap;   // 0x04
    u8 _05[3];
    s32 mSize;      // 0x08
    u32 mInline[1];  // 0x0C
};

struct IdList51CC28 {
    void* mVtable;          // 0x00
    Array51CC28 mArray;     // 0x08
    HeapList51CC28 mHeap;   // 0x18
};

void Reserve51CC28(Array51CC28* array, s64 count) __asm__("Fn_71002DBFFC");
void Insert51CC28(HeapList51CC28* list, u32* pos, s64 count, const u32* src) __asm__("Fn_710051CD10");

void InitIdList51CC28(IdList51CC28* self, const Span51CC28* ids) __asm__("Fn_710051CC28");

// M: the original sign-extends the size before the shift loop and swaps two of its registers.
// equiv INCONCLUSIVE without notes (72 % / 71 %).
// 0x710051CC28
void InitIdList51CC28(IdList51CC28* self, const Span51CC28* ids) {
    self->mVtable = vt_71017BEA00;
    s64 n = ids->mCount;
    const u32* src = ids->mData;
    self->mHeap.mUnk00 = 0;
    self->mArray.mOnHeap = false;
    self->mArray.mCapacity = n;
    self->mArray.mSize = 0;
    self->mHeap.mBegin = nullptr;
    self->mHeap.mCursor = self->mArray.mInline;
    Reserve51CC28(&self->mArray, n);
    if (self->mArray.mOnHeap) {
        Insert51CC28(&self->mHeap, self->mHeap.mBegin, n, src);
        self->mHeap.mCursor = self->mHeap.mBegin;
        return;
    }
    s64 size = self->mArray.mSize;  // cold
    if ((s32)n == 0 || size < 0)  // cold
        return;  // cold
    u32* a = self->mArray.mInline;  // cold
#pragma nounroll
    for (s64 i = size; i != 0; --i)  // cold
        a[i - 1 + n] = a[i - 1];  // cold
#pragma nounroll
    for (const u32* p = src; p != src + n;)  // warm 1
        *a++ = *p++;  // warm 1
    self->mArray.mSize += n;  // warm 1
}
