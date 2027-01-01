// Reserve of vectors whose elements own memory or are copied in parts. Names are guesses.
#include "memory/Alloc.h"
#include "memory/HeapAlloc.h"
#include "types.h"
#include "util/PlacementNew.h"

extern const char kName3A56[] __asm__("g_71013B3A56");
extern const char kNoOwner555[] __asm__("g_710139F555");

template <int N, typename W> struct Packed {
    W m[N];
} __attribute__((packed, aligned(4)));

template <> struct Packed<5, u32> {
    u64 a, b;
    u32 c;
} __attribute__((packed, aligned(4)));

template <typename T> struct Vec {
    s32 mCount, mCapacity;
    T* mItems;
};
typedef Packed<2, u64> Pair16G;

struct Text994 {
    const char* m00;
    u64 m08;
    u64 m10;
};
extern const char kEmpty994[] __asm__("g_71013BF994");
void DestroyStrings856D10(Text994*, Text994*) __asm__("_Z18DestroyStringRangeP6StringS0_");

struct Array3E2064 {
    u32 a, b;
    void* p;
};

struct KeyG {
    u64 a, b, c;
};

struct KeyTailG {
    u64 a, b, c;
    u32 d;
} __attribute__((packed, aligned(4)));
void DestroyBlocks4030(Array3E2064*, Array3E2064*) __asm__("Fn_71008D4030");
void FreeRef9F8F5C(Array3E2064*) __asm__("_Z14FreeRefArray10P10RefArray10");
typedef Packed<0x80, u8> Blob80G;

struct Str40G {
    const char* a;
    u64 b, c;
    Packed<2, u64> d;
};

struct Str32G {
    u32 k;
    u32 unk04;
    const char* a;
    u64 b, c;
};

struct RefPairG {
    struct {
        u32 k;
        u8 f;
    } __attribute__((packed)) k;
    u8 unk05[3];
    u32 a, b;
    void* p;
};

struct Packed12 {
    u64 a;
    u32 b;
} __attribute__((packed, aligned(4)));
void Dtor3E2064(Array3E2064*) __asm__("_ZN2b510Dtor3E2064D1Ev");
void Dtor3FC270(Array3E2064*) __asm__("_ZN21StringPairArray3FC270D2Ev");
void Destroy580800(Str40G*, Str40G*) __asm__("fn_7100580800");
void Destroy809AC0(Str32G*, Str32G*) __asm__("_Z26DestroyStringEntries809AC0P17StringEntry809AC0S0_");
void Destroy16BFA0(RefPairG*, RefPairG*) __asm__("_Z24DestroyRefPairVecs16BFA0P16RefPairVec16BFA0S0_");

struct Elem22A4 {
    Elem22A4(const Elem22A4&) __asm__("Fn_71003E20B0");
    ~Elem22A4() __asm__("Fn_71003E2C30");
    u8 m[0x40];
};
extern const char kEmpty992[] __asm__("g_71013BF992");
extern const u8 kVt768[] __asm__("g_7101787768");

struct BE108 {
    Packed<4, u64> a;
    const void* mVtable;
    Packed<0x2C, u8> e;
    u32 unk54;
};

struct ItemE3F114 {
    KeyG k;
    u32 a, b;
    void* p;
    KeyTailG t;
};
void Reserve008099F4(Vec<Str32G>* self, u64 n) __asm__("Fn_71008099F4");

// 0x71008099F4
[[gnu::cold]] void Reserve008099F4(Vec<Str32G>* self, u64 n) {  // hot 100
    typedef Str32G T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to = (T*)HeapAllocArray(size);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;  // cold
        T* in = from;  // cold
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // cold
            out->k = in->k;  // cold
            out->a = in->a;  // cold
            out->b = in->b;  // cold
            out->c = in->c;  // cold
            in->a = kEmpty994;  // cold
            in->b = 0;  // cold
            in->c = 0;  // cold
        }
        from = self->mItems;  // cold
        asm("");  // cold
        count = self->mCount;  // cold
    } else {
        count = 0;  // count 5
    }
    Destroy809AC0(from, from + count);
    from = self->mItems;
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve00580718(Vec<Str40G>* self, u64 n) __asm__("Fn_7100580718");

// 0x7100580718
[[gnu::cold]] void Reserve00580718(Vec<Str40G>* self, u64 n) {  // hot 100
    typedef Str40G T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to;
    if (size == 0)
        to = nullptr;  // count 5
    else
        to = (T*)HeapAllocArray(size);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;
        T* in = from;
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 5000
            out->a = in->a;  // count 5000
            out->b = in->b;  // count 5000
            out->c = in->c;  // count 5000
            in->a = kEmpty992;  // count 5000
            in->b = 0;  // count 5000
            in->c = 0;  // count 5000
            out->d = in->d;  // count 5000
        }
        from = self->mItems;
        asm("");
        count = self->mCount;
    } else {
        count = 0;  // count 5
    }
    Destroy580800(from, from + count);
    from = self->mItems;
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve0016BEC0(Vec<RefPairG>* self, u64 n) __asm__("Fn_710016BEC0");

