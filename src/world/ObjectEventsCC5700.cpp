// Small events, updates and questions of world objects. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"
#include "util/VtableCall.h"

struct Obj5700 {
    u8 unk00[0x20];
    void* m20;
};

struct Call5700 {
    void* mSelf;
    void (*mFunction)();
    u64 mAdjust;
    u64 mPlain;
};
void Call7CC5030() __asm__("Fn_7100CC5030");
void* Find4EA1F0(void*, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void Finish4EA1B4(void*, const Call5700*) __asm__("_ZN15PendingCounters6FinishEv");
void Begin4EA2D4(void*, const Call5700*) __asm__("Fn_71004EA2D4");
void Link1ECBA0(void*, void*, u32, f32) __asm__("fn_71001ECBA0");
void Event5700(Obj5700* self, void* w, u32 kind, f32 t) __asm__("Fn_7100CC5700");

// 0x7100CC5700
void Event5700(Obj5700* self, void* w, u32 kind, f32 t) {
    if (kind == 2) {
        if (void* p = Find4EA1F0(self->m20, w)) {  // cold
            Call5700 c{self, Call7CC5030, 0, 0};  // cold
            Finish4EA1B4(p, &c);  // cold
        }
    } else if (kind == 0) {
        if (void* p = Find4EA1F0(self->m20, w)) {  // cold
            Call5700 c{self, Call7CC5030, 0, 0};  // cold
            Begin4EA2D4(p, &c);  // cold
        }
    }
    Link1ECBA0(w, self->m20, kind, t);
}

struct V3B {
    f32 x, y, z;
};

struct Pose2100 {
    u8 unk00[8];
    f32 m08;
    u8 unk0C[0xC];
    f32 m18;
    u8 unk1C[0xC];
    f32 m28;
};

struct Ent2100 {
    u8 unk00[0x38];
    Pose2100* m38;
};

struct Pl2100 {
    u8 unk00[0x20];
    Ent2100* m20;
};

struct World2100 {
    u8 unk00[0x6F0268];
    Pl2100* m6F0268;
};

struct Curve2100 {
    u64 unk00;
    u8 m08[8];
};

struct Obj2100 {
    u8 unk00[0x30];
    Curve2100* m30;
    u8 unk38[0x5C];
    f32 m94, m98;
    bool m9C;
};
f32 Curve18B48(const void*, f32, const void*) __asm__("_Z15EvaluateCurveAtPKvfS0_");
V3B Push2100(Obj2100* self, World2100* w, f32 dt) __asm__("Fn_7100CF2100");

// 0x7100CF2100
V3B Push2100(Obj2100* self, World2100* w, f32 dt) {
    if (!self->m9C)
        return {0.0f, 0.0f, 0.0f};  // cold
    Ent2100* e = w->m6F0268->m20;
    if (!e)
        return {0.0f, 0.0f, 0.0f};
    f32 from = Curve18B48(self->m30->m08, self->m98, nullptr) * self->m94;
    self->m98 = self->m98 + dt;
    f32 to = Curve18B48(self->m30->m08, self->m98, nullptr) * self->m94;
    Pose2100* p = e->m38;
    f32 v = (to - from) / dt;
    return {p->m08 * v, p->m18 * v, v * p->m28};
}

struct Obj5474 {
    u8 unk00[0x20];
    const ParamSet* m20;
    u8 unk28[0xE4];
    u32 m10C;
};
bool Load930BAC(Obj5474*) __asm__("_ZN12Params930BAC4LoadEv");
void Add6BAB18(void*, void*, void*) __asm__("Fn_71006BAB18");
void Start65530(Obj5474*) __asm__("Fn_7100F65530");
bool Init5474(Obj5474* self, u8* w) __asm__("Fn_7100F65474");

// 0x7100F65474
[[gnu::cold]] bool Init5474(Obj5474* self, u8* w) {
    if (Load930BAC(self)) {
        self->m10C = self->m20->GetCounted(0xAE5B877);  // inline GetCounted
        Start65530(self);
    } else {
        Add6BAB18(w + 0x38, self, nullptr);
    }
    return false;
}

struct Ev2680 {
    u32 m00;
    u8 m04;
};

struct Obj2680 {
    void* mVtable;
    void* m08;
    u8 unk10[0x10];
    bool m20, m21, m22;
};
bool Handle2680(Obj2680* self, void* to, const Ev2680* e) __asm__("Fn_7101182680");

// 0x7101182680
bool Handle2680(Obj2680* self, void* to, const Ev2680* e) {  // hot 1000
    if (e->m00 == 0) {
        if (!self->m20)
            return false;
        self->m20 = false;  // warm 5
    } else if (e->m00 == 1) {
        if (e->m04 == 0) {  // count 5
            if (!self->m22)  // count 5
                return false;  // count 5
            self->m22 = false;  // count 5
        } else {
            if (!self->m21)  // count 5
                return false;  // count 5
            self->m21 = false;  // count 5
        }
    } else {
        return false;
    }
    if (!VC<bool>(self, 0xA8) && !VC<bool>(self, 0xB0))
        VC<void, void*>(to, 0x60, VC<void*>(self->m08, 0x38));
    return true;
}

struct Guid5534 {
    u64 a, b;
    u32 c;
} __attribute__((packed, aligned(4)));

struct Opt34E4 {
    u32 m00;
    u64 m04;
    u32 m0C;
    bool m10;
} __attribute__((packed, aligned(8)));

struct Def34E4 {
    u8 unk00[0xF9];
    bool mF9;
};

struct Obj34E4 {
    u8 unk00[0x18];
    u32 m18;
    u8 unk1C[0x14];
    Def34E4* m30;
    u64 unk38;
    u8 m40[8];
    void* m48;
    u8 unk50[0x114];
    bool m164;
    u8 unk165[3];
    u32 m168;
    Guid5534 m16C;
    bool m180;
    u8 unk181[7];
    Opt34E4 m188;
};
const Guid5534& NoGuid1CFE90() __asm__("Fn_71001CFE90");
bool HasChanged8635A4(Obj34E4*) __asm__("_ZN13Tracker8635A410HasChangedEv");
void Reset34E4(Obj34E4* self) __asm__("Fn_71008634E4");

// 0x71008634E4
void Reset34E4(Obj34E4* self) {  // hot 1000
    if (self->m30->mF9) {
        self->m16C = NoGuid1CFE90();  // count 20
    }
    if (self->m168) {
        self->m188.m00 = self->m18;  // count 50
        self->m188.m0C = 0;  // count 50
        self->m188.m04 = 0;  // count 50
        if (!self->m188.m10)  // count 50
            self->m188.m10 = true;
    }
    void* o = self->m48;
    self->m168 = 0;
    self->m180 = false;
    self->m164 = false;
    if (o)
        VC<void, void*, bool>(o, 0x10, self->m40, HasChanged8635A4(self));
}

struct Ent0664 {
    u8 unk00[0x18];
    u32 m18;
};

struct Arg0664 {
    u8 unk00[0x18];
    u32 m18;
    u8 unk1C[0x80];
    u32 m9C;
};

struct Obj0664 {
    u8 unk00[0x20];
    Ent0664* m20;
    u8 unk28[0x8C];
    u32 mB4;
    u8 unkB8[0x348];
    u32 m400;
};

struct Slot0664 {
    void* mPtr;
    u64 unk08;
};

struct World0664 {
    u8 unk00[0x570160];
    Slot0664 mSlots[0x20000];
};
extern const u32 kNone3C0 __asm__("g_71013CE3C0");
bool Can3D9C68(void*, void*, const Arg0664*) __asm__("Fn_71003D9C68");
void Changed651DD4(Obj0664*, void*) __asm__("fn_7100651DD4");
void SetTarget0664(Obj0664* self, World0664* w, const Arg0664* a) __asm__("Fn_71009E0664");

// 0x71009E0664
void SetTarget0664(Obj0664* self, World0664* w, const Arg0664* a) {  // hot 1000
    if (self->m400 == a->m18) {
        Ent0664* e = self->m20;  // count 300
        const u32* id = e ? &e->m18 : &kNone3C0;  // count 300
        if (a->m9C == *id)  // count 300
            return;  // count 300
    }
    void* o = w->mSlots[self->mB4 & 0x1FFFF].mPtr;
    VC<void>(o, 0x10);
    if (Can3D9C68(o, w, a)) {
        self->m400 = a->m18;
        Changed651DD4(self, w);
    }
}

struct HookBC1C {
    void* mPtr;
    RefCounted* mOwner;
};

struct ObjBC1C {
    u8 unk00[0x130];
    s32 m130;
    HookBC1C* m138;
};
bool AskBC1C(ObjBC1C* self, void* w) __asm__("Fn_71005DBC1C");

// 0x71005DBC1C
bool AskBC1C(ObjBC1C* self, void* w) {
    bool ok = true;
    if (self->m130 == 0)
        return ok;
    HookBC1C* i = self->m138;
    HookBC1C* e = self->m130 + i;  // count 3000
    bool more;
#pragma nounroll
    do {
        void* p = i->mPtr;
        RefCounted* o = i->mOwner;
        o->AddRef();
        ok = VC<bool, void*, void*>(p, 0x18, w, self);
        if (0 >= DropCount(&o->mRefCount))
            o->Destroy();
        ++i;
        more = i != e;  // count 3000
    } while (ok && more);
    return ok;
}

struct Obj19E8 {
    u8 unk00[0x20];
    const ParamSet* m20;
    u8 unk28[0x88];
    u32 mB0;
};
void Prune406FE8(Obj19E8*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
bool Load9C1BC0(Obj19E8*) __asm__("_ZN12Params9C1BC04LoadEv");
void Start9C1AAC(Obj19E8*, void*) __asm__("Fn_71009C1AAC");
void Init19E8(Obj19E8* self, u8* w) __asm__("Fn_71009C19E8");

// 0x71009C19E8
void Init19E8(Obj19E8* self, u8* w) {
    Prune406FE8(self);
    if (Load9C1BC0(self)) {
        self->mB0 = self->m20->GetCounted(0xD5DCB013);  // inline GetCounted
        Start9C1AAC(self, w);
    } else {
        Add6BAB18(w + 0x38, self, nullptr);
    }
}

struct Slot9EA4 {
    u8 m[0x198];
    bool m198;
    u8 unk199[7];
    bool m1A0;
    u8 unk1A1[7];
};

struct Mgr9EA4 {
    Slot9EA4 m00[20];
    u32 m2120[1];
};
extern Mgr9EA4* gMgrDF0 __asm__("g_7101850DF0");

struct Obj9EA4 {
    u8 unk00[0x18];
    u32 m18;
    u8 m1C;
    u8 unk1D[0x1B];
    u8 m38[0x70];
    u8 mA8[0x40];
    u8 mE8[0x28];
    u32 m110;
    bool m114;
};
u32 Add7A7E28(Mgr9EA4*, u32, void*, void*, void*) __asm__("Fn_71007A7E28");
void Update9EA4(Obj9EA4* self) __asm__("Fn_7100C29EA4");

// 0x7100C29EA4
void Update9EA4(Obj9EA4* self) {  // hot 1000
    u32 kind = self->m1C & 0xF8;
    u32 r;
    u32 id = self->m110;
    if (kind != 0xD8) {
        if (id == 0)
            return;  // hot
        r = 0;
        if (Opaque(id - 21) >= (u32)-20) {  // inline Opaque
            s64 i = id - 1;
            Mgr9EA4* m = gMgrDF0;
            if (m->m00[i].m1A0) {
                m->m00[i].m198 = true;
                u32* bits = m->m2120;
                bits[i >> 5] |= 1u << i;
            }
        }
    } else {
        if (id != 0)  // warm 5
            return;  // count 300
        if (!self->m114)  // count 300
            return;
        r = Add7A7E28(gMgrDF0, self->m18, self->m38, self->mE8, self->mA8);
    }
    self->m110 = r;
}

struct V3_AC24 {
    u64 a;
    u32 b;
} __attribute__((packed, aligned(4)));

struct Mat_AC24 {
    u8 m[0x30];
};

struct Place_AC24 {
    Mat_AC24 m00;
    V3_AC24 m30;
};

struct Place2_AC24 {
    Mat_AC24 m00;
    V3_AC24 m30;
    V3_AC24 m3C;
};

struct Box_AC24 {
    u64 a, b, c;
};

struct Ent_AC24 {
    u8 unk00[0x38];
    Place_AC24* m38;
};

struct Def_AC24 {
    u8 unk00[0x51];
    bool m51;
};

struct Obj_AC24 {
    u8 unk00[0x20];
    Ent_AC24* m20;
    u64 unk28;
    Def_AC24* m30;
    u8 unk38[0xD0];
    u32 m108;
    u8 unk10C[0xD4];
    Box_AC24 m1E0;
    u8 unk1F8[6];
    bool m1FE;
};
extern const V3_AC24 kZero16C __asm__("g_71013CB16C");
Box_AC24 Bounds1960E0(void*, const Place2_AC24*) __asm__("Fn_71001960E0");
Box_AC24 GetBox_AC24(Obj_AC24* self) __asm__("Fn_7100C4AC24");

// 0x7100C4AC24
[[gnu::cold]] Box_AC24 GetBox_AC24(Obj_AC24* self) {  // hot 1000
    if (self->m1FE) {
        if (self->m108) {  // count 20
            const Place_AC24* p = self->m20->m38;  // count 10
            bool off = self->m30->m51;  // count 10
            const V3_AC24* v = off ? &kZero16C : &p->m30;  // count 10
            Box_AC24 b;  // count 10
            Place2_AC24 at;  // count 10
            at.m00 = p->m00;  // count 10
            at.m30 = *v;  // count 10
            at.m3C.a = 0;  // count 10
            at.m3C.b = 0;  // count 10
            new (&b) Box_AC24(Bounds1960E0(&self->m108, &at));  // count 10
            self->m1E0 = b;  // count 10
        }
        self->m1FE = false;  // count 20
    }
    return self->m1E0;
}

struct Out8544 {
    u32 unk00;
    f32 m04;
    u64 m08;
    u32 m10;
    bool m14;
    u8 unk15[0x33];
    u8 m48[0x30];
};

struct Def8544 {
    u8 unk00[0x164];
    bool m164;
};

struct Obj8544 {
    u8 unk00[0x10];
    Def8544* m10;
    u8 unk18[0x18];
    void* m30;
};

struct Mat24_8544 {
    f32 m[9];
};
Mat24_8544 Euler8544(const f32*) __asm__("_Z17EulerMatrixDDA9E4PK11EulerDDA9E4");
void Mul51E104(void*, const Mat24_8544*) __asm__("Fn_710051E104");
void Base4D18A0(void*) __asm__("Fn_71004D18A0");
void RotX75EF6C(void*, const f32*) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");
extern const f32 kRadF24 __asm__("g_71013BEF24");
void Turn8544(Obj8544* self, Out8544* o) __asm__("Fn_7100E98544");

// 0x7100E98544
void Turn8544(Obj8544* self, Out8544* o) {  // warm 5
    auto* angles = &o->m04;
    f32 v = VC<f32>(self->m30, 0x50);
    if (!o->m14) {
        if (!self->m10->m164) {  // cold
            Base4D18A0(o->m48);  // cold
            f32 a = kRadF24 * v;  // cold
            RotX75EF6C(o->m48, &a);  // cold
            return;  // cold
        }
        o->m10 = 0;  // cold
        o->m08 = 0;  // cold
        o->m14 = true;  // cold
    }
asm("" : "+r"(o));
    o->m04 = v * kRadF24;
    auto* to = o->m48;
    asm("" : "+r"(to));
    Mat24_8544 r = Euler8544(angles);
    Mul51E104(to, &r);
}

struct DefCBE4 {
    u8 unk00[0x28];
    f32 m28, m2C;
};

struct ObjCBE4 {
    u8 unk00[0x30];
    DefCBE4* m30;
    u8 unk38[0x50];
    f32 m88;
    u32 m8C;
    f32 m90;
};

struct QueryCBE4 {
    void* m00;
    void* m08;
};
extern const u32 kState840 __asm__("g_71013BE840");
extern const u32 kState598 __asm__("g_71013BE598");
bool Test36CEC0(const QueryCBE4*) __asm__("Fn_710136CEC0");
void SendState(ObjCBE4*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void TickCBE4(ObjCBE4* self, void* w, f32 dt) __asm__("Fn_710136CBE4");

// 0x710136CBE4
[[gnu::cold]] void TickCBE4(ObjCBE4* self, void* w, f32 dt) {
    f32 a = self->m88 + dt;
    f32 b = self->m90 + dt;
    QueryCBE4 q = {w, (u8*)self->m30 + 8};
    self->m88 = a;
    self->m90 = b;
    if (!(b > self->m30->m28))
        return;
    self->m90 = 0.0f;
    bool in = false;
    if (a > self->m30->m2C)
        in = Test36CEC0(&q);
    const u32* s;
    u32 k = self->m8C;  // count 3000
    u32 next;
    if (k == 1) {
        if (in)
            return;
        next = 0;
        s = &kState598;
    } else if (k == 0) {
        if (!in)
            return;
        next = 1;
        s = &kState840;
    } else {
        return;
    }
    SendState(self, *s, w);
    self->m8C = next;
}
