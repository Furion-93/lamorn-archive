// Moves the pending entries of one owner out of the six buckets: an entry whose packed position another
// owner's entry shares is handed to the best of those (highest priority, Fn_71004E1DD8); otherwise, when
// the position lies inside its grid, a cell record (offset, position in the grid, stride) is appended to
// the grid's list of the current frame. Then every entry of the owner is removed from the buckets (keys
// and entries are parallel arrays). Called from Fn_71004E112C. Names are guesses.
// M: equiv REAL-EQUAL on tools/synth/CellLists4E2430.py (--native 0x71004E1DD8), 82 % / 86 % covered: the
// rest is the erase's tail move (none after remove_if) and a push into a list the reserve already grew.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "util/RefCounted.h"
#include "util/VectorInsert.h"  // placement new

void CopyCell(void* dst, const void* src, size_t n) __asm__("memcpy");

// a data pointer and a reference to its owner
struct Handle {
    void* mData;
    TRef<RefCounted> mObj;  // 0x08

    Handle(const Handle& other) : mData(other.mData), mObj(other.mObj) {}
    Handle& operator=(const Handle& other) {
        if (mData != other.mData) {
            mObj.ReleaseRef();
            mData = other.mData;
            mObj.mPtr = other.mObj.mPtr;
            mObj.mPtr->AddRef();
        }
        return *this;
    }
};

struct Entry {
    s32 mPos[3];    // 0x00
    s32 mGrid;      // 0x0C
    Handle mRes;    // 0x10
    u32 mOwner;     // 0x20
    s32 mPriority;  // 0x24
    u8 m28;         // 0x28
    u8 mPending;    // 0x29
};
static_assert(sizeof(Entry) == 0x30);

struct Bucket {
    s32 mKeyCount;
    s32 mKeyCapacity;
    u64* mKeys;  // 0x08, sorted packed positions
    s32 mCount;  // 0x10
    s32 mCapacity;
    Entry* mEntries;  // 0x18
    u64 _20;
};
static_assert(sizeof(Bucket) == 0x28);

struct Grid {
    s32 mMin[3];  // 0x00
    s32 mMax[3];  // 0x0C
    u64 mStride;  // 0x18
    u64 mPitchY;  // 0x20
    u64 mPitchZ;  // 0x28
};
static_assert(sizeof(Grid) == 0x30);

struct Cell {
    u64 m00;
    u64 mOffset;  // 0x08
    u32 mX;       // 0x10
    u32 mY;
    u32 mZ;
    u64 mStride;  // 0x20
};
static_assert(sizeof(Cell) == 0x28);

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

void ReservePodElems(PodElemArray<0x28>* a, u64 count)
    __asm__("_Z21ReservePodElems4E4368P12PodElemArrayILm40EEm");  // 0x71004E4368

struct CellList {
    s32 mCount;
    s32 mCapacity;
    Cell* mData;  // 0x08

    void Reserve(u64 count) {
        if ((u64)mCapacity >= count)
            return;
        u64 size = count * sizeof(Cell);
        Cell* data = size ? (Cell*)AllocTagged(size, 2, 1, 8, "NA(0)", "uint8") : nullptr;
#pragma nounroll
        for (s32 i = 0; i < mCount; i++)
            CopyCell(&data[i], &mData[i], sizeof(Cell));
        HeapFree(mData);
        mData = data;
        mCapacity = count;
    }
    void Push(const Cell& cell) {
        u64 need = (s64)mCount + 1;
        if (need > (u64)(s64)mCapacity) {
            u64 capacity;
            u64 next = (u32)(mCapacity * 2) > 1 ? (s64)(mCapacity * 2) : 1;
#pragma nounroll
            do {
                capacity = next;
                next <<= 1;
            } while (capacity < need);
            Reserve(capacity);
        }
        if (mCount >= mCapacity)
            ReservePodElems((PodElemArray<0x28>*)this, mCapacity ? mCapacity * 2 : 4);
        mData[mCount++] = cell;
    }
};

struct Owner {
    u8 _00[0x28];
    u32 mId;  // 0x28
    u8 _2C[0x38 - 0x2C];
    void* mActive;  // 0x38
};

struct Cells {
    u8 _00[0xF0];
    Bucket mBuckets[6];     // 0xF0
    u8 _1E0[0x240 - 0x1E0];
    Grid mGrids[6];         // 0x240
    CellList mLists[2][6];  // 0x360, per frame
    s32 mFrame;             // 0x420

    void Collect(Owner* owner) __asm__("Fn_71004E2430");  // 0x71004E2430
};

