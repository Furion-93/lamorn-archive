// Small methods: bit arrays, maps, streams, trees and inputs. Names are guesses.
#include "types.h"
#include "util/NullBytes.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"
#include "util/VtableCall.h"

struct In9C70 {
    u8 unk00[0x10];
    s32 m10;
    f32 m14, m18, m1C, m20;
    u32 unk24;
    u8 m28, m29, m2A, m2B, m2C;
};

struct Obj9C70 {
    u8 unk00[0x14];
    u16 m14;
    u8 unk16[6];
    u8 m1C;
    u8 unk1D[0x27];
    f32 m44, m48;
    u8 unk4C[8];
    f32 m54, m58;
};
extern const u8 kLow9C70[] __asm__("g_71013D3770");
extern const u16 kPairs9C70[] __asm__("g_71013D3764");
f32 DbToGain6E4090(f32) __asm__("_Z8DbToGainf");
void Set9C70(Obj9C70* self, const In9C70* in) __asm__("Fn_71011D9C70");

// 0x71011D9C70
[[gnu::cold]] void Set9C70(Obj9C70* self, const In9C70* in) {
    u32 a;
    s64 kind = in->m10;
    if ((s32)kind == 5)
        a = in->m28 | in->m29 << 1;
    else
        a = kLow9C70[kind];  // cold
    self->m1C = a;
    kind = in->m10;
    u32 b;
    if ((s32)kind == 5) {
        u32 c = in->m2A | in->m2B << 1 | in->m2C << 2;
        b = 0x100 | (c & 0xFF);
    } else {
        b = kPairs9C70[kind];  // cold
    }
    self->m14 = b;
    if ((u32)in->m10 <= 1) {
        self->m44 = DbToGain6E4090(in->m1C);
    } else {
        self->m54 = in->m14;
        self->m58 = in->m18;
        self->m48 = in->m20;
    }
}

extern const char kName3A56[] __asm__("g_71013B3A56");

struct BlockRaw6D70 {
    const void* mVtable;
    u32 mRefCount;
    void* mObj;
};
extern const u8 kVt46A8 __asm__("g_71017846A8");
void* New1B840(size_t, const char*, void*) __asm__("_ZnwmPKcPv");

struct Ptr6D70 {
    void* mPtr;
    RefCounted* mOwner;
};
Ptr6D70* Reset6D70(Ptr6D70* self, void* p) __asm__("Fn_71002D6D70");

// 0x71002D6D70
Ptr6D70* Reset6D70(Ptr6D70* self, void* p) {
    if (self->mPtr != p) {
        if (DropCount(&self->mOwner->mRefCount) <= 0)
            self->mOwner->Destroy();  // cold
        self->mPtr = p;
        if (p) {
            BlockRaw6D70* b = (BlockRaw6D70*)New1B840(0x18, kName3A56, nullptr);
            b->mRefCount = 1;
            b->mVtable = &kVt46A8;
            b->mObj = p;
            self->mOwner = (RefCounted*)b;
        } else {
            self->mOwner = (RefCounted*)gNullBytes;  // cold
            ((RefCounted*)gNullBytes)->AddRef();     // cold
        }
    }
    return self;
}

struct Stream9868 {
    u8 unk00[0x30];
    u32 m30;
};

struct Obj9868 {
    u8 unk00[0x30];
    void* m30;
    u8 unk38[8];
    u8 m40[0x48];
    u8 m88[0x10];
    u8 m98[0x10];
    u32 mA8;
    u8 mAC[0x44];
    u8 mF0[8];
};
void StreamWrite(Stream9868*, const void* __attribute__((noescape)), size_t) __asm__("_ZN13COutputStream5WriteEPKvm");
void PutA270(Obj9868*, Stream9868*) __asm__("Fn_7100D9A270");
void Put9928(void*, Stream9868*) __asm__("Fn_7100D99928");
void Put999C(void*, Stream9868*) __asm__("_Z14PutArrayD9999CP11ArrayD68EFCP13COutputStream");
void Put9A14(void*, Stream9868*) __asm__("Fn_7100D99A14");
void Put9A8C(void*, Stream9868*) __asm__("Fn_7100D99A8C");
void Put9B00(void*, Stream9868*) __asm__("Fn_7100D99B00");
void Put9868(Obj9868* self, Stream9868* s) __asm__("Fn_7100D99868");

// 0x7100D99868
void Put9868(Obj9868* self, Stream9868* s) {
    PutA270(self, s);
    u32 v = VC<u32>(self->m30, 0x10);
    u32 f = s->m30;
    u32 n;
    u32 t = v;
    if (!f)
        t = __builtin_bswap32(t);
    StreamWrite(s, &t, 4);
    Put9928(self->m40, s);
    Put999C(self->m88, s);
    Put9A14(self->m98, s);
    u32 c = self->mA8;
    if (!s->m30) {
        c = __builtin_bswap32(c);  // cold
        asm("");  // cold
    }
    n = c;
    StreamWrite(s, &n, 4);
    Put9A8C(self->mAC, s);
    Put9B00(self->mF0, s);
}

