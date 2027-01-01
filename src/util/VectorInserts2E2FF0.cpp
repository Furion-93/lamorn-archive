// Inserting into and erasing from vectors with inline or heap storage. Names are guesses.
#include "types.h"
#include "util/CallbackReserve.h"
#include "util/Opaque.h"
#include "util/PlacementNew.h"

struct Elem2E2FF0 {
    u32 m[0x30 / sizeof(u32)];
};

struct Arr2E2FF0 {
    s32 mCount;
    bool mOnHeap;
    struct Inline {
        s32 mCount;
        Elem2E2FF0 mItems[1];
    };
    Inline mInline;
    struct Heap {
        u64 m00;
        Elem2E2FF0* mItems;
    };
};
void Grow2E2FF0(Arr2E2FF0*, s64) __asm__("Fn_71002E30B0");
void Heap2E2FF0(void*, Elem2E2FF0*, s64, const Elem2E2FF0*) __asm__("Fn_71002E428C");
void Inline2E2FF0(void*, Elem2E2FF0*, const Elem2E2FF0*, const Elem2E2FF0*) __asm__("Fn_71002E3138");
void Insert2E2FF0(Arr2E2FF0* self, Elem2E2FF0* at, const Elem2E2FF0* first, const Elem2E2FF0* last) __asm__("Fn_71002E2FF0");

// 0x71002E2FF0
void Insert2E2FF0(Arr2E2FF0* self, Elem2E2FF0* at, const Elem2E2FF0* first, const Elem2E2FF0* last) {
    s64 i = at - *(Elem2E2FF0**)((u8*)self + 0x320);
    s64 n = last - first;  // hot
    self->mCount += (s32)n;
    Grow2E2FF0(self, self->mCount);
    if (self->mOnHeap) {
        Arr2E2FF0::Heap* h = (Arr2E2FF0::Heap*)((u8*)self + 0x310);
        Heap2E2FF0(h, h->mItems + i, n, first);
        *(Elem2E2FF0**)((u8*)self + 0x320) = h->mItems;
    } else {
        Inline2E2FF0(&self->mInline, &self->mInline.mItems[i], first, last);
    }
}

struct ElemF1BCE8 {
    u64 m[0x230 / sizeof(u64)];
};

struct ArrF1BCE8 {
    s32 mCount;
    bool mOnHeap;
    struct Inline {
        s32 mCount;
        ElemF1BCE8 mItems[1];
    };
    Inline mInline;
    struct Heap {
        u64 m00;
        ElemF1BCE8* mItems;
    };
};
void GrowF1BCE8(ArrF1BCE8*, s64) __asm__("Fn_7100BD8050");
void HeapF1BCE8(void*, ElemF1BCE8*, s64, const ElemF1BCE8*) __asm__("Fn_7100F1BEF8");
void InlineF1BCE8(void*, ElemF1BCE8*, const ElemF1BCE8*, const ElemF1BCE8*) __asm__("Fn_7100F1BDB0");
void InsertF1BCE8(ArrF1BCE8* self, ElemF1BCE8* at, const ElemF1BCE8* first, const ElemF1BCE8* last) __asm__("Fn_7100F1BCE8");

// 0x7100F1BCE8
void InsertF1BCE8(ArrF1BCE8* self, ElemF1BCE8* at, const ElemF1BCE8* first, const ElemF1BCE8* last) {
    s64 i = at - *(ElemF1BCE8**)((u8*)self + 0x480);
    s64 n = last - first;
    self->mCount += (s32)n;
    GrowF1BCE8(self, self->mCount);
    if (self->mOnHeap) {
        ArrF1BCE8::Heap* h = (ArrF1BCE8::Heap*)((u8*)self + 0x470);
        HeapF1BCE8(h, h->mItems + i, n, first);
        *(ElemF1BCE8**)((u8*)self + 0x480) = h->mItems;
    } else {
        InlineF1BCE8(&self->mInline, &self->mInline.mItems[i], first, last);
    }
}

struct ElemF1C174 {
    u64 m[0x68 / sizeof(u64)];
};

struct ArrF1C174 {
    s32 mCount;
    bool mOnHeap;
    struct Inline {
        s32 mCount;
        ElemF1C174 mItems[1];
    };
    Inline mInline;
    struct Heap {
        u64 m00;
        ElemF1C174* mItems;
    };
};
void GrowF1C174(ArrF1C174*, s64) __asm__("_ZN10SmallArrayI14DamageResponseLi5EE13MoveToHeapForEm");
void HeapF1C174(void*, ElemF1C174*, s64, const ElemF1C174*) __asm__("Fn_7100F1C324");
void InlineF1C174(void*, ElemF1C174*, const ElemF1C174*, const ElemF1C174*) __asm__("Fn_7100F1C23C");
void InsertF1C174(ArrF1C174* self, ElemF1C174* at, const ElemF1C174* first, const ElemF1C174* last) __asm__("Fn_7100F1C174");

