// build-flags: -fno-builtin-memcpy
// Re-arms a component (0x710134BFF0): Init85F7D0 with whether it is alive (state 0xD8) and
// Fn_71006C5B58 run first; an alive one then gets its tracking state at +0x48 reset by assigning a fresh
// default (owner, empty vectors, empty optionals, four identity matrices, a unit rotation, counts) and is
// started again with the world's scale (+0x6F02E0, the product of its two floats). Names are guesses.
#include "util/Heap.h"

extern "C" void* memcpy(void* dst, const void* src, unsigned long n);

extern const u8 kIdentity134BFF0[0x30] __asm__("g_71013C0168");
extern const u8 kUnitRot134BFF0[0x10] __asm__("g_71013CE3CC");

struct Vec134BFF0 {
    u32 mCount;
    u32 mCap;
    void* mData;
};

// one optional of 0x14 bytes with its flag at +0x14
struct Opt20 {
    u64 a, b;
    u32 c;
    bool mHas;
};

// one optional of 0xC bytes with its flag at +0xC
struct Opt12 {
    u64 a;
    u32 b;
    bool mHas;
};

struct State134BFF0 {
    void* mOwner;     // 0x000
    u64 m008;         // 0x008
    u64 m010;         // 0x010
    u64 m018;         // 0x018
    u64 m020;         // 0x020
    u32 m028;         // 0x028
    u32 _02C;
    Vec134BFF0 mA;    // 0x030
    Vec134BFF0 mB;    // 0x040
    u64 m050;         // 0x050
    Opt20 m058;       // 0x058
    Opt20 m070;       // 0x070
    u64 m088;         // 0x088
    u32 m090;         // 0x090
    u8 m094[0x14];    // 0x094, an optional (flag at 0xA8)
    bool m0A8;        // 0x0A8
    u8 _0A9[3];
    u8 m0AC[0x14];    // 0x0AC, an optional (flag at 0xC0)
    bool m0C0;        // 0x0C0
    u8 _0C1[3];
    u64 m0C4;         // 0x0C4
    u32 m0CC;         // 0x0CC
    Opt20 m0D0;       // 0x0D0
    u32 m0E8;         // 0x0E8
    u8 m0EC;          // 0x0EC
    u8 _0ED[3];
    Opt20 m0F0;       // 0x0F0
    u32 m108;         // 0x108
    u8 m10C;          // 0x10C
    u8 _10D[3];
    Opt12 m110;       // 0x110
    Opt12 m120;       // 0x120
    u8 m130[0xDC];    // 0x130
} __attribute__((packed, aligned(4)));
static_assert(sizeof(State134BFF0) == 0x20C);
static_assert(__builtin_offsetof(State134BFF0, m0C4) == 0xC4);
static_assert(__builtin_offsetof(State134BFF0, m110) == 0x110);

static inline void AssignOpt20(Opt20& d, const Opt20& s) {
    if (s.mHas) {
        d.a = s.a;
        d.b = s.b;
        d.c = s.c;
        if (!d.mHas)
            d.mHas = true;
    } else {
        d.mHas = false;
    }
}

static inline void AssignOpt12(Opt12& d, const Opt12& s) {
    if (s.mHas) {
        d.a = s.a;
        d.b = s.b;
        if (!d.mHas)
            d.mHas = true;
    } else {
        d.mHas = false;
    }
}

static inline void AssignRaw20(u8* d, bool& dh, const u8* s, bool sh) {
    if (sh) {
        *(u64*)d = *(const u64*)s;
        *(u64*)(d + 8) = *(const u64*)(s + 8);
        *(u32*)(d + 0x10) = *(const u32*)(s + 0x10);
        if (!dh)
            dh = true;
    } else {
        dh = false;
    }
}

static inline void MoveVec(Vec134BFF0& d, Vec134BFF0& s) {
    d.mCount = 0;
    if (d.mData)
        HeapFree(d.mData);
    d.mData = nullptr;
    d.mCount = s.mCount;
    d.mCap = s.mCap;
    d.mData = s.mData;
    s.mCount = 0;
    s.mCap = 0;
    s.mData = nullptr;
}

