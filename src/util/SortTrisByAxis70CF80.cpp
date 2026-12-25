// Quicksort of triangle indices by the centroid of the triangle along one axis (the average of its
// three vertices' coordinate): ranges of up to 20 go to an insertion sort, longer ones are split around
// the median of first, middle and last (Hoare partition), the left part recursively, the right part in
// the loop (like QuickSortRec1261A80.cpp, with the helpers inlined). Names are guesses.
#include "types.h"

struct TriIndices70CF80 {
    s32 a, b, c;
    s32 _0C;
};

struct Vec3_70CF80 {
    f32 v[3];
};

template <typename T>
struct Array70CF80 {
    s32 mCount;
    s32 mCapacity;
    T* mData;  // 0x08
};

struct TriSortKey70CF80 {
    Array70CF80<TriIndices70CF80>* mTris;   // 0x00
    Array70CF80<Vec3_70CF80>* mVerts;       // 0x08
    const s32* mAxis;                       // 0x10

    f32 Centroid(s32 tri) const {
        const TriIndices70CF80& t = mTris->mData[tri];
        const Vec3_70CF80* v = mVerts->mData;
        s32 axis = *mAxis;
        return (v[t.a].v[axis] + v[t.b].v[axis] + v[t.c].v[axis]) / 3.0f;
    }
    bool Less(s32 x, s32 y) const { return Centroid(x) < Centroid(y); }
};

void SortTrisByAxis70CF80(s32* first, s32* last, TriSortKey70CF80* key);  // 0x710070CF80

// 0x710070CF80
void SortTrisByAxis70CF80(s32* first, s32* last, TriSortKey70CF80* key) {
    if (last - first < 2)
        return;
    for (;;) {
        u64 count = ((uintptr_t)last - (uintptr_t)first) / sizeof(s32);
        if (count <= 20) {
            for (s32* i = first + 1; i < last; ++i) {
                s32 v = *i;
                s32* j = i;
                while (j > first && key->Less(v, j[-1])) {
                    *j = j[-1];
                    --j;
                }
                *j = v;
            }
            return;
        }
        s32* mid = first + count / 2;
        s32* back = last - 1;
        if (key->Less(*mid, *first)) {
            s32 t = *first;
            *first = *mid;
            *mid = t;
        }
        if (key->Less(*back, *mid)) {
            s32 t = *mid;
            *mid = *back;
            *back = t;
            if (key->Less(*mid, *first)) {
                s32 u = *first;
                *first = *mid;
                *mid = u;
            }
        }
        s32 pivot = *mid;
        s32* i = first + 1;
        s32* j = last - 1;
        for (;;) {
            while (key->Less(*i, pivot))
                ++i;
            --j;
            while (key->Less(pivot, *j))
                --j;
            if (!(i < j))
                break;
            s32 t = *i;
            *i = *j;
            *j = t;
            ++i;
        }
        SortTrisByAxis70CF80(first, i, key);
        first = i;
        if (last - first < 2)
            return;
    }
}
