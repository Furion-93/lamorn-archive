// In-place merge without a buffer (libstdc++'s __merge_without_buffer) over two parallel arrays:
// 16-byte keys {a, b} compared lexicographically and 0x18-byte values, walked by a zip iterator
// {key, value}. Swaps go through Init8DDC0 (iter_swap); the rotate is libc++'s forward rotate.
// Called by itself and the stable sort at 0x7100451380. Names are guesses.
#include "types.h"

struct Key08DAC0 {
    u64 mA;
    u64 mB;
};

struct Value08DAC0 {
    u8 _00[0x18];
};

struct Zip08DAC0 {
    Key08DAC0* mKey;
    Value08DAC0* mValue;
};

struct Less08DAC0 {
    u8 mUnused;
};

struct Obj8DDC0;
u64 IterSwap08DAC0(Zip08DAC0* a, Zip08DAC0* b) __asm__("_Z9Init8DDC0P8Obj8DDC0Ph");

void MergeNoBuffer08DAC0(Key08DAC0* fk, Value08DAC0* fv, Key08DAC0* mk, Value08DAC0* mv, Key08DAC0* lk,
                         Value08DAC0* lv, s64 len1, s64 len2, Less08DAC0 less) __asm__("fn_710008DAC0");

static inline bool KeyLess(const Key08DAC0& x, const Key08DAC0& y) {
    return x.mA == y.mA ? x.mB < y.mB : x.mA < y.mA;
}

static inline bool Same(Zip08DAC0 x, Zip08DAC0 y) {
    return x.mKey == y.mKey || x.mValue == y.mValue;
}

static inline Zip08DAC0 Rotate(Zip08DAC0 first, Zip08DAC0 middle, Zip08DAC0 last, s64 tail) {
    if (Same(first, middle) || Same(middle, last)) {
        return Zip08DAC0{first.mKey + tail, first.mValue + tail};
    }
    Zip08DAC0 i = middle;
    while (true) {
        Zip08DAC0 a = first, b = i;
        IterSwap08DAC0(&a, &b);
        first.mKey++, first.mValue++;
        i.mKey++, i.mValue++;
        if (Same(i, last)) break;
        if (Same(first, middle)) middle = i;
    }
    Zip08DAC0 r = first;
    if (!Same(first, middle)) {
        i = middle;
        while (true) {
            Zip08DAC0 a = first, b = i;
            IterSwap08DAC0(&a, &b);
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
void MergeNoBuffer08DAC0(Key08DAC0* fk, Value08DAC0* fv, Key08DAC0* mk, Value08DAC0* mv, Key08DAC0* lk,
                         Value08DAC0* lv, s64 len1, s64 len2, Less08DAC0 less) {
    while (len1 != 0 && len2 != 0) {
        if (len1 + len2 == 2) {
            if (KeyLess(*mk, *fk)) {
                Zip08DAC0 a{fk, fv}, b{mk, mv};
                IterSwap08DAC0(&a, &b);
            }
            return;
        }
        Zip08DAC0 firstCut, secondCut;
        s64 len11, len22;
        if (len1 > len2) {
            len11 = len1 / 2;
            firstCut = Zip08DAC0{fk + len11, fv + len11};
            Key08DAC0* k = mk;
            Value08DAC0* v = mv;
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
            secondCut = Zip08DAC0{k, v};
            len22 = k - mk;
        } else {
            len22 = len2 / 2;
            secondCut = Zip08DAC0{mk + len22, mv + len22};
            Key08DAC0* k = fk;
            Value08DAC0* v = fv;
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
            firstCut = Zip08DAC0{k, v};
            len11 = k - fk;
        }
        Zip08DAC0 newMiddle = Rotate(firstCut, Zip08DAC0{mk, mv}, secondCut, len22);
        MergeNoBuffer08DAC0(fk, fv, firstCut.mKey, firstCut.mValue, newMiddle.mKey, newMiddle.mValue, len11,
                            len22, less);
        fk = newMiddle.mKey;
        fv = newMiddle.mValue;
        mk = secondCut.mKey;
        mv = secondCut.mValue;
        len1 -= len11;
        len2 -= len22;
    }
}
