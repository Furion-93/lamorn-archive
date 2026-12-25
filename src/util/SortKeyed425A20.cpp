// Quicksort of two parallel arrays: u32 keys and 0x20-byte values that move with them (median of three,
// Hoare partition, both halves sorted recursively, insertion sort up to 20 elements). A value's copy points
// its first word at itself while its +0x18 is set (inline storage). Two instantiations with their own block
// layouts. Names are guesses.
#include "types.h"

struct Value425A20 {
    void* mPtr;   // 0x00, this when mTag is set
    u64 mUnk08;
    u64 mUnk10;
    u64 mTag;     // 0x18

    Value425A20(const Value425A20& o) : mPtr(o.mPtr), mUnk08(o.mUnk08), mUnk10(o.mUnk10), mTag(o.mTag) {
        if (mTag)
            mPtr = this;  // cold
    }
    Value425A20& operator=(const Value425A20& o) {
        if (this != &o) {
            mPtr = o.mPtr;
            mUnk08 = o.mUnk08;
            mUnk10 = o.mUnk10;
            mTag = o.mTag;
            if (mTag)
                mPtr = this;  // cold
        }
        return *this;
    }
};
static_assert(sizeof(Value425A20) == 0x20);

struct Pair425A20 {
    u32 mKey;
    Value425A20 mValue;
};

// the two arrays as one sequence of (key, value) pairs
struct Zip425A20 {
    u32* k;
    Value425A20* v;

    Zip425A20& operator++() {
        k++;
        v++;
        return *this;
    }
    Zip425A20& operator--() {
        k--;
        v--;
        return *this;
    }
    Zip425A20 operator+(s64 n) const { return {k + n, v + n}; }
    Zip425A20 operator-(s64 n) const { return {k - n, v - n}; }
    bool operator<(const Zip425A20& o) const { return k < o.k; }
    bool operator>(const Zip425A20& o) const { return k > o.k; }
    bool operator>=(const Zip425A20& o) const { return k >= o.k; }
    Pair425A20 Get() const { return {*k, *v}; }
    void Set(const Zip425A20& o) const {
        *k = *o.k;
        *v = *o.v;
    }
    void Set(const Pair425A20& p) const {
        *k = p.mKey;
        *v = p.mValue;
    }
};

// iter_swap of the zip iterators: the keys, then the values
[[gnu::always_inline]] static inline void Swap425A20(Zip425A20 a, Zip425A20 b) {
    u32 tk = *a.k;
    *a.k = *b.k;
    *b.k = tk;
    Value425A20 tv(*a.v);
    *a.v = *b.v;
    *b.v = tv;
}

template <void (*Self)(u32*, Value425A20*, u32*, Value425A20*)>
[[gnu::always_inline]] inline void SortKeyed425A20(u32* k, Value425A20* v, u32* ke, Value425A20* ve) {
    Zip425A20 first{k, v}, last{ke, ve};
    s64 n = ke - k;
    if (n < 2)
        return;
    if (n <= 20) {
        for (Zip425A20 it = first + 1; it < last; ++it) {
            Pair425A20 t = it.Get();
            Zip425A20 j = it;
            for (; j > first && t.mKey < j.k[-1]; --j)
                j.Set(j - 1);
            j.Set(t);
        }
        return;
    }
    Zip425A20 mid = first + (n >> 1);
    if (*mid.k < *first.k)
        Swap425A20(first, mid);
    if (last.k[-1] < *mid.k) {
        Pair425A20 t = (last - 1).Get();
        (last - 1).Set(mid);
        if (t.mKey < *first.k) {
            mid.Set(first);
            first.Set(t);
        } else {
            mid.Set(t);
        }
    }
    Pair425A20 pivot = mid.Get();
    Zip425A20 i = first;
    Zip425A20 j = last - 2;
    for (;;) {
        do
            ++i;
        while (*i.k < pivot.mKey);
        while (pivot.mKey < *j.k)
            --j;
        if (i >= j)
            break;
        Swap425A20(i, j);
        --j;
    }
    Self(k, v, i.k, i.v);
    Self(i.k, i.v, ke, ve);
}

void SortKeyed425A20(u32* k, Value425A20* v, u32* ke, Value425A20* ve) __asm__("fn_7100425A20");
void SortKeyed43E500(u32* k, Value425A20* v, u32* ke, Value425A20* ve) __asm__("fn_710043E500");

// M (both): block layout and register choice differ. equiv on 12 hand-made array pairs
// (tools/synth/SortKeyed425A20.py, --real --no-step-in --max-insns 2000000): no difference at 91 % / 95 %; a
// wrong threshold, partition start, pivot compare, insertion compare or copy fixup is caught. Generated inputs
// let the key and value arrays overlap, where both compilers may reorder the u32 and u64 accesses (TBAA).
// 0x7100425A20
void SortKeyed425A20(u32* k, Value425A20* v, u32* ke, Value425A20* ve) {
    SortKeyed425A20<SortKeyed425A20>(k, v, ke, ve);
}

// 0x710043E500
void SortKeyed43E500(u32* k, Value425A20* v, u32* ke, Value425A20* ve) {
    SortKeyed425A20<SortKeyed43E500>(k, v, ke, ve);
}
