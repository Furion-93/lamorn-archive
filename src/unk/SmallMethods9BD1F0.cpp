// Small methods: layouts, optional values, owners and lookups. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/Opaque.h"
#include "util/PlacementNew.h"

extern "C" void* memset(void*, int, size_t);

extern "C" void* memset(void*, int, size_t);

struct Layout9BD {
    u64 mAlign;
    u64 mSize;
};
Layout9BD Measure9BD25C(void*) __asm__("_Z18MeasureProps9BD25CR12CInputStream");
Layout9BD Measure9BD1F0(void* in, u64 align, u64 extra) __asm__("Fn_71009BD1F0");

// 0x71009BD1F0
Layout9BD Measure9BD1F0(void* in, u64 align, u64 extra) {
    u64 a = align > 8 ? align : 8;
    u64 at = ((extra + 7) & ~7ull) + 0x10E8;
    Layout9BD m = Measure9BD25C(in);
    Layout9BD r;
    if (m.mSize == 0) {
        r.mAlign = a;
        r.mSize = at;
    } else {
        r.mAlign = a > m.mAlign ? a : m.mAlign;
        r.mSize = ((at + m.mAlign - 1) & -m.mAlign) + m.mSize;
    }
    return r;
}

struct Ref848 {
    Ref848& operator=(const Ref848&) __asm__("_ZN8AssetRefaSERKS_");
    u64 m00;
    u8 m08;
};
void Drop19F00(void*) __asm__("Fn_7100019F00");

struct Opt848 {
    Ref848 m00;
    u64 m10;
    bool mIsSet;
};
Opt848* Move848B24(Opt848* self, Opt848* o) __asm__("Fn_7100848B24");

// 0x7100848B24
Opt848* Move848B24(Opt848* self, Opt848* o) {
    if (self != o) {
        bool isSet = o->mIsSet;
        if (!isSet) {
            if (self->mIsSet)
                Drop19F00(self);  // cold
            self->mIsSet = false;
        } else {
            if (self->mIsSet) {
                self->m00 = o->m00;     // cold
                u64 v = o->m10;         // cold
                o->m10 = 0;             // cold
                self->m10 = v;          // cold
            } else {
                u64 p = o->m00.m00;     // cold
                o->m00.m00 = 0;         // cold
                self->m00.m00 = p;      // cold
                u8 k = o->m00.m08;      // cold
                o->m00.m08 = 0;         // cold
                self->m00.m08 = k;      // cold
                u64 v = o->m10;         // cold
                o->m10 = 0;             // cold
                self->mIsSet = true;    // cold
                self->m10 = v;  // count 3000
            }
        }
    }
    return self;
}

struct Part11E00 {
    u32 m[5];
};
Part11E00 Make3B45D0() __asm__("Fn_71003B45D0");

struct Obj11E00 {
    u64 m00, m08, m10;
    s32 m18;
    Part11E00 m1C;
    bool m30;
};
extern Obj11E00 gObj11E00 __asm__("g_71018B87A0");
extern u8 gGuard11E00 __asm__("g_71018B87D8");
extern "C" int __cxa_guard_acquire(void*);
extern "C" void __cxa_guard_release(void*);
Obj11E00* Get11E00() __asm__("Fn_7100A11E00");

// 0x7100A11E00
Obj11E00* Get11E00() {
    if (!(__atomic_load_n(&gGuard11E00, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gGuard11E00)) {  // cold
            Part11E00 p = Make3B45D0();           // cold
            gObj11E00.m00 = 0;                    // cold
            gObj11E00.m08 = 0;                    // cold
            gObj11E00.m10 = 0;                    // cold
            gObj11E00.m18 = -1;                   // cold
            gObj11E00.m1C = p;                    // cold
            gObj11E00.m30 = false;                // cold
            __cxa_guard_release(&gGuard11E00);    // cold
        }
    }
    return &gObj11E00;
}

struct ItBFB4 {
    void* m00;
    s64 m08;
};

struct ObjBFB4 {
    u8 unk00[0x78];
    u8 m78[0x1C];
    s32 m94;
    void* m98;
};
ItBFB4 Find6050(void*, s64, void*, s64, const u32* __attribute__((noescape))) __asm__("Fn_7100AA6050");
void Erase60B8(void*, void*, s64) __asm__("Fn_7100AA60B8");
void Tell8E5830(void*, void*) __asm__("Fn_71008E5830");
void RemoveBFB4(ObjBFB4* self, void* w, u32 id) __asm__("Fn_7100AEBFB4");