// 0x710016BEC0
[[gnu::cold]] void Reserve0016BEC0(Vec<RefPairG>* self, u64 n) {  // hot 100000
    typedef RefPairG T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);  // count 50000
    T* to;  // count 50000
    if (size == 0)  // count 50000
        to = nullptr;  // cold
    else  // count 50000
        to = (T*)HeapAllocArray(size);  // count 50000
    T* from = self->mItems;  // count 50000
    s64 count = self->mCount;  // count 50000
    if (count) {  // count 50000
        T* out = to;  // count 30000
        T* in = from;  // count 30000
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 30000
            out->k = in->k;  // count 30000
            out->a = in->a;  // count 30000
            out->b = in->b;  // count 30000
            out->p = in->p;  // count 30000
            in->a = 0;  // count 30000
            in->b = 0;  // count 30000
            in->p = nullptr;  // count 30000
        }
        from = self->mItems;  // count 30000
        asm("");  // cold
        count = self->mCount;  // count 30000
    } else {
        count = 0;  // cold
    }
    Destroy16BFA0(from, from + count);  // count 50000
    from = self->mItems;  // count 50000
    Free(from);  // count 50000
    self->mItems = to;  // count 50000
    self->mCapacity = (s32)n;  // count 50000
}

void Reserve003E2518(Vec<Array3E2064>* self, u64 n) __asm__("Fn_71003E2518");

// 0x71003E2518
[[gnu::cold]] void Reserve003E2518(Vec<Array3E2064>* self, u64 n) {  // hot 100000
    typedef Array3E2064 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);  // count 100
    T* to = (T*)HeapAllocArray(size);  // count 100
    T* from = self->mItems;  // count 100
    s64 count = self->mCount;  // count 100
    if (count) {  // count 100
        T* out = to;  // count 1
        T* in = from;  // count 1
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 1
            out->a = in->a;  // count 1
            out->b = in->b;  // count 1
            out->p = in->p;  // count 1
            in->a = 0;  // count 1
            in->b = 0;  // count 1
            in->p = nullptr;  // count 1
        }
        from = self->mItems;  // count 1
        if (s64 k = self->mCount) {  // count 1
#pragma nounroll
            for (T *i = from, *e = i + k; i != e; ++i)  // count 1
                Dtor3E2064(i);  // count 1
            from = self->mItems;  // count 1
        }
    }
    Free(from);  // count 100
    self->mItems = to;  // count 100
    self->mCapacity = (s32)n;  // count 100
}

void Reserve003FC098(Vec<Array3E2064>* self, u64 n) __asm__("Fn_71003FC098");

// 0x71003FC098
[[gnu::cold]] void Reserve003FC098(Vec<Array3E2064>* self, u64 n) {  // hot 100000
    typedef Array3E2064 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to = (T*)HeapAllocArray(size);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;  // count 1
        T* in = from;  // count 1
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 1
            out->a = in->a;  // count 1
            out->b = in->b;  // count 1
            out->p = in->p;  // count 1
            in->a = 0;  // count 1
            in->b = 0;  // count 1
            in->p = nullptr;  // count 1
        }
        from = self->mItems;  // count 1
        if (s64 k = self->mCount) {  // count 1
#pragma nounroll
            for (T *i = from, *e = i + k; i != e; ++i)  // count 1
                Dtor3FC270(i);  // count 1
            from = self->mItems;  // count 1
        }
    }
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve00EC13D8(Vec<Packed12>* self, u64 n) __asm__("Fn_7100EC13D8");

// 0x7100EC13D8
[[gnu::cold]] void Reserve00EC13D8(Vec<Packed12>* self, u64 n) {  // hot 100000
    typedef Packed12 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);  // count 5
    T* to;  // count 5
    if (size == 0)  // count 5
        to = nullptr;  // cold
    else  // count 5
        to = (T*)HeapAllocArray(size);  // count 5
    T* from = self->mItems;  // count 5
    s64 count = self->mCount;  // count 5
    if (count) {  // count 5
        T* out = to;  // cold
        T* in = from;  // cold
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // cold
            *out = *in;  // cold
        }
        from = self->mItems;  // cold
    }
    Free(from);  // count 5
    self->mItems = to;  // count 5
    self->mCapacity = (s32)n;  // count 5
}

