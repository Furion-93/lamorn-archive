// Reads the number of elements of a vector; when it differs from the one so far, the vector is emptied and gets
// room for that many. Names are guesses.
#include "prefix.h"
#include "game/InputStream.h"
#include "shapes/ReadCountReset.h"

void Free(void* ptr);
void DestroyElement(void* element) __asm__("Fn_710056FD60");
void Reserve(ResetVec* vec, u64 count) __asm__("_Z23ReserveArenaItems6B6798P20ArenaItemArray6B6798m");
u32 ReadItemCount(ResetVec* v, CInputStream& in, void** alloc, u32 current) __asm__("Fn_71006B6610");

// 0x71006B6610
[[gnu::cold]] u32 ReadItemCount(ResetVec* v, CInputStream& in, void** alloc, u32 current) {  // hot 10000
    u32 n = in.ReadLongInline();  // inline ReadLongInline
    if (n != current) {
        ResetVec tmp;
        ResetAllocRef ref;
        void* a = *alloc;
        tmp = {a, nullptr, 0, 0, nullptr};
        ref.mAlloc = a;
        ref.mSelf = &ref;
        void* data = v->mData;
        if (&tmp != v) {
            if (v->mCount != 0) {
                u8* end = (u8*)data + (s64)v->mCount * 0x14;  // warm 2
                u8* p = (u8*)data;  // warm 2
#pragma nounroll
                do {  // warm 2
                    DestroyElement(p);  // warm 2
                    p += 0x14;  // warm 2
                } while (p != end);  // warm 2
                data = v->mData;  // warm 2
            }
            v->mCount = 0;
            if (v->mLink != data)
                Free(data);
            v->mAlloc = tmp.mAlloc;
            v->mLink = nullptr;
            void* link = tmp.mLink;
            if (!link) {
                tmp.mLink = &tmp;
            } else if (link == &tmp) {
                v->mLink = v;  // warm 4
            } else {
                tmp.mLink = &tmp;  // warm 5
                v->mLink = link;  // warm 5
            }
            v->mCount = tmp.mCount;
            v->mCapacity = tmp.mCapacity;
            data = tmp.mData;
            v->mData = data;
        }
        s64 count = v->mCount;
        __builtin_assume(count <= (s64)current);
        if (count != 0) {
            u8* end = (u8*)data + count * 0x14;  // warm 3
            u8* p = (u8*)data;  // warm 3
#pragma nounroll
            do {  // warm 3
                DestroyElement(p);  // warm 3
                p += 0x14;  // warm 3
            } while (p != end);  // warm 3
        }
        v->mCount = 0;
        Reserve(v, n);
    }
    return n;
}
