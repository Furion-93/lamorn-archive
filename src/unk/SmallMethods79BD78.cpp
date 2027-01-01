// Methods and constructors of objects whose classes are not known yet. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"

extern "C" void* memset(void*, int, size_t);

struct Row79BD78 {
    u8 unk00[0x2C0];
};
struct Rows79BD78 {
    u8 unk00[0x18];
    s32 mCount;
    Row79BD78* mRows;
};
struct A20 {
    u8 unk00[0x20];
};
struct A150 {
    u8 unk00[0x150];
};
struct Obj79BD78 {
    u8 unk00[0x18];
    u32 m18;
    u8 unk1C[0x14];
    Rows79BD78* m30;
    bool m38;
    f32 m3C;
    u8 unk40[8];
    A20* m48;
    u8 unk50[0x18];
    A150* m68;
    u8 unk70[8];
    A20* m78;
};
void Step152EE0(Row79BD78*, A20*, u64, A20*, A150*, f32) __asm__("Fn_7100152EE0");
void Set79BD78(Obj79BD78* self, f32 t) __asm__("Fn_710079BD78");

// 0x710079BD78
void Set79BD78(Obj79BD78* self, f32 t) {
    if (self->m38) {
        s32 n = self->m30->mCount;
        if (n >= 1) {
            u32 a = self->m18;
            for (u64 i = 0; i != (u32)n; ++i) {
                Rows79BD78* rows = self->m30;
                A20* to = &self->m78[i];
                Row79BD78* row = &rows->mRows[i];
                A150* more = &self->m68[i];
                Step152EE0(row, to, a, &self->m48[i], more, t);
            }
        }
    }
    self->m3C = t;
}

struct Init82C680 {
    u32 m00, m04, m08;
};
struct Part82C680 {
    u8 unk00[0x278];
    TSharedPtr<void> m278;
};
struct Obj82C680 {
    Part82C680 mParts[2];
    TSharedPtr<void> m510;
    bool m520;
};
void Init1357F0(void*, const Init82C680&) __asm__("Fn_71001357F0");
TSharedPtr<void> Make132070() __asm__("Fn_7100132070");
void Ctor82C680(Obj82C680* self) __asm__("Fn_710082C680");

// 0x710082C680
void Ctor82C680(Obj82C680* self) {
    memset(self, 0, 0x510);
    Init1357F0(&self->mParts[0], Init82C680{1, 0, 0});
    new (&self->mParts[0].m278) TSharedPtr<void>();
    Init1357F0(&self->mParts[1], Init82C680{1, 0, 0});
    new (&self->mParts[1].m278) TSharedPtr<void>();
    new (&self->m510) TSharedPtr<void>(Make132070());
    self->m520 = true;
}

void* NewOne(u64, const char*, void*) __asm__("_ZnwmPKcPv");
extern const char kEmptyName[] __asm__("g_71013B3A56");

struct Big8E56F0 {
    u8 unk00[0x2C];
    u8 m2C[0x294];
    u8* m2C0;
    u8 unk2C8[8];
    s32 m2D0;
};
struct Obj8E56F0 {
    u8 unk00[0x78];
    u8 m78[0x20];
    Big8E56F0* m98;
};
void Push96CCF8(void*, const u32*, u64) __asm__("Fn_710096CCF8");
void Move8E57A0(Big8E56F0**, Big8E56F0**) __asm__("Fn_71008E57A0");
void Drop99DEF4(Big8E56F0**) __asm__("Fn_710099DEF4");
void Use8E5830(void*, Big8E56F0*) __asm__("Fn_71008E5830");
void Add8E56F0(Obj8E56F0* self, void* to, u32 id) __asm__("Fn_71008E56F0");

// 0x71008E56F0
[[gnu::cold]] void Add8E56F0(Obj8E56F0* self, void* to, u32 id) {
    Push96CCF8(self->m78, &id, 0);
    Big8E56F0** at = &self->m98;
    Big8E56F0* b = *at;
    if (!b) {
        Big8E56F0* fresh = (Big8E56F0*)NewOne(sizeof(Big8E56F0), kEmptyName, nullptr);
        u8* data = fresh->m2C;
        memset(fresh, 0, sizeof(Big8E56F0));
        fresh->m2C0 = data;
        fresh->m2D0 = -1;
        Big8E56F0* hold = fresh;
        Move8E57A0(at, &hold);
        Drop99DEF4(&hold);
        b = *at;
    }
    Use8E5830(to, b);
}

struct Obj9D57E8 {
    const void* mVtable;
    u8 m08[0x48];
    RefCounted* mOwner;
    f32 m58, m5C, m60, m64, m68, m6C, m70, m74, m78, m7C, m80, m84, m88, m8C;
    f32 m90;
    u32 m94, m98;
    f32 m9C, mA0;
    bool mA4, mA5;
};
extern const u8 kVt9D57E8 __asm__("g_7101810608");
void Ctor9D57E8(Obj9D57E8* self) __asm__("Fn_71009D57E8");

