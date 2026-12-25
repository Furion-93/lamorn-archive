// Reserve of an array of nullable intrusive pointers (count at +0x10, the last release calls vtable
// slot 1): moved into the new buffer, the old slots released and cleared. Names are guesses.
#include "memory/Alloc.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

struct Counted49CDC8 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
    u64 unk08;
    s32 mRefCount;  // 0x10
};

struct RefPtrArray49CDC8 {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    Counted49CDC8** mData;    // 0x08
};

void ReserveRefPtrs49CDC8(RefPtrArray49CDC8* a, u64 count);  // 0x710049CDC8

// 0x710049CDC8
[[gnu::cold]] void ReserveRefPtrs49CDC8(RefPtrArray49CDC8* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    u64 bytes = count * sizeof(Counted49CDC8*);
    Counted49CDC8** data;
    if (bytes) {
        data = (Counted49CDC8**)operator new[](bytes, "NA(0)", nullptr);
    } else {
        data = nullptr;  // warm 1
        __asm__ volatile("");  // warm 1
    }
    Counted49CDC8** old = a->mData;
    if (a->mCount != 0) {
        s64 left = a->mCount * (s32)sizeof(Counted49CDC8*);  // warm 2
        Counted49CDC8** dst = data;  // warm 2
        Counted49CDC8** src = old;  // warm 2
        do {  // warm 2
            Counted49CDC8* p = *src;  // warm 2
            *src++ = nullptr;  // warm 2
            *dst++ = p;  // warm 2
        } while ((left -= sizeof(Counted49CDC8*)) != 0);  // warm 2
        old = a->mData;  // warm 2
        if (a->mCount != 0) {  // warm 2
            for (Counted49CDC8 **it = old, **end = old + a->mCount; it != end; ++it) {  // hot 100000
                if (Counted49CDC8* p = *it) {  // warm 2000
                    if (__atomic_sub_fetch(&p->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 2000
                        p->Destroy();  // warm 400
                    *it = nullptr;  // warm 2000
                }
                it = Opaque(it);  // warm 2000
            }
            old = a->mData;  // warm 2
        }
    }
    Free(old);
    a->mData = data;
    a->mCapacity = count;
}