struct Node3DE4 {
    void* mVtable;
    u64 unk08;
    Node3DE4* m10;
    u64 unk18;
    Node3DE4* m20;
    u32 unk28;
    f32 m2C;
};

struct Path3DE4 {
    s16 m00;
    s16 unk02;
    s16 m04;
    Node3DE4** m08;
};
void Grow59D74(Path3DE4*) __asm__("_Z18GrowPtrArrayA59D74P14PtrArrayA59D74");
bool Visit3DE4(Node3DE4* self, void* w, Path3DE4* path, f32 v) __asm__("Fn_7100E63DE4");

// 0x7100E63DE4
bool Visit3DE4(Node3DE4* self, void* w, Path3DE4* path, f32 v) {
    Node3DE4* first = self->m20;
    if (first) {
        if (path->m00 >= path->m04)
            Grow59D74(path);  // cold
        path->m08[path->m00++] = self;
        for (Node3DE4* n = self->m20; n; n = n->m10)
            VC<void, void*, Path3DE4*, f32>(n, 0x18, w, path, self->m2C * v);
        --path->m00;
    }
    return first != nullptr;
}

struct Obj0F50 {
    u8 unk00[0x18];
    u8 m18[0x10];
    u8 m28[0x10];
};
bool Held9970(void*, void*) __asm__("Fn_71010F9970");
bool Down9990(void*, void*) __asm__("Fn_71010F9990");
bool Up99B0(void*, void*) __asm__("Fn_71010F99B0");
bool Chord0F50(Obj0F50* self, void* in) __asm__("Fn_71010F0F50");

// 0x71010F0F50
bool Chord0F50(Obj0F50* self, void* in) {
    void* a = self->m18;
    bool a1 = Held9970(a, in);
    bool a2 = Down9990(a, in);
    bool a3 = Up99B0(a, in);
    void* b = self->m28;
    bool b1 = Held9970(b, in);
    bool b2 = Down9990(b, in);
    bool b3 = Up99B0(b, in);
    return (!a2 && a1 && b3) || (a3 & ((b1 & !b2) | b3));
}

struct Key125C {
    u8 m[0xA0];
};

struct Val125C {
    u8 m[0x14];
};

struct Keys125C {
    s32 n, cap;
    Key125C* p;
};

struct Vals125C {
    s32 n, cap;
    Val125C* p;
};

struct Map125C {
    Keys125C mKeys;
    Vals125C mValues;
};
Key125C* Lower1320(Key125C*, Key125C*, const Key125C*) __asm__("Fn_71007E1320");
bool Less13B4(const Key125C*, const Key125C*) __asm__("Fn_71007E13B4");
void Insert1684(Keys125C*, Key125C*, const Key125C*, void*) __asm__("Fn_71007E1684");
void Insert6234(Vals125C*, Val125C*, const Val125C*) __asm__("Fn_71004E6234");
void Insert125C(Map125C* self, const Key125C* k, const Val125C* v) __asm__("Fn_71007E125C");

// 0x71007E125C
void Insert125C(Map125C* self, const Key125C* k, const Val125C* v) {
    Key125C* at = Lower1320(self->mKeys.p, self->mKeys.n + self->mKeys.p, k);
    s64 index = at - self->mKeys.p;
    Val125C* to = self->mValues.p;
    to += index;
    if (self->mKeys.p + self->mKeys.n != at && !Less13B4(k, at))
        return;
    Insert1684(&self->mKeys, at, k, nullptr);
    Insert6234(&self->mValues, to, v);
}

struct Chan6C80 {
    u16 m00, m02, m04;
};

struct Head6C80 {
    u64 m00;
    u8 unk08[0x14];
    u32 m1C;
};

struct Dec6C80 {
    void* m00;
    u64 m08;
    Head6C80* m10;
};
u32 ReadBits8A6D44(void*, s32) __asm__("_Z14ReadBits8A6D44P9BitReaderi");
Dec6C80* Read6C80(Dec6C80* self) __asm__("Fn_71008A6C80");

// 0x71008A6C80
Dec6C80* Read6C80(Dec6C80* self) {
    s32 i = ReadBits8A6D44(self->m00, 4);
    Head6C80* h = self->m10;
    Chan6C80* c = (Chan6C80*)(h->m00 + 0x18);
    Chan6C80* d = &c[i];
    if (d->m00 & 0x3FF) {
        u8* p = (u8*)h + h->m1C + c[i].m04;
        u32 k = 0;
#pragma nounroll
        do {
            p[0] = ReadBits8A6D44(self->m00, 5);
            p[1] = ReadBits8A6D44(self->m00, 1) - p[0] + 0x1F;
            ++k;
            p += 8;
        } while (k < (d->m00 & 0x3FFu));
    }
    return self;
}

