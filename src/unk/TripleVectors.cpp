// A record of three heap vectors (0x18-byte records, 0x14-byte records, shared pointers) and its
// copy constructor. Names are guesses.
#include "memory/Alloc.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"

struct Rec18 {
    u64 v[3];
};
struct Rec14 {
    u32 v[5];
};

template <typename T>
struct CopyVec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

typedef CopyVec<Rec18> VecA;
typedef CopyVec<Rec14> VecB;
typedef CopyVec<TSharedPtr<void>> VecC;

struct TripleVectors {
    VecA mVecA;  // 0x00
    VecB mVecB;  // 0x10
    VecC mVecC;  // 0x20

    TripleVectors(const TripleVectors& o);  // 0x71003619BC
};

// M: the three allocation blocks are not grouped ahead of the copy loops as in the original
// 0x71003619BC
TripleVectors::TripleVectors(const TripleVectors& o) {
    {
        VecA& d = mVecA;  // hot 100000
        const VecA& s = o.mVecA;
        d.mCount = s.mCount;
        s32 cap = s.mCapacity;
        d.mData = nullptr;
        d.mCapacity = cap;
        if ((s.mCount | s.mCapacity) != 0) {
            Rec18* data;  // cold
            if (cap)  // cold
                data = (Rec18*)operator new[](cap * sizeof(Rec18), "NA(0)", nullptr);  // cold
            else  // cold
                data = nullptr;  // cold
            d.mData = data;  // cold
            if (d.mCount != 0) {  // cold
                const Rec18* src = s.mData;  // cold
#pragma nounroll
                for (s64 n = d.mCount; n != 0; n--)  // cold
                    new (data++) Rec18(*src++);  // cold
            }  // cold
        }
    }
    {
        VecB& d = mVecB;
        const VecB& s = o.mVecB;
        d.mCount = s.mCount;
        s32 cap = s.mCapacity;
        d.mData = nullptr;
        d.mCapacity = cap;
        if ((s.mCount | s.mCapacity) != 0) {
            Rec14* data;  // cold
            if (cap)  // cold
                data = (Rec14*)operator new[](cap * sizeof(Rec14), "NA(0)", nullptr);  // cold
            else  // cold
                data = nullptr;  // cold
            d.mData = data;  // cold
            if (d.mCount != 0) {  // cold
                const Rec14* src = s.mData;  // cold
#pragma nounroll
                for (s64 n = d.mCount; n != 0; n--)  // cold
                    new (data++) Rec14(*src++);  // cold
            }  // cold
        }
    }
    {
        VecC& d = mVecC;
        const VecC& s = o.mVecC;
        d.mCount = s.mCount;
        s32 cap = s.mCapacity;
        d.mData = nullptr;
        d.mCapacity = cap;
        if ((s.mCount | s.mCapacity) != 0) {
            TSharedPtr<void>* data;  // cold
            if (cap)  // cold
                data = (TSharedPtr<void>*)operator new[](cap * sizeof(TSharedPtr<void>), "NA(0)", nullptr);  // cold
            else  // cold
                data = nullptr;  // cold
            d.mData = data;  // cold
            if (d.mCount != 0) {  // cold
                const TSharedPtr<void>* src = s.mData;  // cold
#pragma nounroll
                for (s64 n = d.mCount; n != 0; n--)  // cold
                    new (data++) TSharedPtr<void>(*src++);  // cold
            }  // cold
        }
    }
}