// 0x7100AEBFB4
void RemoveBFB4(ObjBFB4* self, void* w, u32 id) {
    s64 n = self->m94;
    ItBFB4 it = Find6050(self->m78, 0, self->m78, n, &id);
    if (it.m00 == self->m78 && it.m08 == n)
        return;
    Erase60B8(self->m78, it.m00, it.m08);
    if (self->m98)
        Tell8E5830(w, self->m98);
}

struct Val15D774 {
    struct P {
        u32 a, b;
    } m00;
    f32 m08, m0C;
};

struct Slot15D774 {
    Val15D774 m00;
    bool mIsSet;
};

struct Obj15D774 {
    u32 m00;
    u32 mMask;
    u8 unk08[0x94];
    Slot15D774 m9C[5];
    u8 unk100[0x10];
    u32 m110;
};
extern const u32 kBit15D774[] __asm__("g_71013C5640");
void End15B6D4(Obj15D774*) __asm__("_ZN21OptionalRecordBuilder3EndEv");
void Add15D774(Obj15D774* self, s32 i, const Val15D774* v) __asm__("Fn_710015D774");

// 0x710015D774
void Add15D774(Obj15D774* self, s32 i, const Val15D774* v) {  // hot 100000
    u32 bit = kBit15D774[i];
    if (self->mMask & (1u << bit))
        End15B6D4(self);  // cold
    self->mMask |= (1u << kBit15D774[i]);
    self->m110 = 0x28;
    f32 c = v->m08;
    f32 d = v->m0C;
    Val15D774::P ab = v->m00;
    Slot15D774& s = self->m9C[i];
    s.m00.m00 = ab;
    s.m00.m08 = c;
    s.m00.m0C = d;
    if (!s.mIsSet)
        s.mIsSet = true;
}

void* New1B840(u64, const char*, void*) __asm__("_ZnwmPKcPv");
extern const char kName5953AC[] __asm__("g_71013B3A56");
extern const u8 kVt5953AC __asm__("g_71017B35F8");
extern const u64 kIds5953AC[2] __asm__("g_71013CE3CC");

struct Obj5953AC;
void Base595444(Obj5953AC*, u32) __asm__("Fn_7100595444");
bool Init595458(Obj5953AC*, void*) __asm__("Fn_7100595458");

struct __attribute__((packed, aligned(4))) Id5953AC {
    u64 a, b;
};

struct Obj5953AC {
    Obj5953AC() {
        Base595444(this, 0);
        mVtable = &kVt5953AC;
        m10 = -1ull;
        m18 = *(const Id5953AC*)kIds5953AC;
        m28 = *(const Id5953AC*)kIds5953AC;
        m38 = 1.0f;
        memset(m3C, 0, 7);
        memset(m44, 0, 0x30);
    }
    const void* mVtable;
    u64 m08;
    u64 m10;
    Id5953AC m18, m28;
    f32 m38;
    u8 m3C[8];
    u8 m44[0x30];
    u32 m74;
};
Obj5953AC* Make5953AC(void* arg) __asm__("Fn_71005953AC");

// 0x71005953AC
Obj5953AC* Make5953AC(void* arg) {
    Obj5953AC* p = new (New1B840(0x78, kName5953AC, nullptr)) Obj5953AC;
    return Init595458(p, arg) ? p : nullptr;
}

struct In455AC {
    u64 m00, m08;
    u32 m10;
};

struct Big455AC {
    u8 unk00[0x18];
    const void* m18;
    u8 unk20[0x14];
    u32 m34;
    u8 unk38[0x20];
};

struct Event455AC {
    u64 m00, m08, m10, m18;
    u8 m20, m21;
    Big455AC* m28;
};

struct Call455AC {
    void (*m00)(u32, const Event455AC*, void*);
    void* m08;
    u32 m10;
};
extern const u8 kName455AC __asm__("g_71013AABFC");
bool Send455AC(void*, const In455AC* in, const Call455AC* c) __asm__("Fn_7100D455AC");