void Reserve00EFE108(Vec<BE108>* self, u64 n) __asm__("Fn_7100EFE108");

// 0x7100EFE108
[[gnu::cold]] void Reserve00EFE108(Vec<BE108>* self, u64 n) {  // hot 100
    typedef BE108 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to;
    if (size == 0)
        to = nullptr;  // count 5
    else
        to = (T*)AllocTagged(size, 2, 1, 8, kName3A56, kNoOwner555);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;
        T* in = from;
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 5000
            out->a = in->a;  // count 5000
            out->mVtable = kVt768;  // count 5000
            out->e = in->e;  // count 5000
            asm("" : "+r"(out));  // count 5000
        }
        from = self->mItems;
    }
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve003E22A4(Vec<Elem22A4>* self, u64 n) __asm__("Fn_71003E22A4");

// 0x71003E22A4
[[gnu::cold]] void Reserve003E22A4(Vec<Elem22A4>* self, u64 n) {  // hot 100000
    typedef Elem22A4 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to = (T*)HeapAllocArray(size);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;  // count 1
        T* in = from;  // count 1
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 1
            new (out) T(*in);  // count 1
        }
        from = self->mItems;  // count 1
        if (s64 k = self->mCount) {  // count 1
#pragma nounroll
            for (T *i = from, *e = i + k; i != e; ++i)  // count 1
                i->~T();  // count 1
            from = self->mItems;  // count 1
        }
    }
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve00856C28(Vec<Text994>* self, u64 n) __asm__("Fn_7100856C28");

// 0x7100856C28
[[gnu::cold]] void Reserve00856C28(Vec<Text994>* self, u64 n) {  // hot 100000
    typedef Text994 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);  // count 50000
    T* to;  // count 50000
    if (size == 0)  // count 50000
        to = nullptr;  // cold
    else  // count 50000
        to = (T*)AllocTagged(size, 2, 1, 8, kName3A56, kNoOwner555);  // count 50000
    T* from = self->mItems;  // count 50000
    s64 count = self->mCount;  // count 50000
    if (count) {  // count 50000
        T* out = to;  // count 30000
        T* in = from;  // count 30000
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 30000
            out->m00 = in->m00;  // count 30000
            out->m08 = in->m08;  // count 30000
            out->m10 = in->m10;  // count 30000
            in->m00 = kEmpty994;  // count 30000
            in->m08 = 0;  // count 30000
            in->m10 = 0;  // count 30000
        }
        from = self->mItems;  // count 30000
        asm("");  // cold
        count = self->mCount;  // count 30000
    } else {
        count = 0;  // cold
    }
    DestroyStrings856D10(from, from + count);  // count 50000
    from = self->mItems;  // count 50000
    Free(from);  // count 50000
    self->mItems = to;  // count 50000
    self->mCapacity = (s32)n;  // count 50000
}

void Reserve0030DB74(Vec<Text994>* self, u64 n) __asm__("Fn_710030DB74");

// 0x710030DB74
[[gnu::cold]] void Reserve0030DB74(Vec<Text994>* self, u64 n) {  // hot 100
    typedef Text994 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to;
    if (size == 0)
        to = nullptr;  // count 5
    else
        to = (T*)AllocTagged(size, 2, 1, 8, kName3A56, kNoOwner555);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;  // cold
        T* in = from;  // cold
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // cold
            out->m00 = in->m00;  // cold
            out->m08 = in->m08;  // cold
            out->m10 = in->m10;  // cold
            in->m00 = kEmpty994;  // cold
            in->m08 = 0;  // cold
            in->m10 = 0;  // cold
        }
        from = self->mItems;  // cold
        asm("");  // cold
        count = self->mCount;  // cold
    } else {
        count = 0;  // count 5
    }
    DestroyStrings856D10(from, from + count);
    from = self->mItems;
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve008D3F80(Vec<Array3E2064>* self, u64 n) __asm__("Fn_71008D3F80");

// 0x71008D3F80
[[gnu::cold]] void Reserve008D3F80(Vec<Array3E2064>* self, u64 n) {  // hot 100
    typedef Array3E2064 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to = (T*)HeapAllocArray(size);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;
        T* in = from;
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 5000
            out->a = in->a;  // count 5000
            out->b = in->b;  // count 5000
            out->p = in->p;  // count 5000
            in->a = 0;  // count 5000
            in->b = 0;  // count 5000
            in->p = nullptr;  // count 5000
        }
        from = self->mItems;
        asm("");
        count = self->mCount;
    } else {
        count = 0;  // count 5
    }
    DestroyBlocks4030(from, from + count);
    from = self->mItems;
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve003EA870(Vec<Pair16G>* self, u64 n) __asm__("Fn_71003EA870");

