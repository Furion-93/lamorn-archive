// Reserve of an array of nullable intrusive pointers (count at +0x10, the last release calls vtable
// slot 1): moved into the new buffer, the old slots released and cleared. Names are guesses.
#include "memory/Alloc.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

struct Counted {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
    u64 unk08;
    s32 mRefCount;  // 0x10
};

struct RefPtrArray {
    s32 mCount;       // 0x00
    s32 mCapacity;    // 0x04
    Counted** mData;  // 0x08
};

void ReserveRefPtrs(RefPtrArray* a, u64 count)
    __asm__("_Z20ReserveRefPtrs49CDC8P17RefPtrArray49CDC8m");  // 0x710049CDC8

// 0x710049CDC8
[[gnu::cold]] void ReserveRefPtrs(RefPtrArray* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    u64 bytes = count * sizeof(Counted*);
    Counted** data;
    if (bytes) {
        data = (Counted**)operator new[](bytes, "NA(0)", nullptr);
    } else {
        data = nullptr;  // warm 1
        __asm__ volatile("");  // warm 1
    }
    Counted** old = a->mData;
    if (a->mCount != 0) {
        s64 left = a->mCount * (s32)sizeof(Counted*);  // warm 2
        Counted** dst = data;  // warm 2
        Counted** src = old;  // warm 2
        do {  // warm 2
            Counted* p = *src;  // warm 2
            *src++ = nullptr;  // warm 2
            *dst++ = p;  // warm 2
        } while ((left -= sizeof(Counted*)) != 0);  // warm 2
        old = a->mData;  // warm 2
        if (a->mCount != 0) {  // warm 2
            for (Counted **it = old, **end = old + a->mCount; it != end; ++it) {  // hot 100000
                if (Counted* p = *it) {  // warm 2000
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