void HandOver(Cells* self, Entry* to) __asm__("Fn_71004E1DD8");  // 0x71004E1DD8

static inline u64 Pack(const s32* pos) {
    return (u64)((pos[0] + 0x100000) & 0x1FFFFF) << 42 | (u64)((pos[1] + 0x100000) & 0x1FFFFF) << 21 |
           (u64)((pos[2] + 0x100000) & 0x1FFFFF);
}

struct KeyRange {
    u64* mBegin;
    u64* mEnd;
};

// all keys equal to `key` in a sorted array
[[gnu::always_inline]] static inline KeyRange FindKeys(u64* first, s64 len, u64 key) {
    while (len > 0) {
        s64 half = (u64)len >> 1;
        u64* mid = first + half;
        if (*mid < key) {
            first = mid + 1;
            len -= half + 1;
        } else if (key < *mid) {
            len = half;
        } else {
            u64* lo = first;
            for (s64 n = mid - first; n > 0;) {
                s64 h = (u64)n >> 1;
                if (lo[h] < key) {
                    lo += h + 1;
                    n -= h + 1;
                } else {
                    n = h;
                }
            }
            u64* hi = mid + 1;
            for (s64 n = first + len - hi; n > 0;) {
                s64 h = (u64)n >> 1;
                if (key < hi[h]) {
                    n = h;
                } else {
                    hi += h + 1;
                    n -= h + 1;
                }
            }
            return {lo, hi};
        }
    }
    return {first, first};
}

// 0x71004E2430
void Cells::Collect(Owner* owner) {
    if (!owner->mActive)
        return;
    u32 id = owner->mId;
    for (Bucket* b = mBuckets; b != mBuckets + 6; ++b) {
        for (Entry *e = b->mEntries, *end = e + b->mCount; e != end; ++e) {
            if (e->mOwner != id || !e->mPending)
                continue;
            // the keys equal to this entry's position
            u64 key = Pack(e->mPos);
            KeyRange same = FindKeys(b->mKeys, b->mKeyCount, key);
            Entry* best = nullptr;
            for (u64* k = same.mBegin; k != same.mEnd; ++k) {
                Entry* other = &b->mEntries[k - b->mKeys];
                if (other->mOwner == id)
                    continue;
                if (!best || other->mPriority > best->mPriority)
                    best = other;
            }
            if (best) {
                e->mPending = 0;
                HandOver(this, best);
                continue;
            }
            Grid* g = &mGrids[e->mGrid];
            if (e->mPos[0] >= g->mMin[0] && e->mPos[0] <= g->mMax[0] && e->mPos[1] >= g->mMin[1] &&
                e->mPos[1] <= g->mMax[1] && e->mPos[2] >= g->mMin[2] && e->mPos[2] <= g->mMax[2]) {
                u32 x, y, z;
                u64 stride, offset;
                {
                    TRef<RefCounted> keep(&gEmptyKeyedObject);
                    x = e->mPos[0] - g->mMin[0];
                    y = e->mPos[1] - g->mMin[1];
                    z = e->mPos[2] - g->mMin[2];
                    stride = g->mStride;
                    offset = (g->mPitchY * y + x + g->mPitchZ * z) * stride;
                }
                Cell cell;
                cell.m00 = 0;
                cell.mOffset = offset;
                cell.mX = x;
                cell.mY = y;
                cell.mZ = z;
                cell.mStride = stride;
                mLists[mFrame][e->mGrid].Push(cell);
            }
            e->mPending = 0;
        }

        // remove the owner's entries (keys and entries in step)
        s64 n = b->mKeyCount;
        s64 out = 0;
        for (; out < n; out++) {
            if (b->mEntries[out].mOwner == id)
                break;
        }
        if (out != n) {
            for (s64 in = out + 1; in != n; in++) {
                if (b->mEntries[in].mOwner == id)
                    continue;
                b->mKeys[out] = b->mKeys[in];
                b->mEntries[out] = b->mEntries[in];
                out++;
            }
        }
        if (out != b->mKeyCount)
            b->mKeyCount = out;
        if (out != b->mCount) {
            Entry* from = &b->mEntries[out];
            Entry* to = &b->mEntries[b->mCount];
            for (Entry* p = from; p != to; ++p)
                p->mRes.mObj.~TRef<RefCounted>();
            s64 at = from - b->mEntries;
            for (Entry* p = to; p != b->mEntries + b->mCount; ++p, ++at) {
                new (&b->mEntries[at]) Entry(*p);
                p->mRes.mObj.~TRef<RefCounted>();
            }
            b->mCount = at;
        }
    }
}
