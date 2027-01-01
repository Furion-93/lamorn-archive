// Small constructors and set-up functions. Names are guesses.
#include "types.h"
#include "util/KeyedSharedPtr.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"
#include "util/VtableCall.h"

struct Asset4668 {
    Asset4668(const Asset4668&) __asm__("_ZN8AssetRefC1ERKS_");
    void Lock() __asm__("_ZN8AssetRef4LockEv");
    u64 m00, m08;
};

struct Request4668 {
    u64 a, b, c, d;
    u64 e, f;
};

struct Id4668 {
    u8 m[0x10];
};
Request4668 MakeLoad289B20(const void*, const void*) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");

struct Desc4668 {
    u8 unk00[0x1C];
    Id4668 m1C;
};

struct Owner4668 {
    u64 unk00;
    Id4668 m08;
};

struct Obj4668 {
    const void* mVtable;
    u8 unk08[0x28];
    Owner4668* m30;
    u64 unk38;
    u64 m40, m48, m50, m58, m60;
    void* m68;
    void (*m70)();
    u64 m78, m80;
    RefCounted* m88;
    Asset4668 m90;
};
void Base283BC0(void*, Desc4668*) __asm__("Fn_7100283BC0");
extern const u8 kVt4700 __asm__("g_71017C4700");
extern ENGINE_API u8 gNullGot[] __asm__("g_7101825338");
void CallF34720() __asm__("Fn_7100F34720");
extern void* gLoader4E00 __asm__("g_7101874E00");
void Ctor4668(Obj4668* self, Desc4668* d) __asm__("Fn_7100F34668");

// 0x7100F34668
void Ctor4668(Obj4668* self, Desc4668* d) {
    Base283BC0(self, d);
    self->mVtable = &kVt4700;
    self->m40 = 0;
    self->m48 = 0;
    self->m50 = 0;
    self->m58 = 0;
    self->m60 = 0;
    self->m68 = self;
    self->m88 = (RefCounted*)gNullGot;
    self->m70 = CallF34720;
    self->m78 = 0;
    self->m80 = 0;
    ((RefCounted*)gNullGot)->AddRef();
    auto* asset = &self->m90;
    void* loader = gLoader4E00;
    Request4668 r = MakeLoad289B20(&self->m30->m08, &d->m1C);
    new (asset) Asset4668(VC<Asset4668, const Request4668*>(loader, 0x20, &r));
    asset->Lock();
}

struct ObjDEF4 {
    const void* mVtable;
    u8 unk08[0x5C];
    f32 m64, m68, m6C, m70, m74;
};
extern const u8 kVtDA48 __asm__("g_71017DAA48");
void Base61B8DC(void*, void*, void*, const TKeyedPtr<void>*, bool) __asm__("Fn_710061B8DC");
void CtorDEF4(ObjDEF4* self, void* a, void* b, const TKeyedPtr<void>* p, bool e) __asm__("Fn_710100DEF4");

// 0x710100DEF4
void CtorDEF4(ObjDEF4* self, void* a, void* b, const TKeyedPtr<void>* p, bool e) {
    {
        TKeyedPtr<void> q(*p);
        Base61B8DC(self, a, b, &q, e);
    }
    self->mVtable = &kVtDA48;
    self->m64 = 2.5f;
    self->m68 = 35.0f;
    self->m6C = 0.005f;
    self->m70 = 0.125f;
    self->m74 = 0.1f;
}

extern "C" void* memcpy(void*, const void*, size_t);

struct Obj818 {
    u64 m00;
    u64 m08, m10;
    u8 unk18[8];
    TKeyedPtr<void> m20;
    u32 m30;
    u8 m34;
};
Obj818* Move818(Obj818* self, Obj818* o) __asm__("Fn_710003E818");

// 0x710003E818
Obj818* Move818(Obj818* self, Obj818* o) {
    self->m00 = o->m00;
    memcpy(&self->m08, &o->m08, 0x15);
    self->m20.MoveFrom((TKeyedPtr<void>&&)o->m20);
    u32 a = o->m30;
    u8 b = o->m34;
    self->m34 = b;
    self->m30 = a;
    return self;
}

struct Guid5534 {
    u64 a, b;
    u32 c;
} __attribute__((packed, aligned(4)));
extern const Guid5534 kNoGuid294 __asm__("g_71013CB294");