// 0x71003EA870
[[gnu::cold]] void Reserve003EA870(Vec<Pair16G>* self, u64 n) {  // hot 100
    typedef Pair16G T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to;
    if (size == 0)
        to = nullptr;  // count 5
    else
        to = (T*)AllocTagged(size, 2, 1, 8, kName3A56, kNoOwner555);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;  // count 1
        T* in = from;  // count 1
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 1
            *out = *in;  // count 1
        }
        from = self->mItems;  // count 1
    }
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve00AAA9A8(Vec<Array3E2064>* self, u64 n) __asm__("Fn_7100AAA9A8");

// 0x7100AAA9A8
[[gnu::cold]] void Reserve00AAA9A8(Vec<Array3E2064>* self, u64 n) {  // hot 100
    typedef Array3E2064 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to;
    if (size == 0)
        to = nullptr;  // count 5
    else
        to = (T*)HeapAllocArray(size);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;  // cold
        T* in = from;  // cold
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // cold
            out->a = in->a;  // cold
            out->b = in->b;  // cold
            out->p = in->p;  // cold
            in->a = 0;  // cold
            in->b = 0;  // cold
            in->p = nullptr;  // cold
        }
        from = self->mItems;  // cold
        if (s64 k = self->mCount) {  // cold
#pragma nounroll
            for (T *i = from, *e = i + k; i != e; ++i) {  // cold
                Free(i->p);  // cold
            }
            from = self->mItems;  // cold
        }
    }
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve009F9298(Vec<Array3E2064>* self, u64 n) __asm__("Fn_71009F9298");

// 0x71009F9298
[[gnu::cold]] void Reserve009F9298(Vec<Array3E2064>* self, u64 n) {  // hot 100
    typedef Array3E2064 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to;
    if (size == 0)
        to = nullptr;  // count 5
    else
        to = (T*)AllocTagged(size, 2, 1, 8, kName3A56, kNoOwner555);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;  // cold
        T* in = from;  // cold
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // cold
            out->a = in->a;  // cold
            out->b = in->b;  // cold
            out->p = in->p;  // cold
            in->a = 0;  // cold
            in->b = 0;  // cold
            in->p = nullptr;  // cold
        }
        from = self->mItems;  // cold
        if (s64 k = self->mCount) {  // cold
#pragma nounroll
            for (T *i = from, *e = i + k; i != e; ++i) {  // cold
                FreeRef9F8F5C(i);  // cold
            }
            from = self->mItems;  // cold
        }
    }
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}

void Reserve0016C910(Vec<Blob80G>* self, u64 n) __asm__("Fn_710016C910");

// 0x710016C910
[[gnu::cold]] void Reserve0016C910(Vec<Blob80G>* self, u64 n) {  // hot 100000
    typedef Blob80G T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);  // count 100
    T* to = (T*)HeapAllocArray(size);  // count 100
    T* from = self->mItems;  // count 100
    s64 count = self->mCount;  // count 100
    if (count) {  // count 100
        T* out = to;  // count 1
        T* in = from;  // count 1
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 1
            *out = *in;  // count 1
        }
        from = self->mItems;  // count 1
    }
    Free(from);  // count 100
    self->mItems = to;  // count 100
    self->mCapacity = (s32)n;  // count 100
}

void Reserve00E3F114(Vec<ItemE3F114>* self, u64 n) __asm__("Fn_7100E3F114");

// 0x7100E3F114
[[gnu::cold]] void Reserve00E3F114(Vec<ItemE3F114>* self, u64 n) {  // hot 100000
    typedef ItemE3F114 T;
    if ((u64)(s64)self->mCapacity >= n)
        return;
    u64 size = n * sizeof(T);
    T* to = (T*)HeapAllocArray(size);
    T* from = self->mItems;
    s64 count = self->mCount;
    if (count) {
        T* out = to;  // count 1
        T* in = from;  // count 1
#pragma nounroll
        for (T* e = in + count; in != e; ++in, ++out) {  // count 1
            out->k = in->k;  // count 1
            out->a = in->a;  // count 1
            out->b = in->b;  // count 1
            out->p = in->p;  // count 1
            in->a = 0;  // count 1
            in->b = 0;  // count 1
            in->p = nullptr;  // count 1
            out->t = in->t;  // count 1
        }
        from = self->mItems;  // count 1
        if (s64 k = self->mCount) {  // count 1
#pragma nounroll
            for (T *i = from, *e = i + k; i != e; ++i) {  // count 1
                Free(i->p);  // count 1
            }
            from = self->mItems;  // count 1
        }
    }
    Free(from);
    self->mItems = to;
    self->mCapacity = (s32)n;
}
