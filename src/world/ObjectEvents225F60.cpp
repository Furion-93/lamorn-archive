// Small events and questions of world objects. Names are guesses.
#include "types.h"
#include "util/DelegateCall.h"
#include "util/VtableCall.h"
#include "world/ObjectTable.h"

struct Obj8A92AC {
    u32 m00;
};
const u64& None8ED398() __asm__("_Z22GetInvalidHandle8ED398v");
u64 Ask8A92AC(Obj8A92AC* self, void* a, u32 b) __asm__("Fn_71008A92AC");

// 0x71008A92AC
u64 Ask8A92AC(Obj8A92AC* self, void* a, u32 b) {
    using Held = HeldDelegate<u64, void*, u32, u32, u32, u32, u32>;
    auto& call = *(const Held*)((const u8*)self + 0x128);
    DelegateTarget* target = call.mSelf;
    u64 code = call.mCode;
    u64 adjust = call.mAdjust;
    Held none = {};
    if (!(!target && (call.mFunction == none.mFunction) & (call.mPlain == none.mPlain))) {
        u8* at = (u8*)target + ((s64)adjust >> 1);                // cold
        return Held::Call(at, code, adjust, a, 1, 0, 1, b, 0);  // cold
    }
    return None8ED398();
}

struct Box23E4 {
    u64 m00, m08, m10;
} __attribute__((packed, aligned(4)));

struct OptBox {
    Box23E4 mValue;
    bool mIsSet;
};

struct Obj23E4 {
    u8 unk00[0x32C];
    OptBox m32C;
};

struct Target225F60 {
    virtual void F00();
    virtual void F08();
    u8 unk08[0x10];
    u32 m18;
};

struct State225F60 {
    u32 mTarget;
    u8 unk04[0x80];
    u8 m84;
};

struct Info225F60 {
    u8 unk00[8];
    bool m08;
};

struct Obj225F60 {
    u8 unk00[0x10];
    Info225F60* m10;
};
Target225F60* Find225FE8(void*, void*) __asm__("_Z19FindPreferredTargetPK12TargetSeekerP11TargetWorld");
void Pick225F60(Obj225F60* self, void* w, void* seeker, State225F60* state) __asm__("Fn_7100225F60");

// 0x7100225F60
void Pick225F60(Obj225F60* self, void* w, void* seeker, State225F60* state) {
    u32 old = state->mTarget;
    state->mTarget = 0xFFFFFFFF;
    for (Target225F60* t = Find225FE8(seeker, w); t; t = (*(Target225F60 * (**)(Target225F60*, void*))(*(u8**)t + 0xD8))(t, w))
        state->mTarget = t->m18;
    if (self->m10->m08 & (old != state->mTarget))
        state->m84 |= 1;  // cold
}

struct Item400CF0 {
    s16 m00, m02, m04;
    u8 unk06[2];
    u64 m08[2];
    u32 m18, m1C;
};

struct To400CF0 {
    u8 unk00[0x108];
    u64 m108[2];
};

struct Pair16 {
    u64 m00, m08;
};
void Add4182F8(To400CF0*, const s16*, const void*) __asm__("Fn_71004182F8");
void Add580C20(To400CF0*, const s16*, u32) __asm__("Fn_7100580C20");
void Apply400CF0(const Item400CF0* item, To400CF0* to) __asm__("Fn_7100400CF0");

// 0x7100400CF0
void Apply400CF0(const Item400CF0* item, To400CF0* to) {
    if (item->m00 == -1)
        *(Pair16*)to->m108 = *(const Pair16*)item->m08;  // warm 5
    else
        Add4182F8(to, &item->m00, item->m08);
    if (item->m02 != -1)
        Add580C20(to, &item->m02, item->m18);
    if (item->m04 == -1)
        return;  // cold
    Add580C20(to, &item->m04, item->m1C);
}

