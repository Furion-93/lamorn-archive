// In-place merge without a buffer (libstdc++'s __merge_without_buffer) over two parallel arrays:
// 16-byte keys {a, b} compared lexicographically and 0x18-byte values, walked by a zip iterator
// {key, value}. Swaps go through Init8DDC0 (iter_swap); the rotate is libc++'s forward rotate.
// Called by itself and the stable sort at 0x7100451380. Names are guesses.
#include "types.h"

struct Key {
    u64 mA;
    u64 mB;
};

struct Value {
    u8 _00[0x18];
};

struct Zip {
    Key* mKey;
    Value* mValue;
};

struct Less {
    u8 mUnused;
};

struct Obj8DDC0;
u64 IterSwap(Zip* a, Zip* b) __asm__("_Z9Init8DDC0P8Obj8DDC0Ph");

void MergeNoBuffer(Key* fk, Value* fv, Key* mk, Value* mv, Key* lk,
                   Value* lv, s64 len1, s64 len2, Less less) __asm__("fn_710008DAC0");

static inline bool KeyLess(const Key& x, const Key& y) {
    return x.mA == y.mA ? x.mB < y.mB : x.mA < y.mA;
}

static inline bool Same(Zip x, Zip y) {
    return x.mKey == y.mKey || x.mValue == y.mValue;
}

static inline Zip Rotate(Zip first, Zip middle, Zip last, s64 tail) {
    if (Same(first, middle) || Same(middle, last)) {
        return Zip{first.mKey + tail, first.mValue + tail};
    }
    Zip i = middle;
    while (true) {
        Zip a = first, b = i;
        IterSwap(&a, &b);
        first.mKey++, first.mValue++;
        i.mKey++, i.mValue++;
        if (Same(i, last)) break;
        if (Same(first, middle)) middle = i;
    }
    Zip r = first;
    if (!Same(first, middle)) {
        i = middle;
        while (true) {
            Zip a = first, b = i;
            IterSwap(&a, &b);
            first.mKey++, first.mValue++;
            i.mKey++, i.mValue++;
            if (Same(i, last)) {
                if (Same(first, middle)) break;
                i = middle;
            } else if (Same(first, middle)) {
                middle = i;
            }
        }
    }
    return r;
}

// 0x710008DAC0
void MergeNoBuffer(Key* fk, Value* fv, Key* mk, Value* mv, Key* lk,
                   Value* lv, s64 len1, s64 len2, Less less) {
    while (len1 != 0 && len2 != 0) {
        if (len1 + len2 == 2) {
            if (KeyLess(*mk, *fk)) {
                Zip a{fk, fv}, b{mk, mv};
                IterSwap(&a, &b);
            }
            return;
        }
        Zip firstCut, secondCut;
        s64 len11, len22;
        if (len1 > len2) {
            len11 = len1 / 2;
            firstCut = Zip{fk + len11, fv + len11};
            Key* k = mk;
            Value* v = mv;
            s64 n = lk - mk;
            while (n > 0) {
                s64 half = (u64)n >> 1;
                if (KeyLess(k[half], *firstCut.mKey)) {
                    k += half + 1;
                    v += half + 1;
                    n -= half + 1;
                } else {
                    n = half;
                }
            }
            secondCut = Zip{k, v};
            len22 = k - mk;
        } else {
            len22 = len2 / 2;
            secondCut = Zip{mk + len22, mv + len22};
            Key* k = fk;
            Value* v = fv;
            s64 n = mk - fk;
            while (n > 0) {
                s64 half = (u64)n >> 1;
                if (KeyLess(*secondCut.mKey, k[half])) {
                    n = half;
                } else {
                    k += half + 1;
                    v += half + 1;
                    n -= half + 1;
                }
            }
            firstCut = Zip{k, v};
            len11 = k - fk;
        }
        Zip newMiddle = Rotate(firstCut, Zip{mk, mv}, secondCut, len22);
        MergeNoBuffer(fk, fv, firstCut.mKey, firstCut.mValue, newMiddle.mKey, newMiddle.mValue, len11,
                      len22, less);
        fk = newMiddle.mKey;
        fv = newMiddle.mValue;
        mk = secondCut.mKey;
        mv = secondCut.mValue;
        len1 -= len11;
        len2 -= len22;
    }
}
