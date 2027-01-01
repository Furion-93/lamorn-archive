// Small methods: loading, messages and one component. Names are guesses.
#include "math/AudioVec3.h"
#include "types.h"
#include "util/Opaque.h"
#include "util/SharedPtr.h"
#include "world/ObjectTable.h"

typedef AudioVec3 V3;
using Thing = WorldObject;

struct ObjEC40E8 {
    u8 unk00[0x10];
    u8 m10[0x10];
    u8 m20[0x18];
    u32 m38;
};
void ResetEC4198(ObjEC40E8*) __asm__("Fn_7100EC4198");
u8 CountEC515C(void*) __asm__("Fn_7100EC515C");
u32 KindEC5188(void*) __asm__("Fn_7100EC5188");
void SetE417E4(ObjEC40E8*, u32) __asm__("Fn_7100E417E4");
void ReserveEC41F8(void*, u64) __asm__("Fn_7100EC41F8");
void ResizeEC42CC(void*, u64, u32) __asm__("Fn_7100EC42CC");
void* EntryEC5174(void*, u8) __asm__("_Z18ForwardEntryEC5174Phh");
void AddEC4320(void*, void*) __asm__("Fn_7100EC4320");
void LoadEC40E8(ObjEC40E8* self, void* from, u32 a) __asm__("Fn_7100EC40E8");

// 0x7100EC40E8
void LoadEC40E8(ObjEC40E8* self, void* from, u32 a) {
    self->m38 = a;
    ResetEC4198(self);
    u8 n = CountEC515C(from);
    SetE417E4(self, KindEC5188(from));
    ReserveEC41F8(self->m10, n);
    ResizeEC42CC(self->m20, n, 0);
    for (u8 i = 0; i < n; ++i)
        AddEC4320(self->m10, EntryEC5174(from, i));
}

struct Rand8B524 {
    u8 unk00[0x90];
    void* m90;
};
struct Obj8B524 {
    u8 unk00[0x20];
    Rand8B524* m20;
    u8 unk28[0x118];
    u32 m140;
    u8 unk144[0x38];
    f32 m17C;
    u8 m180[0x10];
};
struct Kind2E8 : Thing {
    u8 unk1D[0x2CB];
    void* m2E8;
};
struct Set8B5E0 {
    u8 unk00[0x48];
};
struct Spot72669C {
    f32 m00[4];
    V3 m10;
};
void Init8B5E0(Set8B5E0*, u8*) __asm__("_Z10InitF8B5E0P9ObjF8B5E0Ph");
Kind2E8* FindAlive31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void* Parent5C51F4(void*) __asm__("Fn_71005C51F4");
u64 Pick762C9C(void*, const Set8B5E0*, void*, s32) __asm__("Fn_7100762C9C");
const Spot72669C* Accept72669C(void*, s32, Spot72669C*, void*) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
void Pick8B524(Obj8B524* self, u8* w) __asm__("Fn_7100F8B524");

// 0x7100F8B524
void Pick8B524(Obj8B524* self, u8* w) {
    self->m17C = 1.0f;
    Set8B5E0 set;
    Init8B5E0(&set, self->m180);
    Kind2E8* t = FindAlive31DF70(w + 0x38, self->m140);
    t->GetTypeHash();
    void* parent = Parent5C51F4(t->m2E8);
    s32 key = Pick762C9C(parent, &set, self->m20->m90, -1) >> 32;
    if (key != -1) {
        Spot72669C spot;
        if (const Spot72669C* s = Accept72669C(parent, key, &spot, nullptr))
            self->m17C = s->m10.x * s->m10.x + s->m10.y * s->m10.y + s->m10.z * s->m10.z;
    }
}

struct Data15418 {
    u8 unk00[0xE4];
    u32 mE4;
};
struct Obj15418 {
    u8 unk00[0x30];
    Data15418* m30;
    u8 unk38[0x2E8];
    u8 m320;
    u8 unk321;
    u16 m322, m324;
};
u32 KindF020B0(void*) __asm__("Fn_7100F020B0");
u32 ValueF020C4(void*) __asm__("_Z11ValueF020C4PK12TaggedF020C4");
void Fire3D66FC(Obj15418*, void*, void*) __asm__("Fn_71003D66FC");
void Hear15418(Obj15418* self, void* w, void* m) __asm__("Fn_7101015418");