struct Desc5534 {
    u8 unk00[0x44];
    f32 m44;
};

struct Sub5534 {
    Sub5534(u8) __asm__("_ZN9Obj56FAA8C2Eh");
    u8 m[0x80];
};

struct Obj5534 {
    const void* mVtable;
    u8 unk08[0x28];
    Desc5534* m30;
    u64 unk38;
    u64 m40, m48, m50, m58, m60;
    void* m68;
    void (*m70)();
    u64 m78, m80, m88;
    Sub5534 m90;
    u64 m110, m118, m120, m128;
    u64 m130, m138, m140, m148, m150;
    Guid5534 m158;
    u64 m16C, m174, m17C, m184;
    u32 m18C;
    u64 m190, m198;
    bool m1A0;
} __attribute__((packed, aligned(8)));
void Base283BC0(void*, void*) __asm__("Fn_7100283BC0");
extern const u8 kVt7F70 __asm__("g_7101817F70");
void Call893424() __asm__("Fn_7100893424");
void Ctor5534(Obj5534* self, void* d) __asm__("Fn_7100865534");

// 0x7100865534
void Ctor5534(Obj5534* self, void* d) {
    Base283BC0(self, d);
    self->mVtable = &kVt7F70;
    self->m40 = 0;
    self->m48 = 0;
    self->m50 = 0;
    self->m58 = 0;
    self->m60 = 0;
    self->m68 = self;
    self->m70 = Call893424;
    self->m78 = 0;
    self->m80 = 0;
    self->m88 = 0;
    new (&self->m90) Sub5534(0x21);
    self->m110 = 0;
    self->m118 = 0;
    self->m120 = 0;
    self->m128 = 0;
    self->m130 = ~0ull;
    self->m138 = ~0ull;
    self->m140 = ~0ull;
    self->m148 = ~0ull;
    self->m150 = ~0ull;
    self->m158 = kNoGuid294;
    self->m16C = 0;
    self->m174 = 0;
    self->m17C = 0;
    self->m184 = 0;
    self->m190 = 0xFFFFFFFEFFFFFFFF;
    self->m198 = 0x1000000;
    self->m18C = 1;
    self->m1A0 = false;
    f32 v = self->m30->m44;
    *(f32*)((u8*)self + 0x178) = v;
    *(f32*)((u8*)self + 0x17C) = v * 0.5f;
}

extern "C" void* memset(void*, int, size_t);
extern const char kName3A56[] __asm__("g_71013B3A56");
extern const char kEmpty7F2[] __asm__("g_71013A57F2");
extern const u8 kVtC908 __asm__("g_710180C908");

struct Obj8980 {
    const void* mVtable;
    Guid5534 m08;
    Guid5534 m1C;
    Guid5534 m30;
    u32 unk44;
    const char* m48;
    u64 m50;
    u64 m58;
    const char* m60;
    u64 m68, m70;
    const char* m78;
    u8 m80[0x61];
    u8 unkE1[7];
};

struct Arena8980 {
    u64 unk00;
    u8* m08;
    u64 unk10;
    u64 m18;
};
void* New1B840(size_t, const char*, void*) __asm__("_ZnwmPKcPv");
Obj8980* Make8980(Arena8980* a) __asm__("Fn_7100CE8980");

// 0x7100CE8980
[[gnu::cold]] Obj8980* Make8980(Arena8980* a) {
    Obj8980* o;
    if (a) {
        u8* base = a->m08;
        u64 used = a->m18;
        u8* at = base + used;
        u8* to = (u8*)(((u64)at + 7) & ~7ull);
        a->m18 = (u64)(to + (used - (u64)at)) + 0xE8;
        o = (Obj8980*)to;
    } else {
        o = (Obj8980*)New1B840(0xE8, kName3A56, nullptr);  // cold
    }
    o->mVtable = &kVtC908;
    o->m08 = kNoGuid294;
    o->m1C = kNoGuid294;
    o->m30 = kNoGuid294;
    o->m48 = kEmpty7F2;
    o->m50 = 0;
    o->m58 = 0;
    o->m60 = kEmpty7F2;
    o->m68 = 0;
    o->m70 = 0;
    o->m78 = kEmpty7F2;
    memset(o->m80, 0, 0x61);
    return o;
}
