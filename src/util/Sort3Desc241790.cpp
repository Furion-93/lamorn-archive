// three-element insertion network (std::sort helper) for pointers ordered by descending float at +0x34.
// Names are guesses.
#include "types.h"

struct SortItemF34 {
    u8 unk00[0x34];
    f32 mKey;  // 0x34
};

namespace {

inline bool Greater(SortItemF34* const* a, SortItemF34* const* b) {
    return (*a)->mKey > (*b)->mKey;
}

inline void Swap(SortItemF34** a, SortItemF34** b) {
    SortItemF34* t = *a;
    *a = *b;
    *b = t;
}

}  // namespace

void Sort3Desc(SortItemF34** a, SortItemF34** b, SortItemF34** c)
    __asm__("_Z15Sort3Desc241790PP18SortItemF34_241790S1_S1_");  // 0x7100241790

// 0x7100241790
[[gnu::cold]] void Sort3Desc(SortItemF34** a, SortItemF34** b, SortItemF34** c) {
    if (Greater(b, a))
        Swap(a, b);
    if (Greater(c, b)) {
        SortItemF34* t = *c;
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
struct SortItemS8 {
    u8 unk00[8];
    s32 mKey;  // 0x08
};

void Sort3Asc(SortItemS8** a, SortItemS8** b, SortItemS8** c)
    __asm__("_Z14Sort3Asc46A8E0PP17SortItemS8_46A8E0S1_S1_");  // 0x710046A8E0

// 0x710046A8E0
[[gnu::cold]] void Sort3Asc(SortItemS8** a, SortItemS8** b, SortItemS8** c) {
    if ((*b)->mKey < (*a)->mKey) {
        SortItemS8* t = *a;
        *a = *b;
        *b = t;
    }
    if ((*c)->mKey < (*b)->mKey) {
        SortItemS8* t = *c;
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
struct SortPair {
    u32 mId;
    f32 mKey;  // 0x04
};

void Sort3Pairs(SortPair* a, SortPair* b, SortPair* c)
    __asm__("_Z16Sort3Pairs299540P14SortPair299540S0_S0_");  // 0x7100299540

// 0x7100299540
[[gnu::cold]] void Sort3Pairs(SortPair* a, SortPair* b, SortPair* c) {
    if (b->mKey < a->mKey) {
        SortPair t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey < b->mKey) {
        SortPair t = *c;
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
struct SortRec16Int {
    u64 mUnk00;
    u32 mUnk08;
    s32 mKey;  // 0x0C
};

void Sort3Rec(SortRec16Int* a, SortRec16Int* b, SortRec16Int* c)
    __asm__("_Z14Sort3Rec235D40P13SortRec235D40S0_S0_");  // 0x7100235D40

// 0x7100235D40
[[gnu::cold]] void Sort3Rec(SortRec16Int* a, SortRec16Int* b, SortRec16Int* c) {
    if (b->mKey > a->mKey) {
        SortRec16Int t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey > b->mKey) {
        SortRec16Int t = *c;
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
struct SortKeyValue16 {
    s32 mKey;
    u16 mValue;  // 0x04

    SortKeyValue16(const SortKeyValue16&) = default;
    SortKeyValue16& operator=(const SortKeyValue16& o) {
        __builtin_memcpy(this, &o, 6);
        return *this;
    }
};

void Sort3Rec(SortKeyValue16* a, SortKeyValue16* b, SortKeyValue16* c)
    __asm__("_Z14Sort3Rec139E50P13SortRec139E50S0_S0_");  // 0x7100139E50

// The copy assignment copies 6 bytes (the size without tail padding), so the keys are reloaded.
// 0x7100139E50
[[gnu::cold]] void Sort3Rec(SortKeyValue16* a, SortKeyValue16* b, SortKeyValue16* c) {
    if (b->mKey < a->mKey) {
        SortKeyValue16 t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey < b->mKey) {
        SortKeyValue16 t = *c;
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
union SortIdKey16 {
    u32 mBits;
    struct {
        u16 mId;
        s16 mKey;  // 0x02
    };
};

void Sort3Rec(SortIdKey16* a, SortIdKey16* b, SortIdKey16* c)
    __asm__("_Z14Sort3RecDB7FC0P13SortRecDB7FC0S0_S0_");  // 0x7100DB7FC0

// 0x7100DB7FC0
[[gnu::cold]] void Sort3Rec(SortIdKey16* a, SortIdKey16* b, SortIdKey16* c) {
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
union SortIdKey32 {
    u64 mBits;
    struct {
        u32 mId;
        u32 mKey;  // 0x04
    };
};

void Sort3Rec(SortIdKey32* a, SortIdKey32* b, SortIdKey32* c)
    __asm__("_Z15Sort3Rec12EB300P14SortRec12EB300S0_S0_");  // 0x71012EB300

// 0x71012EB300
[[gnu::cold]] void Sort3Rec(SortIdKey32* a, SortIdKey32* b, SortIdKey32* c) {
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
struct SortPairF32 {
    f32 x;
    f32 y;
};

namespace {

inline bool PairLess(const SortPairF32& a, const SortPairF32& b) {
    return a.x < b.x || (a.x == b.x && a.y < b.y);
}

}  // namespace

void Sort3Pair(SortPairF32* a, SortPairF32* b, SortPairF32* c)
    __asm__("_Z15Sort3Pair323D70P18SortPairF32_323D70S0_S0_");  // 0x7100323D70

// M: clang merges the x/y compares with fccmp; the original branches on each compare.
// 0x7100323D70
[[gnu::cold]] void Sort3Pair(SortPairF32* a, SortPairF32* b, SortPairF32* c) {
    if (PairLess(*b, *a)) {
        SortPairF32 t = *a;
        *a = *b;
        *b = t;
    }
    if (PairLess(*c, *b)) {
        SortPairF32 t = *c;
        *c = *b;
        if (PairLess(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for {key, value} pairs ordered by value, then key
struct SortKeyValue {
    u32 key;
    f32 value;
};

namespace {

inline bool KeyValueLess(const SortKeyValue& a, const SortKeyValue& b) {
    f32 av = a.value;
    f32 bv = b.value;
    u32 ak = a.key;
    u32 bk = b.key;
    bool keyLess = ak < bk;
    bool valueLess = av < bv;
    return av != bv ? valueLess : keyLess;
}

}  // namespace

void Sort3KeyValue(SortKeyValue* a, SortKeyValue* b, SortKeyValue* c)
    __asm__("_Z19Sort3KeyValue1CEEE0P18SortKeyValue1CEEE0S0_S0_");  // 0x71001CEEE0

// M: the original keeps the middle item's key/value in registers across the first swap.
// 0x71001CEEE0
[[gnu::cold]] void Sort3KeyValue(SortKeyValue* a, SortKeyValue* b, SortKeyValue* c) {
    if (KeyValueLess(*b, *a)) {
        SortKeyValue t = *a;
        *a = *b;
        *b = t;
    }
    if (KeyValueLess(*c, *b)) {
        SortKeyValue t = *c;
        *c = *b;
        if (KeyValueLess(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// --- the same network for 28-byte records ordered by ascending s32 at +4
struct SortRec28Int {
    u32 mUnk00;
    s32 mKey;  // 0x04
    u32 mUnk08[5];
};

void Sort3Rec(SortRec28Int* a, SortRec28Int* b, SortRec28Int* c)
    __asm__("_Z14Sort3Rec0DD5D0P13SortRec0DD5D0S0_S0_");  // 0x71000DD5D0

// 0x71000DD5D0
[[gnu::cold]] void Sort3Rec(SortRec28Int* a, SortRec28Int* b, SortRec28Int* c) {
    if (b->mKey < a->mKey) {
        SortRec28Int t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey < b->mKey) {
        SortRec28Int t = *c;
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
struct SortRec12KeyIndex {
    u32 mId;
    f32 mKey;  // 0x04
    s32 mSub;  // 0x08
};

namespace {

inline bool RecLess24D290(SortRec12KeyIndex a, SortRec12KeyIndex b) {
    return a.mKey < b.mKey || (a.mKey == b.mKey && a.mSub < b.mSub);
}

}  // namespace

void Sort3Rec(SortRec12KeyIndex* a, SortRec12KeyIndex* b, SortRec12KeyIndex* c)
    __asm__("_Z14Sort3Rec24D290P13SortRec24D290S0_S0_");  // 0x710024D290

// m: the original places the early-out ret before the second swap block.
// 0x710024D290
[[gnu::cold]] void Sort3Rec(SortRec12KeyIndex* a, SortRec12KeyIndex* b, SortRec12KeyIndex* c) {
    if (RecLess24D290(*b, *a)) {
        SortRec12KeyIndex t = *a;
        *a = *b;
        *b = t;
    }
    if (RecLess24D290(*c, *b)) {
        SortRec12KeyIndex t = *c;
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
struct SortRec28Float {
    f32 mKey;
    u32 mUnk04[6];
};

void Sort3Rec(SortRec28Float* a, SortRec28Float* b, SortRec28Float* c)
    __asm__("_Z14Sort3Rec2759C0P13SortRec2759C0S0_S0_");  // 0x71002759C0

// 0x71002759C0
[[gnu::cold]] void Sort3Rec(SortRec28Float* a, SortRec28Float* b, SortRec28Float* c) {
    if (b->mKey < a->mKey) {
        SortRec28Float t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey < b->mKey) {
        SortRec28Float t = *c;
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
struct SortRec16Float {
    u64 mUnk00;
    u32 mUnk08;
    f32 mKey;  // 0x0C
};

void Sort3Rec(SortRec16Float* a, SortRec16Float* b, SortRec16Float* c)
    __asm__("_Z14Sort3RecE8F0C0P13SortRecE8F0C0S0_S0_");  // 0x7100E8F0C0

// 0x7100E8F0C0
[[gnu::cold]] void Sort3Rec(SortRec16Float* a, SortRec16Float* b, SortRec16Float* c) {
    if (b->mKey > a->mKey) {
        SortRec16Float t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mKey > b->mKey) {
        SortRec16Float t = *c;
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
union SortKeyValue32 {
    u64 mBits;
    struct {
        u32 mKey;
        u32 mValue;  // 0x04
    };
};

void Sort3Rec(SortKeyValue32* a, SortKeyValue32* b, SortKeyValue32* c)
    __asm__("_Z14Sort3Rec7C9F10P13SortRec7C9F10S0_S0_");  // 0x71007C9F10

// 0x71007C9F10
[[gnu::cold]] void Sort3Rec(SortKeyValue32* a, SortKeyValue32* b, SortKeyValue32* c) {  // hot
    if (b->mKey < a->mKey) {
        u64 t = a->mBits;
        a->mBits = b->mBits;
        b->mBits = t;
    }
    if (c->mKey < b->mKey) {
        u64 t = c->mBits;
        c->mBits = b->mBits;
        SortKeyValue32* j = b;
        if ((u32)t < a->mKey) {
            j->mBits = a->mBits;  // warm 10
            j = a;  // warm 10
        }
        j->mBits = t;
    }
}

// --- the same network for 20-byte records ordered by descending x at +0xC, by ascending y at +0x10
// when the x values are closer than 1e-5
struct SortRec20Point {
    u32 mUnk00[3];
    f32 x;  // 0x0C
    f32 y;  // 0x10
};

namespace {

inline bool RecLess1262FF0(const SortRec20Point& a, const SortRec20Point& b) {
    if (__builtin_fabsf(a.x - b.x) < 1e-5f)
        return a.y < b.y;
    return a.x > b.x;
}

}  // namespace

void Sort3Rec(SortRec20Point* a, SortRec20Point* b, SortRec20Point* c) __asm__("Fn_7101262FF0");  // 0x7101262FF0

// 0x7101262FF0
[[gnu::cold]] void Sort3Rec(SortRec20Point* a, SortRec20Point* b, SortRec20Point* c) {
    if (RecLess1262FF0(*b, *a)) {
        SortRec20Point t = *a;
        *a = *b;
        *b = t;
    }
    if (RecLess1262FF0(*c, *b)) {
        SortRec20Point t = *c;
        *c = *b;
        if (RecLess1262FF0(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

// insertion sort of SortRec20Point records (first + 1 .. last) with the same order
// M: the original copies a record with ldp/ldr from the previous slot and keeps the key floats in
// swapped registers
void InsertionSortRec(SortRec20Point* first, SortRec20Point* last) __asm__("Fn_7101262F30");

// 0x7101262F30
[[gnu::cold]] void InsertionSortRec(SortRec20Point* first, SortRec20Point* last) {
    for (SortRec20Point* i = first + 1; i < last; ++i) {
        SortRec20Point t = *i;
        SortRec20Point* j = i;
        while (j > first && RecLess1262FF0(t, j[-1])) {
            SortRec20Point* k = j - 1;
            *j = *k;
            j = k;
        }
        *j = t;
    }
}

// --- the same network for 12-byte records (x at +4, y at +8)
struct SortRec12Point {
    u32 mUnk00;
    f32 x;  // 0x04
    f32 y;  // 0x08
};

namespace {

inline bool RecLess986550(const SortRec12Point& a, const SortRec12Point& b) {
    if (__builtin_fabsf(a.x - b.x) < 1e-5f)
        return a.y < b.y;
    return a.x > b.x;
}

}  // namespace

// M: the original stores x and y of the last copy with two str (no stp)
void Sort3Rec(SortRec12Point* a, SortRec12Point* b, SortRec12Point* c) __asm__("Fn_7100986550");  // 0x7100986550

// 0x7100986550
[[gnu::cold]] void Sort3Rec(SortRec12Point* a, SortRec12Point* b, SortRec12Point* c) {
    if (RecLess986550(*b, *a)) {
        SortRec12Point t = *a;
        *a = *b;
        *b = t;
    }
    if (RecLess986550(*c, *b)) {
        SortRec12Point t = *c;
        *c = *b;
        if (RecLess986550(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}