struct Opt23E4 {
    Opt23E4() : mIsSet(false) {}
    Opt23E4(const Opt23E4& o) : mIsSet(false) { *this = o; }
    Opt23E4& operator=(const Opt23E4& o) {
        if (this != &o) {
            if (o.mIsSet) {
                mValue = o.mValue;
                mIsSet = true;
            } else {
                mIsSet = false;
            }
        }
        return *this;
    }
    ~Opt23E4() {}
    union {
        Box23E4 mValue;
    };
    bool mIsSet;
};
Opt23E4 LinkedC23E4(const Obj23E4*) __asm__("_ZNK8BoxOwner15GetLinkedBoundsEP11EntityWorld");
Opt23E4 BoxC23E4(const Obj23E4* self) __asm__("Fn_7100FC23E4");

// 0x7100FC23E4
Opt23E4 BoxC23E4(const Obj23E4* self) {
    Opt23E4 r;
    if (self->m32C.mIsSet)
        r = *(const Opt23E4*)&self->m32C;
    else
        r = LinkedC23E4(self);  // cold
    return r;
}

struct V3 {
    f32 x, y, z;
};

struct VecF49D80 {
    f32 m00[15];
};

struct Xf9D80 {
    f32 m00[3], m0C, m10[3], m1C, m20[3], m2C;
    V3 m30;
};

struct Ent9D80 {
    u8 unk00[0x38];
    Xf9D80* m38;
};

struct Obj9D80 {
    u8 unk00[0x20];
    Ent9D80* m20;
    u8 unk28[0xC4];
    f32 mEC;
};
void Box803DBC(VecF49D80*, const Xf9D80*, const V3*) __asm__("Fn_7100803DBC");
bool Inside94E8(const VecF49D80*, const V3*) __asm__("fn_7100DB94E8");
bool Near9D80(const Obj9D80* self, const V3* p) __asm__("Fn_7100F49D80");

// 0x7100F49D80
[[gnu::cold]] bool Near9D80(const Obj9D80* self, const V3* p) {
    const Xf9D80* m = self->m20->m38;
    V3 at = {m->m0C, m->m1C, m->m2C};
    V3 d = {p->x - at.x, p->y - at.y, p->z - at.z};
    f32 rr = self->mEC * self->mEC;
    if (d.x * d.x + d.y * d.y + d.z * d.z > rr)
        return false;
    f32 ex = __builtin_fabsf(m->m30.x);
    VecF49D80 box;
    f32 ey = __builtin_fabsf(m->m30.y);
    f32 ez = __builtin_fabsf(m->m30.z);
    V3 e = {0.5f * ex, 0.5f * ey, ez * 0.5f};
    Box803DBC(&box, m, &e);
    return Inside94E8(&box, p);
}

struct RowE484 {
    u8 unk00[0x7C];
    u32 m7C;
    u8 unk80[0xC];
};

struct ListE484 {
    u8 unk00[0xAA0];
    RowE484* mAA0;
    s32 mAA8;
    s32* mAB0;
};

struct LinkE484 {
    u8 unk00[0x96C];
    bool m96C;
    u8 unk96D[0x293];
    u32 mC00;
    u8 unkC04[0x10];
    u32 mC14;
    u8 unkC18[0x15C];
    u32 mD74;
    u8 unkD78[0x44];
    u8 mDBC;
};
LinkE484* FindE484(void*, u32) __asm__("_Z18FindLinked77E8FA5CP11ObjectTablej");
bool AnyE484(const ListE484* self, void* table) __asm__("Fn_7100ACE484");

// 0x7100ACE484
bool AnyE484(const ListE484* self, void* table) {
    s32 n = self->mAA8;
    const s32* i = self->mAB0;
    const s32* e = i + n;
    const RowE484* rows = self->mAA0;
#pragma nounroll
    for (; i != e; ++i) {
        LinkE484* l = FindE484(table, rows[*i].m7C);
        if (l) {
            if (l->mC00 == 0x1344B4AA) {
                if (!(l->mDBC & 1) && l->mC14 == 0x1344B4AA && l->mD74 == 0 & l->m96C)  // warm 5
                    return true;                                                         // cold
            }
        }
    }
    return false;
}