static inline void Assign(State134BFF0& d, State134BFF0& s) {
    memcpy(&d, &s, 0x2C);
    if (&d != &s) {
        MoveVec(d.mA, s.mA);
        MoveVec(d.mB, s.mB);
    }
    if (&d != &s) {
        AssignOpt20(d.m058, s.m058);
        AssignOpt20(d.m070, s.m070);
        d.m088 = s.m088;
        d.m090 = s.m090;
        AssignRaw20(d.m094, d.m0A8, s.m094, s.m0A8);
        AssignRaw20(d.m0AC, d.m0C0, s.m0AC, s.m0C0);
        d.m0CC = s.m0CC;
        d.m0C4 = s.m0C4;
        AssignOpt20(d.m0D0, s.m0D0);
        d.m0E8 = s.m0E8;
        d.m0EC = s.m0EC;
        AssignOpt20(d.m0F0, s.m0F0);
        d.m108 = s.m108;
        d.m10C = s.m10C;
        AssignOpt12(d.m110, s.m110);
        AssignOpt12(d.m120, s.m120);
    } else {
        d.m088 = s.m088;
        d.m0CC = s.m0CC;
        d.m0C4 = s.m0C4;
        d.m0E8 = s.m0E8;
        d.m090 = s.m090;
        d.m0EC = s.m0EC;
        d.m10C = s.m10C;
        d.m108 = s.m108;
    }
    memcpy(d.m130, s.m130, 0xDC);
}

struct Self134BFF0 {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x48 - 0x1D];
    State134BFF0 mState;  // 0x48
};

void Init85F7D0(Self134BFF0* self, u8* world, bool alive) __asm__("_Z10Init85F7D0P9Obj85F7D0Phmmmmmmffffffff");
void Update6C5B58(Self134BFF0* self, u8* world) __asm__("Fn_71006C5B58");
void Start134C498(Self134BFF0* self, u8* world, u32 mode, f32 scale) __asm__("Fn_710134C498");

void Rearm134BFF0(Self134BFF0* self, u8* world) __asm__("_Z11Init134BFF0P10Obj134BFF0Ph");

// 0x710134BFF0
// equiv: REAL-EQUAL 67/63 % (tools/synth/Rearm134BFF0.py; the rest needs an engaged default or a self
// assignment, which this caller cannot make); breaks of a matrix offset, the start mode, an optional reset,
// the old buffer free and a count are DIFFERENT
void Rearm134BFF0(Self134BFF0* self, u8* world) {
    bool alive = (self->mFlags & 0xF8) == 0xD8;
    Init85F7D0(self, world, alive);
    Update6C5B58(self, world);
    if (!alive)
        return;
    State134BFF0 s;
    s.mOwner = self;
    s.m008 = 0;
    s.m020 = 0;
    s.m010 = 0;
    s.m018 = 0;
    s.m028 = 0;
    s.m050 = 0;
    s.m058.mHas = false;
    s.m070.mHas = false;
    *((u8*)&s + 0x8C) = 0;  // the low word of +0x88 stays as it is, as in the original
    s.m090 = 0;
    s.m0A8 = false;
    s.m0C0 = false;
    *((u8*)&s + 0xC8) = 0;
    s.m0CC = 0;
    s.m0D0.mHas = false;
    s.m0EC = 0;
    s.m0F0.mHas = false;
    s.m10C = 0;
    s.m110.mHas = false;
    s.m120.mHas = false;
    *(u32*)s.m130 = 0;
    s.mA = {0, 0, nullptr};
    s.mB = {0, 0, nullptr};
    memcpy(s.m130 + 0x04, kIdentity134BFF0, 0x30);
    memcpy(s.m130 + 0x34, kIdentity134BFF0, 0x30);
    memcpy(s.m130 + 0x64, kIdentity134BFF0, 0x30);
    memcpy(s.m130 + 0x94, kIdentity134BFF0, 0x30);
    *(u64*)(s.m130 + 0xC4) = *(const u64*)kUnitRot134BFF0;
    *(u64*)(s.m130 + 0xCC) = *(const u64*)(kUnitRot134BFF0 + 8);
    *(u64*)(s.m130 + 0xD4) = 0xFFFFFFFF00000001ull;
    Assign(self->mState, s);
    if (s.mA.mData)
        HeapFree(s.mA.mData);
    const f32* scale = *(const f32**)(world + 0x6F02E0);
    Start134C498(self, world, 1, scale[1] * scale[0]);
}