template <int Pad> struct BitsA780 {
    s32 n;
    u32 unk04;
    u8 m08[Pad];
    u32* p;
};
void ResizeWords21A848(void*, u64) __asm__("_Z17ResizeWords21A848P12PolicyVectorIj16HeapInlinePolicyEm");
void ResizeDB8658(void*, u64) __asm__("Fn_7100DB8658");
void InsertA780(BitsA780<8>* self, u64 at, u64 k) __asm__("Fn_710021A780");
void Insert8590(BitsA780<0x30>* self, u64 at, u64 k) __asm__("Fn_7100DB8590");

// 0x710021A780
void InsertA780(BitsA780<8>* self, u64 at, u64 k) {  // hot 1000
    s64 n = self->n;
    ResizeWords21A848(self->m08, (k + n + 31) / 32);
    u64 i = (u32)self->n;
    if ((s32)i >= 1 && at + 1 <= i) {
#pragma nounroll
        do {
            u32* p = self->p;  // cold
            u64 j = i - 1;  // cold
            u64 w = j + k;  // cold
            u32 b = 1u << (u32)w;  // cold
            if ((p[j / 32] >> j) & 1)  // cold
                p[w / 32] |= b;  // cold
            else  // cold
                p[w / 32] &= ~b;  // cold
            i = j;  // cold
        } while (i >= at + 1);  // cold
        i = (u32)self->n;  // count 20
    }
    self->n = (s32)i + (s32)k;
}

// 0x7100DB8590
void Insert8590(BitsA780<0x30>* self, u64 at, u64 k) {  // hot 1000
    s64 n = self->n;
    ResizeDB8658(self->m08, (k + n + 31) / 32);
    u64 i = (u32)self->n;
    u64 to = at + 1;
    if ((s32)i >= 1 && to <= i) {
#pragma nounroll
        do {
            u32* p = self->p;  // count 100
            u64 j = i - 1;  // count 100
            u64 w = j + k;  // count 100
            u32 b = 1u << (u32)w;  // count 100
            if ((p[j / 32] >> j) & 1)
                p[w / 32] |= b;
            else
                p[w / 32] &= ~b;  // count 40
            i = j;
        } while (i >= to);
        i = (u32)self->n;  // count 20
    }
    self->n = (s32)i + (s32)k;
}

struct Row124C {
    s32 n;
    u8 unk04[0x2C];
    u32* m30;
};

struct Obj124C {
    u8 unk00[0x60];
    u32 m60;
    Row124C* m68;
};

struct Best124C {
    u32 m00;
    s32 m04;
    f32 m08;
    u32 m0C;
    bool m10;
} __attribute__((packed, aligned(4)));
void Find721314(Obj124C*, u64, u64, u64, u64, u64, Best124C*) __asm__("Fn_7100721314");
void Merge124C(Obj124C* self, u64 a, u64 row, u64 c, u64 id, u64 e, f32* sum, s32* best) __asm__("Fn_710072124C");

// 0x710072124C
void Merge124C(Obj124C* self, u64 a, u64 row, u64 c, u64 id, u64 e, f32* sum, s32* best) {
    if (self->m60) {
        u64 index = row & 0xFFFF;  // cold
        Row124C* r = &self->m68[index];  // cold
        u32* i = r->m30;  // cold
        u32* end = i + r->n;  // cold
        if (r->n != 0) {  // cold
#pragma nounroll
            for (; i != end; ++i)  // cold
                if (*i == (u32)id)  // cold
                    break;
        }
        if (i != end)  // cold
            return;  // cold
    }
    Best124C b;
    b.m00 = 0xFFFFFFFF;
    b.m0C = 0;
    b.m04 = 0;
    b.m08 = 0;
    b.m10 = true;
    Find721314(self, a, row, c, (u32)id, e, &b);
    if (*best < b.m04)
        *best = b.m04;
    *sum = b.m08 + *sum;
}

struct Item42D0 {
    u8 unk00[0x40];
    u32 m40;
    u8 unk44[0x14];
};

struct Obj42D0 {
    u8 unk00[0x18];
    s32 m18;
    u32 unk1C;
    Item42D0 m20[32];
    u32 mB20;
};
bool IsNear42D0(Obj42D0* self, s32 i) __asm__("Fn_7100AF42D0");

// 0x7100AF42D0
bool IsNear42D0(Obj42D0* self, s32 i) {
    if (!self->mB20)
        return false;
    s32 n = self->m18;
    const Item42D0* p = self->m20;
    auto hit = [p, n](s32 k) __attribute__((always_inline)) {
        if (k >= 0 && k + 1 < n) {
            switch (p[(u32)k].m40) {
            case 1:
            case 4:
            case 5:
                return true;
            }
        }
        return false;
    };
    if (hit(i - 1) || hit(i))
        return true;
    return hit(i + 1);  // cold
}