// 0x71009D57E8
[[gnu::cold]] void Ctor9D57E8(Obj9D57E8* self) {
    self->mVtable = &kVt9D57E8;
    memset(self->m08, 0, 0x48);
    self->mOwner = &gNullResource;
    self->mOwner->AddRef();
    self->m58 = 0.0f;
    self->m5C = 50.0f;
    self->m60 = 50.0f;
    self->m64 = 10.0f;
    self->m68 = 50.0f;
    self->m6C = 50.0f;
    self->m70 = 1.0f;
    self->m74 = 1.0f;
    self->m78 = 3.0f;
    self->m7C = 0.1f;
    self->m80 = 0.0f;
    self->m84 = 30.0f;
    self->m88 = 10.0f;
    self->m8C = 35.0f;
    self->m90 = 10.0f;
    self->m94 = 1;
    self->m98 = 3;
    self->m9C = 0.0f;
    self->mA0 = 50.0f;
    self->mA4 = true;
    self->mA5 = false;
}

struct Kind89C2C {
    u8 unk00[0xC];
    u32 m0C;
    bool m10;
};
struct Obj89C2C {
    u64 m00;
    Kind89C2C* m08;
    u64 m10;
    u8 m18[8];
};
void* Cast763F90(void*) __asm__("Fn_7100763F90");
void* Cast6B0DD0(void*) __asm__("Fn_71006B0DD0");
void* Marks68F850(void*, void*) __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");
u32 Has68F7F4(void*, void*) __asm__("Fn_710068F7F4");
u32 Test2D5350(void*, void*, void*, u32) __asm__("Fn_71002D5350");
bool Test89C2C(Obj89C2C* self, u8* w, void* o) __asm__("Fn_7100C89C2C");

// 0x7100C89C2C
bool Test89C2C(Obj89C2C* self, u8* w, void* o) {
    u32 r;
    void* a = Cast763F90(o);
    if (a) {
        if (self->m08->m10) {  // cold
            void* b = Cast6B0DD0(o);  // cold
            u8 q;
            if (b)  // cold
                q = Test2D5350(w + 0x38, a, b, self->m08->m0C);
            else
                __asm__("" : "=r"(q));  // cold
            r = q & (b != nullptr);  // cold
        } else {
            u8* table = w + 0x38;
            r = Has68F7F4(self->m18, Marks68F850(table, a));
        }
    } else {
        __asm__("" : "=r"(r));  // cold
    }
    return r & (a != nullptr);
}

struct NodeE79418 {
    virtual void F00();
    virtual void F08();
    virtual void F10();
    virtual void F18();
    virtual void F20();
    virtual void F28();
    virtual void F30();
    virtual void F38();
    virtual void F40();
    virtual void F48();
    virtual void F50();
    virtual void F58();
    virtual void F60();
    virtual void F68();
    virtual void F70();
    virtual bool Run(void*);
    virtual bool Takes(void*);

    u8 unk08[0x160];
    NodeE79418* mNext;
};
struct NoneE79418 {
    virtual void F00();
    virtual void F08();
    virtual void F10();
    virtual bool Run(void*);
};
struct HostE79418 {
    virtual void F00();
    virtual void F08();
    virtual void F10();
    virtual void F18();
    virtual void F20();
    virtual void F28();
    virtual void F30();
    virtual void F38();
    virtual void F40();
    virtual void F48();
    virtual void F50();
    virtual void F58();
    virtual bool Find(u32, NoneE79418**);
};
struct ObjE79418 {
    u64 m00;
    HostE79418* m08;
    u8 unk10[0x20];
    NodeE79418* m30;
};
bool RunE79418(ObjE79418* self, void* e) __asm__("Fn_7100E79418");

// 0x7100E79418
bool RunE79418(ObjE79418* self, void* e) {
    for (NodeE79418* n = self->m30; n; n = n->mNext) {
        if (n->Takes(e))
            return n->Run(e);  // count 100
    }
    NoneE79418* other = nullptr;
    u32 ran;
    if (self->m08->Find(0x17, &other))
        ran = other->Run(e);
    else
        ran = 0;  // count 100
    return ran & 1;
}

struct ObjE794C8 {
    u8 unk00[0x18];
    NodeE79418* m18;
};
bool RunE794C8(ObjE794C8* self, void* e) __asm__("Fn_7100E794C8");

// 0x7100E794C8
bool RunE794C8(ObjE794C8* self, void* e) {
    for (NodeE79418* n = self->m18; n; n = n->mNext) {
        if (n->Takes(e))
            return n->Run(e);  // count 100
    }
    NoneE79418* other = nullptr;
    u32 ran;
    if (((HostE79418**)self)[-2]->Find(0x17, &other))
        ran = other->Run(e);
    else
        ran = 0;  // count 100
    return ran & 1;
}