// 0x7100F1C174
void InsertF1C174(ArrF1C174* self, ElemF1C174* at, const ElemF1C174* first, const ElemF1C174* last) {
    s64 i = at - *(ElemF1C174**)((u8*)self + 0x228);
    s64 n = last - first;
    self->mCount += (s32)n;
    GrowF1C174(self, self->mCount);
    if (self->mOnHeap) {
        ArrF1C174::Heap* h = (ArrF1C174::Heap*)((u8*)self + 0x218);
        HeapF1C174(h, h->mItems + i, n, first);
        *(ElemF1C174**)((u8*)self + 0x228) = h->mItems;
    } else {
        InlineF1C174(&self->mInline, &self->mInline.mItems[i], first, last);
    }
}

struct Arr30F14 {
    s32 mCount;
    bool mOnHeap;
    s32 m08;
    u32 m0C[17];
    u64 m50;
    u32* m58;
    u32* m60;
};
void Grow30D5C(Arr30F14*, s64) __asm__("Fn_7101030D5C");
void Heap30FD4(void*, u32*, const u32*, void*) __asm__("Fn_7101030FD4");
void Insert30F14(Arr30F14* self, u32* at, const u32* v) __asm__("Fn_7101030F14");

// 0x7101030F14
[[gnu::cold]] void Insert30F14(Arr30F14* self, u32* at, const u32* v) {
    s64 d = (u8*)at - (u8*)self->m60;
    s64 i = d >> 2;
    self->mCount += 1;
    Grow30D5C(self, self->mCount);
    if (self->mOnHeap) {
        Heap30FD4(&self->m50, self->m58 + i, v, nullptr);
        self->m60 = self->m58;
        return;
    }
    if (d < 0)
        return;
    s64 n = self->m08;
    if (i > n)
        return;
    u32* items = self->m0C;
    for (u32 *p = items + n, *e = items + i; p != e; --p)
        *p = p[-1];
    items[i] = *v;
    ++self->m08;
}

struct Elem368 {
    u64 m00, m08, m10;
    u32 m18;
    InlineCallback m20;
    f32 m40;
    Elem368(const Elem368&) = default;
};

struct Vec368 {
    s32 mCount, mCapacity;
    Elem368* mItems;
};
void Reserve368504(Vec368*, u64) __asm__("_Z20ReserveEFA290_368504P9VecEFA290m");
void Push368384(Vec368* self, Elem368* e) __asm__("Fn_7100368384");

// 0x7100368384
void Push368384(Vec368* self, Elem368* e) {
    if (self->mCount >= self->mCapacity)
        Reserve368504(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);
    new (&self->mItems[self->mCount++]) Elem368(*e);
}

void Push368588(Vec368* self, Elem368* e) __asm__("Fn_7100368588");

// 0x7100368588
void Push368588(Vec368* self, Elem368* e) {
    if (self->mCount >= self->mCapacity)
        Reserve368504(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);
    new (&self->mItems[self->mCount++]) Elem368(*e);
}

struct Owned6F10C0 {
    virtual void F00();
    virtual void Delete();
};

struct Item6F10C0 {
    Owned6F10C0* m00;
    u8 unk08[0x48];
};

struct Vec6F10C0 {
    s32 mCount;
    Item6F10C0* mItems;
};
void Move6F1154(Item6F10C0*, Item6F10C0*) __asm__("Fn_71006F1154");
void Erase6F10C0(Vec6F10C0* self, Item6F10C0** at) __asm__("Fn_71006F10C0");

// 0x71006F10C0
void Erase6F10C0(Vec6F10C0* self, Item6F10C0** at) {
    Item6F10C0* items = self->mItems;
    s32 n = self->mCount;
    Item6F10C0* end = items + n;
    Item6F10C0* i = *at;
    if (i != end) {
        if (Opaque(i + 1) != end) {
            Move6F1154(i, &items[n - 1]);  // cold
            items = self->mItems;          // cold
            n = self->mCount;              // cold
        }
        if (Owned6F10C0* p = (n + items)[-1].m00) {
            (n + items)[-1].m00 = nullptr;  // cold
            p->Delete();                   // cold
            n = self->mCount;              // warm 100
        }
        self->mCount = n - 1;
    }
}

struct Obj2F94CC {
    u8 unk00[0x278];
    s32 mCount;
    u8 unk27C[0x5C];
    u32* m2D8;
    s32 m2E0;
    s32* m2E8;
};
void Erase8A05B0(void*, u32*, u32*) __asm__("_ZN12IdList8A05B05EraseEPjS0_");
void Remove2F94CC(Obj2F94CC* self, void*, u32 id) __asm__("Fn_71012F94CC");

// 0x71012F94CC
[[gnu::cold]] void Remove2F94CC(Obj2F94CC* self, void*, u32 id) {
    s32 n = self->mCount;
    s32 at = 0;
#pragma nounroll
    for (; at < n; ++at) {
        if (self->m2D8[at] == id)
            break;
    }
    if (at == n)
        return;
    u32* p = &self->m2D8[(u32)at];
    Erase8A05B0(&self->mCount, p, p + 1);
#pragma nounroll
    for (s64 i = 0; i < self->m2E0; ++i) {
        s32& k = self->m2E8[i];
        if (at < k)
            --k;
    }
}
