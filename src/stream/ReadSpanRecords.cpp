// Loader for an array of 32-byte records (count, then per record 8 u32 and 4 bytes): the array is
// grown once for all of them, every record is appended. The 8th word is stored as a 16-bit length
// relative to the 7th; of the 4 bytes only the first is kept. Names are guesses.
#include "game/InputStream.h"
#include "util/Heap.h"
#include "memory/Alloc.h"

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

void ReservePodElems70D360(PodElemArray<0x20>* a, u64 count);  // 0x710070D360

struct SpanRecord {
    u32 mWords[7];  // 0x00
    u16 mLength;    // 0x1C, word 8 - word 7
    u16 mFlag;      // 0x1E
};
static_assert(sizeof(SpanRecord) == 0x20);

void ReadSpanRecords(PodElemArray<0x20>* a, CInputStream& in);  // 0x710046B5AC

// 0x710046B5AC
void ReadSpanRecords(PodElemArray<0x20>* a, CInputStream& in) {
    s32 n = in.ReadLongInline();  // inline ReadLongInline
    u32 need = a->mCount + n;
    if ((u32)a->mCapacity < need) {
        PodElem<0x20>* data = (PodElem<0x20>*)operator new[]((u64)(s64)(s32)need * 0x20, "NA(0)", nullptr);
        PodElem<0x20>* src = a->mData;
        if (a->mCount != 0) {
            PodElem<0x20>* dst = data;
#pragma clang loop unroll(disable)
            for (s64 left = (s64)a->mCount * 0x20; left != 0; left -= 0x20)
                *dst++ = *src++;
            src = a->mData;
        }
        HeapFree(src);
        a->mData = data;
        a->mCapacity = need;
    }
    for (s32 k = 0; k < n; k++) {
        u32 w0 = in.ReadLongInline();  // inline ReadLongInline
        u32 w1 = in.ReadLongInline();  // inline ReadLongInline
        u32 w2 = in.ReadLongInline();  // inline ReadLongInline
        u32 w3 = in.ReadLongInline();  // inline ReadLongInline
        u32 w4 = in.ReadLongInline();  // inline ReadLongInline
        u32 w5 = in.ReadLongInline();  // inline ReadLongInline
        u32 w6 = in.ReadLongInline();  // inline ReadLongInline
        u16 end = in.ReadLongInline();  // inline ReadLongInline
        u16 flag = in.ReadByteInline();  // inline ReadByteInline
        in.ReadByteInline();  // inline ReadByteInline
        in.ReadByteInline();  // inline ReadByteInline
        in.ReadByteInline();  // inline ReadByteInline
        s32 i = a->mCount;
        if (a->mCapacity <= i) {
            ReservePodElems70D360(a, a->mCapacity != 0 ? a->mCapacity * 2 : 4);
            i = a->mCount;
        }
        a->mCount = i + 1;
        SpanRecord* r = (SpanRecord*)&a->mData[i];
        r->mWords[0] = w0;
        r->mWords[1] = w1;
        r->mWords[2] = w2;
        r->mWords[3] = w3;
        r->mWords[4] = w4;
        r->mWords[5] = w5;
        r->mWords[6] = w6;
        r->mLength = end - (u16)w6;
        r->mFlag = flag;
    }
}

// The same for records of five words (0x14 bytes).
void ReservePodElems2E73B8(PodElemArray<0x14>* a, u64 count);  // 0x71002E73B8
void ReadWordRecords5(PodElemArray<0x14>* a, CInputStream& in);  // 0x71002E6AB4

struct WordRecord5 {
    u32 mWords[5];
};

// 0x71002E6AB4
void ReadWordRecords5(PodElemArray<0x14>* a, CInputStream& in) {
    s32 n = in.ReadLongInline();  // inline ReadLongInline
    s64 total = (s64)a->mCount + (s64)n;
    if ((u32)a->mCapacity < (u32)total) {
        PodElem<0x14>* data = (PodElem<0x14>*)operator new[](total * 0x14, "NA(0)", nullptr);
        PodElem<0x14>* src = a->mData;
        if (a->mCount != 0) {
            PodElem<0x14>* end = src + a->mCount;
            PodElem<0x14>* dst = data;
            for (; src != end; src++, dst++)
                *dst = *src;
            src = a->mData;
        }
        HeapFree(src);
        a->mData = data;
        a->mCapacity = (u32)total;
    }
    for (s32 k = 0; k < n; k++) {
        u32 w0 = in.ReadLongInline();  // inline ReadLongInline
        u32 w1 = in.ReadLongInline();  // inline ReadLongInline
        u32 w2 = in.ReadLongInline();  // inline ReadLongInline
        u32 w3 = in.ReadLongInline();  // inline ReadLongInline
        u32 w4 = in.ReadLongInline();  // inline ReadLongInline
        s32 i = a->mCount;
        if (a->mCapacity <= i) {
            ReservePodElems2E73B8(a, a->mCapacity != 0 ? a->mCapacity * 2 : 4);
            i = a->mCount;
        }
        a->mCount = i + 1;
        WordRecord5* r = (WordRecord5*)&a->mData[i];
        r->mWords[0] = w0;
        r->mWords[1] = w1;
        r->mWords[2] = w2;
        r->mWords[3] = w3;
        r->mWords[4] = w4;
    }
}