// 0x7100D455AC
[[gnu::cold]] bool Send455AC(void*, const In455AC* in, const Call455AC* c) {
    Big455AC* p = nullptr;
    Big455AC big;
    memset(&big, 0, 0x58);
    u8 kind = !(in->m10 & 1);
    if (in->m10 & 2) {
        big.m18 = &kName455AC;
        big.m34 = 0x14;
        kind = 2;
        p = &big;
    }
    Event455AC e;
    e.m00 = in->m00;
    e.m08 = in->m08;
    e.m10 = in->m00;
    e.m18 = in->m08;
    e.m20 = 0;
    e.m21 = kind;
    e.m28 = p;
    c->m00(c->m10, &e, c->m08);
    return true;
}

struct Pair582 {
    u32 m00, m04;
};
extern const Pair582 k582CD0[9] __asm__("g_71013C24A0");
u32 Map582CD0(u32 kind) __asm__("Fn_7100582CD0");

// 0x7100582CD0
[[gnu::cold]] u32 Map582CD0(u32 kind) {
    u32 bit = 1u << kind;
    const Pair582* p;
    if (bit & 2)
        p = k582CD0 + 0;
    else if (bit & 0x2000)
        p = k582CD0 + 1;
    else if (bit & 4)
        p = k582CD0 + 2;
    else if (bit & 0x40)
        p = k582CD0 + 3;
    else if (bit & 0x200)
        p = k582CD0 + 4;
    else if (Opaque(kind & 0xFFFF) == 0)
        p = k582CD0 + 5;
    else if (bit & 8)
        p = k582CD0 + 6;
    else if (bit & 0x400)
        p = k582CD0 + 7;
    else if (bit & 0x800)
        p = k582CD0 + 8;
    else
        return 0x200;
    return p->m04;  // cold
}

struct Obj77CC {
    u8 unk00[0x40];
    bool m40;
};
extern ENGINE_API void (*Got_7101823578)(Obj77CC*);  // GOT entry 0x7101823578

struct Own77CC {
    Obj77CC* m00;
};
Own77CC* Move77CC(Own77CC* self, Own77CC* o) __asm__("Fn_71000D77CC");

// 0x71000D77CC
Own77CC* Move77CC(Own77CC* self, Own77CC* o) {  // hot 100000
    Obj77CC* p = o->m00;
    o->m00 = nullptr;
    Obj77CC* old = self->m00;
    if (!(old != p))
        return self;
    self->m00 = p;  // warm 5
    if (old) {  // cold
        if (old->m40) {  // warm 5
            Got_7101823578(old);
            old->m40 = false;
        }
        HeapFreeSel(old);  // cold inline HeapFreeSel
    }
    return self;
}

struct Arena382C {
    s32 mUsed, mCapacity;
    u8 m08[8];
    u8 mData[8];
};

struct Node382C {
    const void* mVtable;
    u8 m08;
    const u8* m10;
};

struct Rows382C {
    s32 mCount;
    u32 unk04;
    u8 mRows[1];
};

struct Obj382C {
    u8 unk00[0x48];
    Rows382C* m48;
};

struct World382C {
    u8 unk00[0x48];
    Arena382C* m48;
};
extern const u8 kVt382C __asm__("g_71017B4520");
void* Alloc5738DC(Arena382C*, s32, s32) __asm__("_Z16ArenaAlloc5738DCP20GameBlockArena5738DCii");
Node382C* Make382C(const Obj382C* self, World382C* w, u8 kind) __asm__("Fn_710057382C");

// 0x710057382C
Node382C* Make382C(const Obj382C* self, World382C* w, u8 kind) {
    const u8* row = (const u8*)self->m48;
    u32 n = *(const u32*)row;
    if ((s32)n >= 1) {
        u64 left = n;
        row += 0x1E;
#pragma nounroll
        do {
            u32 f = *(const u16*)(row + 4);  // count 3000
            if (f & 4) {
                u64 at = f >> 3;
                u32 v = row[at] & kind;
                if (!v)
                    break;
                const u8* q = row + at + 0x1E;
                Arena382C* a = w->m48;
                s32 end = a->mUsed + 0x18;
                void* r;
                if (end > a->mCapacity) {
                    r = Alloc5738DC(a, 0, 0x18);  // cold
                } else {
                    r = (u8*)a + a->mUsed + 0x10;
                    a->mUsed = end;
                }
                Node382C* node = (Node382C*)r;
                node->mVtable = &kVt382C;
                node->m08 = v;
                node->m10 = q;
                return node;
            }
            row += 0x20;  // count 3000
        } while (--left);  // count 3000
    }
    return nullptr;
}
