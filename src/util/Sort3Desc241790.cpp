// three-element insertion network (std::sort helper) for pointers ordered by descending float at +0x34.
// Names are guesses.
#include "types.h"

struct SortItemF34_241790 {
    u8 unk00[0x34];
    f32 mKey;  // 0x34
};

namespace {

inline bool Greater(SortItemF34_241790* const* a, SortItemF34_241790* const* b) {
    return (*a)->mKey > (*b)->mKey;
}

inline void Swap(SortItemF34_241790** a, SortItemF34_241790** b) {
    SortItemF34_241790* t = *a;
    *a = *b;
    *b = t;
}

}  // namespace

void Sort3Desc241790(SortItemF34_241790** a, SortItemF34_241790** b, SortItemF34_241790** c);  // 0x7100241790

// 0x7100241790
[[gnu::cold]] void Sort3Desc241790(SortItemF34_241790** a, SortItemF34_241790** b, SortItemF34_241790** c) {
    if (Greater(b, a))
        Swap(a, b);
    if (Greater(c, b)) {
        SortItemF34_241790* t = *c;
        *c = *b;
        if (t->mKey > (*a)->mKey) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for pointers ordered by ascending s32 at +8
struct SortItemS8_46A8E0 {
    u8 unk00[8];
    s32 mKey;  // 0x08
};

void Sort3Asc46A8E0(SortItemS8_46A8E0** a, SortItemS8_46A8E0** b, SortItemS8_46A8E0** c);  // 0x710046A8E0

// 0x710046A8E0
[[gnu::cold]] void Sort3Asc46A8E0(SortItemS8_46A8E0** a, SortItemS8_46A8E0** b, SortItemS8_46A8E0** c) {
    if ((*b)->mKey < (*a)->mKey) {
        SortItemS8_46A8E0* t = *a;
        *a = *b;
        *b = t;
    }
    if ((*c)->mKey < (*b)->mKey) {
        SortItemS8_46A8E0* t = *c;
        *c = *b;
        if (t->mKey < (*a)->mKey) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 8-byte (id, f32 key) pairs ordered by ascending key
struct SortPair299540 {
    u32 mId;
    f32 mKey;  // 0x04
};

void Sort3Pairs299540(SortPair299540* a, SortPair299540* b, SortPair299540* c);  // 0x7100299540

// 0x7100299540
[[gnu::cold]] void Sort3Pairs299540(SortPair299540* a, SortPair299540* b, SortPair299540* c) {
    if (b->mKey < a->mKey) {
        SortPair299540 t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey < b->mKey) {
        SortPair299540 t = *c;
        *c = *b;
        if (a->mKey > t.mKey) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 16-byte records ordered by descending s32 at +0xC
struct SortRec235D40 {
    u64 mUnk00;
    u32 mUnk08;
    s32 mKey;  // 0x0C
};

void Sort3Rec235D40(SortRec235D40* a, SortRec235D40* b, SortRec235D40* c);  // 0x7100235D40

// 0x7100235D40
[[gnu::cold]] void Sort3Rec235D40(SortRec235D40* a, SortRec235D40* b, SortRec235D40* c) {
    if (b->mKey > a->mKey) {
        SortRec235D40 t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey > b->mKey) {
        SortRec235D40 t = *c;
        *c = *b;
        if (t.mKey > a->mKey) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 6-byte (s32 key, u16 value) records ordered by ascending key
struct SortRec139E50 {
    s32 mKey;
    u16 mValue;  // 0x04

    SortRec139E50(const SortRec139E50&) = default;
    SortRec139E50& operator=(const SortRec139E50& o) {
        __builtin_memcpy(this, &o, 6);
        return *this;
    }
};

void Sort3Rec139E50(SortRec139E50* a, SortRec139E50* b, SortRec139E50* c);  // 0x7100139E50

// The copy assignment copies 6 bytes (the size without tail padding), so the keys are reloaded.
// 0x7100139E50
[[gnu::cold]] void Sort3Rec139E50(SortRec139E50* a, SortRec139E50* b, SortRec139E50* c) {
    if (b->mKey < a->mKey) {
        SortRec139E50 t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey < b->mKey) {
        SortRec139E50 t = *c;
        *c = *b;
        if (a->mKey > t.mKey) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 4-byte (id, s16 key) records ordered by ascending key, copied as words
union SortRecDB7FC0 {
    u32 mBits;
    struct {
        u16 mId;
        s16 mKey;  // 0x02
    };
};

void Sort3RecDB7FC0(SortRecDB7FC0* a, SortRecDB7FC0* b, SortRecDB7FC0* c);  // 0x7100DB7FC0

// 0x7100DB7FC0
[[gnu::cold]] void Sort3RecDB7FC0(SortRecDB7FC0* a, SortRecDB7FC0* b, SortRecDB7FC0* c) {
    if (b->mKey < a->mKey) {
        u32 t = a->mBits;
        a->mBits = b->mBits;
        b->mBits = t;
    }
    if (c->mKey < b->mKey) {
        u32 t = c->mBits;
        c->mBits = b->mBits;
        if (a->mKey > (s16)(t >> 16)) {
            b->mBits = a->mBits;
            a->mBits = t;
        } else {
            b->mBits = t;
        }
    }
}

// --- the same network for 8-byte (id, u32 key) records with a non-strict key compare, copied as words
union SortRec12EB300 {
    u64 mBits;
    struct {
        u32 mId;
        u32 mKey;  // 0x04
    };
};

void Sort3Rec12EB300(SortRec12EB300* a, SortRec12EB300* b, SortRec12EB300* c);  // 0x71012EB300

// 0x71012EB300
[[gnu::cold]] void Sort3Rec12EB300(SortRec12EB300* a, SortRec12EB300* b, SortRec12EB300* c) {
    if (!(b->mKey > a->mKey)) {
        u64 t = a->mBits;
        a->mBits = b->mBits;
        b->mBits = t;
    }
    if (!(c->mKey > b->mKey)) {
        u64 t = c->mBits;
        u32 key = (u32)(t >> 32);
        c->mBits = b->mBits;
        if (a->mKey >= key) {
            b->mBits = a->mBits;
            a->mBits = t;
        } else {
            b->mBits = t;
        }
    }
}

// --- the same network for float pairs ordered by x, then y
struct SortPairF32_323D70 {
    f32 x;
    f32 y;
};

namespace {

inline bool PairLess323D70(const SortPairF32_323D70& a, const SortPairF32_323D70& b) {
    return a.x < b.x || (a.x == b.x && a.y < b.y);
}

}  // namespace

void Sort3Pair323D70(SortPairF32_323D70* a, SortPairF32_323D70* b, SortPairF32_323D70* c);  // 0x7100323D70

// M: clang merges the x/y compares with fccmp; the original branches on each compare.
// 0x7100323D70
[[gnu::cold]] void Sort3Pair323D70(SortPairF32_323D70* a, SortPairF32_323D70* b, SortPairF32_323D70* c) {
    if (PairLess323D70(*b, *a)) {
        SortPairF32_323D70 t = *a;
        *a = *b;
        *b = t;
    }
    if (PairLess323D70(*c, *b)) {
        SortPairF32_323D70 t = *c;
        *c = *b;
        if (PairLess323D70(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for {key, value} pairs ordered by value, then key
struct SortKeyValue1CEEE0 {
    u32 key;
    f32 value;
};

namespace {

inline bool KeyValueLess1CEEE0(const SortKeyValue1CEEE0& a, const SortKeyValue1CEEE0& b) {
    f32 av = a.value;
    f32 bv = b.value;
    u32 ak = a.key;
    u32 bk = b.key;
    bool keyLess = ak < bk;
    bool valueLess = av < bv;
    return av != bv ? valueLess : keyLess;
}

}  // namespace

void Sort3KeyValue1CEEE0(SortKeyValue1CEEE0* a, SortKeyValue1CEEE0* b, SortKeyValue1CEEE0* c);  // 0x71001CEEE0

// M: the original keeps the middle item's key/value in registers across the first swap.
// 0x71001CEEE0
[[gnu::cold]] void Sort3KeyValue1CEEE0(SortKeyValue1CEEE0* a, SortKeyValue1CEEE0* b, SortKeyValue1CEEE0* c) {
    if (KeyValueLess1CEEE0(*b, *a)) {
        SortKeyValue1CEEE0 t = *a;
        *a = *b;
        *b = t;
    }
    if (KeyValueLess1CEEE0(*c, *b)) {
        SortKeyValue1CEEE0 t = *c;
        *c = *b;
        if (KeyValueLess1CEEE0(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 28-byte records ordered by ascending s32 at +4
struct SortRec0DD5D0 {
    u32 mUnk00;
    s32 mKey;  // 0x04
    u32 mUnk08[5];
};

void Sort3Rec0DD5D0(SortRec0DD5D0* a, SortRec0DD5D0* b, SortRec0DD5D0* c);  // 0x71000DD5D0

// 0x71000DD5D0
[[gnu::cold]] void Sort3Rec0DD5D0(SortRec0DD5D0* a, SortRec0DD5D0* b, SortRec0DD5D0* c) {
    if (b->mKey < a->mKey) {
        SortRec0DD5D0 t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey < b->mKey) {
        SortRec0DD5D0 t = *c;
        *c = *b;
        if (t.mKey < a->mKey) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 12-byte records ordered by f32 key at +4, then s32 at +8
struct SortRec24D290 {
    u32 mId;
    f32 mKey;  // 0x04
    s32 mSub;  // 0x08
};

namespace {

inline bool RecLess24D290(SortRec24D290 a, SortRec24D290 b) {
    return a.mKey < b.mKey || (a.mKey == b.mKey && a.mSub < b.mSub);
}

}  // namespace

void Sort3Rec24D290(SortRec24D290* a, SortRec24D290* b, SortRec24D290* c);  // 0x710024D290

// m: the original places the early-out ret before the second swap block.
// 0x710024D290
[[gnu::cold]] void Sort3Rec24D290(SortRec24D290* a, SortRec24D290* b, SortRec24D290* c) {
    if (RecLess24D290(*b, *a)) {
        SortRec24D290 t = *a;
        *a = *b;
        *b = t;
    }
    if (RecLess24D290(*c, *b)) {
        SortRec24D290 t = *c;
        *c = *b;
        if (RecLess24D290(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 28-byte records ordered by ascending f32 at +0
struct SortRec2759C0 {
    f32 mKey;
    u32 mUnk04[6];
};

void Sort3Rec2759C0(SortRec2759C0* a, SortRec2759C0* b, SortRec2759C0* c);  // 0x71002759C0

// 0x71002759C0
[[gnu::cold]] void Sort3Rec2759C0(SortRec2759C0* a, SortRec2759C0* b, SortRec2759C0* c) {
    if (b->mKey < a->mKey) {
        SortRec2759C0 t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey < b->mKey) {
        SortRec2759C0 t = *c;
        *c = *b;
        if (t.mKey < a->mKey) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 16-byte records ordered by descending f32 at +0xC
struct SortRecE8F0C0 {
    u64 mUnk00;
    u32 mUnk08;
    f32 mKey;  // 0x0C
};

void Sort3RecE8F0C0(SortRecE8F0C0* a, SortRecE8F0C0* b, SortRecE8F0C0* c);  // 0x7100E8F0C0

// 0x7100E8F0C0
[[gnu::cold]] void Sort3RecE8F0C0(SortRecE8F0C0* a, SortRecE8F0C0* b, SortRecE8F0C0* c) {
    if (b->mKey > a->mKey) {
        SortRecE8F0C0 t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey > b->mKey) {
        SortRecE8F0C0 t = *c;
        *c = *b;
        if (t.mKey > a->mKey) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 8-byte (u32 key, value) records ordered by ascending key, copied as words
union SortRec7C9F10 {
    u64 mBits;
    struct {
        u32 mKey;
        u32 mValue;  // 0x04
    };
};

void Sort3Rec7C9F10(SortRec7C9F10* a, SortRec7C9F10* b, SortRec7C9F10* c);  // 0x71007C9F10

// 0x71007C9F10
[[gnu::cold]] void Sort3Rec7C9F10(SortRec7C9F10* a, SortRec7C9F10* b, SortRec7C9F10* c) {  // hot
    if (b->mKey < a->mKey) {
        u64 t = a->mBits;
        a->mBits = b->mBits;
        b->mBits = t;
    }
    if (c->mKey < b->mKey) {
        u64 t = c->mBits;
        c->mBits = b->mBits;
        SortRec7C9F10* j = b;
        if ((u32)t < a->mKey) {
            j->mBits = a->mBits;  // warm 10
            j = a;  // warm 10
        }
        j->mBits = t;
    }
}

// --- the same network for 20-byte records ordered by descending x at +0xC, by ascending y at +0x10
// when the x values are closer than 1e-5
struct SortRec1262FF0 {
    u32 mUnk00[3];
    f32 x;  // 0x0C
    f32 y;  // 0x10
};

namespace {

inline bool RecLess1262FF0(const SortRec1262FF0& a, const SortRec1262FF0& b) {
    if (__builtin_fabsf(a.x - b.x) < 1e-5f)
        return a.y < b.y;
    return a.x > b.x;
}

}  // namespace

void Sort3Rec1262FF0(SortRec1262FF0* a, SortRec1262FF0* b, SortRec1262FF0* c) __asm__("Fn_7101262FF0");

// 0x7101262FF0
[[gnu::cold]] void Sort3Rec1262FF0(SortRec1262FF0* a, SortRec1262FF0* b, SortRec1262FF0* c) {
    if (RecLess1262FF0(*b, *a)) {
        SortRec1262FF0 t = *a;
        *a = *b;
        *b = t;
    }
    if (RecLess1262FF0(*c, *b)) {
        SortRec1262FF0 t = *c;
        *c = *b;
        if (RecLess1262FF0(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// insertion sort of SortRec1262FF0 records (first + 1 .. last) with the same order
// M: the original copies a record with ldp/ldr from the previous slot and keeps the key floats in
// swapped registers
void InsertionSortRec1262F30(SortRec1262FF0* first, SortRec1262FF0* last) __asm__("Fn_7101262F30");

// 0x7101262F30
[[gnu::cold]] void InsertionSortRec1262F30(SortRec1262FF0* first, SortRec1262FF0* last) {
    for (SortRec1262FF0* i = first + 1; i < last; ++i) {
        SortRec1262FF0 t = *i;
        SortRec1262FF0* j = i;
        while (j > first && RecLess1262FF0(t, j[-1])) {
            SortRec1262FF0* k = j - 1;
            *j = *k;
            j = k;
        }
        *j = t;
    }
}

// --- the same network for 12-byte records (x at +4, y at +8)
struct SortRec986550 {
    u32 mUnk00;
    f32 x;  // 0x04
    f32 y;  // 0x08
};

namespace {

inline bool RecLess986550(const SortRec986550& a, const SortRec986550& b) {
    if (__builtin_fabsf(a.x - b.x) < 1e-5f)
        return a.y < b.y;
    return a.x > b.x;
}

}  // namespace

// M: the original stores x and y of the last copy with two str (no stp)
void Sort3Rec986550(SortRec986550* a, SortRec986550* b, SortRec986550* c) __asm__("Fn_7100986550");

// 0x7100986550
[[gnu::cold]] void Sort3Rec986550(SortRec986550* a, SortRec986550* b, SortRec986550* c) {
    if (RecLess986550(*b, *a)) {
        SortRec986550 t = *a;
        *a = *b;
        *b = t;
    }
    if (RecLess986550(*c, *b)) {
        SortRec986550 t = *c;
        *c = *b;
        if (RecLess986550(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}
