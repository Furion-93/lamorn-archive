// Reads the number of elements of a vector; when it differs from the one so far, the vector is emptied and gets
// room for that many. Names are guesses.
#include "prefix.h"
#include "game/InputStream.h"
#include "shapes/ReadCountReset.h"

void Free(void* ptr);
void DestroyElement(void* element) __asm__("Fn_7100597A00");
void Reserve(ResetVec* vec, u64 count) __asm__("_Z18ReserveArena772618P16ArenaArray772618m");
u32 ReadItemCount(ResetVec* v, CInputStream& in, void** alloc, u32 current) __asm__("Fn_7100772490");

// 0x7100772490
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
                u8* end = (u8*)data + (s64)v->mCount * 0xC;  // warm 6
                u8* p = (u8*)data;  // warm 6
#pragma nounroll
                do {  // warm 6
                    DestroyElement(p);  // warm 6
                    p += 0xC;  // warm 6
                } while (p != end);  // warm 6
                data = v->mData;  // warm 6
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
                v->mLink = v;  // warm 1
            } else {
                tmp.mLink = &tmp;  // warm 3
                v->mLink = link;  // warm 3
            }
            v->mCount = tmp.mCount;
            v->mCapacity = tmp.mCapacity;
            data = tmp.mData;
            v->mData = data;
        }
        s64 count = v->mCount;
        __builtin_assume(count <= (s64)current);
        if (count != 0) {
            u8* end = (u8*)data + count * 0xC;  // warm 7
            u8* p = (u8*)data;  // warm 7
#pragma nounroll
            do {  // warm 7
                DestroyElement(p);  // warm 7
                p += 0xC;  // warm 7
            } while (p != end);  // warm 7
        }
        v->mCount = 0;
        Reserve(v, n);
    }
    return n;
}