extern "C" void* memset(void*, int, size_t);

struct Res497C {
    Res497C() { memset(this, 0, 0x58); }
    Res497C(const Res497C&);
    u64 m[11];
};

struct Node497C {
    u64 m00;
    Node497C* m08;
    void* m10;
};

struct Obj497C {
    u8 unk00[0x50];
    Node497C* m50;
    u64 m58;
    u64 m60;
};
Res497C Ask497C(const Obj497C* self, s32 at, u32 k) __asm__("Fn_7100D4497C");

// 0x7100D4497C
[[gnu::cold]] Res497C Ask497C(const Obj497C* self, s32 at, u32 k) {
    if (0 <= at && (u32)at < self->m60) {
        Node497C* n = self->m50;  // cold
        for (u32 i = at; n; n = n->m08, --i) {
            if (i == 0) {  // warm 100
                if (n->m10) {
                    void* q = nullptr;
                    if (VC<bool, u32, void**>(n->m10, 0x60, 0x18, &q)) {
                        if (q)
                            return VC<Res497C, u32>(q, 0x18, k);
                    }
                }
                break;
            }
        }
    }
    return Res497C();
}

struct Obj77CC {
    u8 unk00[0x40];
    bool m40;
};
extern ENGINE_API void (*Got_7101823578)(Obj77CC*);  // GOT entry 0x7101823578

struct Call49ECC {
    void* mSelf;
    void (*mFunction)(void*);
    u64 mAdjust;
    void* mPlain;
};

struct Obj49ECC {
    u8 unk00[0x20];
    void* m20;
};
void* FindF0(void*, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void* FindD0(void*, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Add4EA2D4(void*, const Call49ECC*) __asm__("Fn_71004EA2D4");
void Del4EA1B4(void*, const Call49ECC*) __asm__("_ZN15PendingCounters6FinishEv");
void* Get54C0D0(void*) __asm__("Fn_710054C0D0");
void Base1EC92C(void*, void*, u32, void*, f32) __asm__("Fn_71001EC92C");
void Cb1249ECC(void*) __asm__("Fn_710124992C");
void Event1249ECC(Obj49ECC* self, void* world, u32 kind, void* arg, f32 t) __asm__("Fn_7101249ECC");

// 0x7101249ECC
void Event1249ECC(Obj49ECC* self, void* world, u32 kind, void* arg, f32 t) {
    switch (kind) {
    case 0:
        if (void* e = FindF0(self->m20, world)) {
            Call49ECC c = {self, Cb1249ECC, 0, nullptr};
            Add4EA2D4(e, &c);
        }
        break;
    case 2:
        if (void* e = FindF0(self->m20, world)) {
            Call49ECC c = {self, Cb1249ECC, 0, nullptr};
            Del4EA1B4(e, &c);
        }
        break;
    }
    if (void* e = FindD0(self->m20, world))
        Base1EC92C(Get54C0D0(e), world, kind, arg, t);
}

void Cb1249F98(void*) __asm__("Fn_7101249A28");
void Event1249F98(Obj49ECC* self, void* world, u32 kind, void* arg, f32 t) __asm__("Fn_7101249F98");

// 0x7101249F98
void Event1249F98(Obj49ECC* self, void* world, u32 kind, void* arg, f32 t) {
    switch (kind) {
    case 0:
        if (void* e = FindF0(self->m20, world)) {
            Call49ECC c = {self, Cb1249F98, 0, nullptr};
            Add4EA2D4(e, &c);
        }
        break;
    case 2:
        if (void* e = FindF0(self->m20, world)) {
            Call49ECC c = {self, Cb1249F98, 0, nullptr};
            Del4EA1B4(e, &c);
        }
        break;
    }
    if (void* e = FindD0(self->m20, world))
        Base1EC92C(Get54C0D0(e), world, kind, arg, t);
}