// 0x7101015418
void Hear15418(Obj15418* self, void* w, void* m) {
    if (KindF020B0(m) != 6)
        return;
    u32 v = ValueF020C4(m);
    if (v & 0x80) {
        self->m324 = 0;
        self->m320 &= 0x7F;
    }
    if ((v >> self->m30->mE4) & 1) {
        self->m324 = self->m324 + 1;
        if ((s8)self->m320 >= 0 && self->m322 != 0) {
            u16 left = self->m322 - 1;
            self->m322 = left;
            if (left == 0)
                Fire3D66FC(self, w, nullptr);
        }
    }
}

struct Word {
    u32 m00;
};
struct Msg5718A0 {
    Msg5718A0(const Msg5718A0&);
    ~Msg5718A0() { Release(this); }
    static void Release(Msg5718A0*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");

    u64 m00[11];
};
struct Obj2CE6F0 {
    u8 unk00[0x18];
    u32 m18;
    u8 unk1C[0x74];
    void* m90;
};
Word Kind0B509C() __asm__("Fn_7100AB509C");
Msg5718A0 Make5718A0(Word, u32, Word, const TSharedPtr<void>&, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
void Send83F1D8(void*, const Msg5718A0*) __asm__("Fn_710083F1D8");
void Send2CE6F0(Obj2CE6F0* self, Word what) __asm__("Fn_71012CE6F0");

// 0x71012CE6F0
void Send2CE6F0(Obj2CE6F0* self, Word what) {
    Word kind = Kind0B509C();
    Msg5718A0 m = Make5718A0(kind, self->m18, what, TSharedPtr<void>(), 0);
    Send83F1D8(self->m90, &m);
}

void Lock8BF628() __asm__("Fn_71008BF628");
void* Get06D678() __asm__("Fn_710006D678");
TSharedPtr<void> GetB66EA0() __asm__("Fn_7100B66EA0");
TSharedPtr<void> Get37BE90() __asm__("Fn_710037BE90");
void* Get06D6B0(u32 kind) __asm__("Fn_710006D6B0");

// 0x710006D6B0
[[gnu::cold]] void* Get06D6B0(u32 kind) {
    Lock8BF628();
    switch (kind) {
    case 0:
        return Get06D678();
    case 1: {
        TSharedPtr<void> p = Get37BE90();
        return p.mPtr;
    }
    case 2: {
        TSharedPtr<void> p = GetB66EA0();
        return p.mPtr;
    }
    }
    return nullptr;
}

struct Host9D47C {
    u8 unk00[0xA8];
    void* mA8;
};
struct Obj9D37C {
    u8 unk00[0x18];
    u8 m18[0xA0];
    u32 mB8;
    u8 unkBC[4];
    u32 mC0;
};
Thing* Find31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void* Cast575D28(Thing*) __asm__("_Z16CastEntity575D28P10EntityBase");
Word Resolve659514(void*, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");
Host9D47C* Resolve9D47C(void*, void*) __asm__("_ZN17HandleOwner29D47C7ResolveEP11EntityWorld");
void Set9D500(void*, void*, Word, void*) __asm__("Fn_710029D500");
void Step9D430(Obj9D37C*, void*) __asm__("Fn_710029D430");
void Done9DAC4(Obj9D37C*, void*) __asm__("Fn_710029DAC4");
void Start9D37C(Obj9D37C* self, u8* w) __asm__("Fn_710029D37C");

// 0x710029D37C
void Start9D37C(Obj9D37C* self, u8* w) {
    void* t = Cast575D28(Find31DF70(w + 0x38, self->mB8));
    u8* part = self->m18;
    Word id = Resolve659514(t, w);
    void* host = Resolve9D47C(t, w)->mA8;
    Set9D500(part, w, id, host);
    Step9D430(self, w);
    if (self->mC0 != 3) {
        if (self->mC0 != 5) {  // cold
            if (self->mC0 != 0)
                return;
        }
    }
    Done9DAC4(self, w);
}
