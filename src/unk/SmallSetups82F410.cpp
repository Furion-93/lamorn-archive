// Small constructors and set-up functions. Names are guesses.
#include "types.h"
#include "unk/NodePool.h"
#include "util/KeyedSharedPtr.h"
#include "util/PlacementNew.h"
#include "util/SharedClone.h"
#include "util/VtableCall.h"

extern "C" void* memset(void*, int, size_t);

extern "C" void* memset(void*, int, size_t);

struct ObjF9C4 {
    const void* mVtable;
    u8 m08;
    bool m09, m0A, m0B;
    u8 m0C[0xB];
    u64 m18;
    f32 m20;
    u32 m24;
    TKeyedPtr<void> m28;
    f32 m38, m3C, m40, m44, m48, m4C;
    bool m50, m51, m52, m53, m54;
};
extern const u8 kVt9F9C4 __asm__("g_71017E9068");
void CtorF9C4(ObjF9C4* self) __asm__("Fn_710109F9C4");

// 0x710109F9C4
void CtorF9C4(ObjF9C4* self) {
    self->mVtable = &kVt9F9C4;
    self->m08 = true;
    self->m09 = false;
    self->m0A = false;
    self->m0B = true;
    memset(self->m0C, 0, 0xB);
    self->m18 = 0;
    self->m20 = 1.0f;
    self->m24 = 0;
    new (&self->m28) TKeyedPtr<void>();
    self->m38 = 2.0f;
    self->m3C = 0.5f;
    self->m40 = 0.5f;
    self->m44 = 1.0f;
    self->m48 = 0.0f;
    self->m4C = 0.6f;
    self->m50 = true;
    self->m51 = false;
    self->m52 = true;
    self->m53 = true;
    self->m54 = false;
}

extern u32 gInits4118 __asm__("g_7101850DE8");
extern u64 gThread4118 __asm__("g_7101850DD0");
extern u64 gPool4118 __asm__("g_7101850DF8");
extern u8 gA4118 __asm__("g_71018330D0");
extern u8 gB4118 __asm__("g_71018330F8");
u64 CurThread() __asm__("_ZN2nn2os16GetCurrentThreadEv");
void F4380(u32) __asm__("Fn_71008B4380");
void F4884(u32) __asm__("Fn_71008B4884");
void F42E0(u32) __asm__("Fn_71008B42E0");
void F41C0(void*, u64) __asm__("Fn_71008B41C0");
void F441C(u64) __asm__("Fn_71008B441C");
void F49B0(u32) __asm__("fn_71008B49B0");
void F44D4(u64) __asm__("Fn_71008B44D4");
void Init4118(u32 kind) __asm__("Fn_71008B4118");

// 0x71008B4118
void Init4118(u32 kind) {
    if (__atomic_fetch_add(&gInits4118, 1, __ATOMIC_SEQ_CST) != 0)
        return;
    gThread4118 = CurThread();
    F4380(0x400);
    F4884(0x400);
    F42E0(0x100);
    F41C0(&gA4118, 0x100);
    F441C(0x3400);
    F41C0(&gB4118, 0x3400);
    F49B0(kind);
    if (kind != 0)  // hot
        return;
    F44D4(gPool4118);
}

struct Hfa4 {
    f32 x, y, z, w;
};
void AddPtr185F34(NodePool*, u32, const void*) __asm__("Fn_7100185F34");
void AddKind18638C(NodePool*, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj");
void AddVal186534(NodePool*, u32, const Hfa4*) __asm__("_ZN14NodePool1865343AddEjRK11Value186534");
Hfa4 Val82C34C(void*) __asm__("Fn_710082C34C");
void Type82F3A0() __asm__("Fn_710082F3A0");
extern const u8 kType82F3A0 __asm__("g_7101831870");

struct Pool82F410 : NodePool {
    Pool82F410() {
        mLast = 0;
        mCount = 0;
        mIsTaken = 0;
        mBuffer.mSize = 0;
        mBuffer.mOnHeap = 0;
        mBuffer.mInlineSize = 0;
        mBuffer.mHeap.mSize = 0;
        mBuffer.mHeap.mCapacity = 0;
        mBuffer.mHeap.mData = nullptr;
        mBuffer.mData = mBuffer.mInline;
        m438 = 0;
    }
    ~Pool82F410() { Clear(); }
    u32 m438;
};

struct Made {
    Made(const Made&);
    void* m00;
    void* m08;
};
Made Build1392A0(NodePool*, const void*, void*, void*) __asm__("Fn_71001392A0");
Made Make82F410(const void* p, void* v) __asm__("Fn_710082F410");

// 0x710082F410
Made Make82F410(const void* p, void* v) {
    Pool82F410 pool;
    AddKind18638C(&pool, 0x3E, 1);
    AddPtr185F34(&pool, 0x18, p);
    Hfa4 c = Val82C34C(v);
    AddVal186534(&pool, 0x2E, &c);
    Type82F3A0();
    return Build1392A0(&pool, &kType82F3A0, nullptr, nullptr);
}

Made Make82F4E0(const void* p, void* v) __asm__("Fn_710082F4E0");

// 0x710082F4E0
Made Make82F4E0(const void* p, void* v) {
    Pool82F410 pool;
    AddKind18638C(&pool, 0x3E, 3);
    AddPtr185F34(&pool, 0x18, p);
    Hfa4 c = Val82C34C(v);
    AddVal186534(&pool, 0x2E, &c);
    Type82F3A0();
    return Build1392A0(&pool, &kType82F3A0, nullptr, nullptr);
}

struct Item31C0 {
    u8 unk00[0x10];
    u32 m10;
    u8 unk14[4];
    u8 m18[0x58];
};

struct Opts31C0 {
    Opts31C0() { Init(this); }
    ~Opts31C0() { Drop(this); }
    static void Init(Opts31C0*) __asm__("_Z10InitD641BCP9ObjD641BC");
    static void Drop(Opts31C0*) __asm__("Fn_71003E4908");
    u8 unk00[0x18];
    s32 mCount;
    Item31C0* mItems;
    u8 unk28[0x14];
    u8 mFlags;
};
bool IsFast31C0() __asm__("Fn_71000FFAA0");
bool Load9C2230(void*, Opts31C0*, void*) __asm__("Fn_71009C2230");
extern void* gSink31C0 __asm__("g_710182FB30");
bool Load31C0(void* self) __asm__("Fn_7100D631C0");

// 0x7100D631C0
bool Load31C0(void* self) {
    Opts31C0 o;
    bool fast = IsFast31C0();
    o.mFlags = (o.mFlags & ~4) | (fast ? 0 : 4);
    bool r = Load9C2230(self, &o, nullptr);
    if (gSink31C0) {
#pragma nounroll
        for (Item31C0 *i = o.mItems, *e = i + o.mCount; i != e; ++i)
            VC<void, Item31C0*, u32, void*>(gSink31C0, 0x10, i, i->m10, i->m18);
    }
    return r;
}

struct Obj1221C {
    const void* mVtable;
    u8 unk08[0x94];
    f32 m9C, mA0, mA4, mA8, mAC, mB0, mB4, mB8, mBC;
};
extern const u8 kVt1221C __asm__("g_71017DAE70");
void Base1C08CC(void*, void*, void*, void*, const TKeyedPtr<void>*, void*, bool) __asm__("Fn_71001C08CC");
void Ctor1221C(Obj1221C* self, void* a, void* b, void* c, const TKeyedPtr<void>* p, void* d, bool e) __asm__("Fn_710101221C");

// 0x710101221C
void Ctor1221C(Obj1221C* self, void* a, void* b, void* c, const TKeyedPtr<void>* p, void* d, bool e) {
    {
        TKeyedPtr<void> q(*p);
        Base1C08CC(self, a, b, c, &q, d, e);
    }
    self->mVtable = &kVt1221C;
    self->m9C = 0.0f;
    self->mA0 = -1.0f;
    self->mA4 = -1.0f;
    self->mA8 = 1.0f;
    self->mAC = 1.0f;
    self->mB0 = 0.0f;
    self->mB4 = 0.0f;
    self->mB8 = 1.0f;
    self->mBC = 1.0f;
}

struct Map51B8 {
    void Reserve(u64) __asm__("_ZN12TripleArrays7ReserveEm");
    u64 m00, m08, m10, m18, m20, m28;
    u32 m30;
};

struct Obj51B8 {
    const void* mVtable;
    u8 unk08[0x60];
    u8 m68[0x18];
    Map51B8 m80;
};
extern const u8 kVt51B8 __asm__("g_71017852D8");
void Base61B8DC(void*, void*, void*, const TKeyedPtr<void>*, bool) __asm__("Fn_710061B8DC");
void Init9360CC(void*, u32) __asm__("Fn_71009360CC");
void Ctor51B8(Obj51B8* self, void* a, void* b, const TKeyedPtr<void>* p, bool e) __asm__("Fn_7100A651B8");

// 0x7100A651B8
void Ctor51B8(Obj51B8* self, void* a, void* b, const TKeyedPtr<void>* p, bool e) {
    {
        TKeyedPtr<void> q(*p);
        Base61B8DC(self, a, b, &q, e);
    }
    self->mVtable = &kVt51B8;
    Init9360CC(self->m68, 0x80);
    self->m80.m00 = 0;
    self->m80.m08 = 0;
    self->m80.m10 = 0;
    self->m80.m18 = 0;
    self->m80.m20 = 0;
    self->m80.m28 = 0;
    self->m80.m30 = 0;
    self->m80.Reserve(0x80);
}

struct Guid1CFE90 {
    u64 a, b;
    u32 c;
} __attribute__((packed, aligned(4)));
const Guid1CFE90& NoGuid1CFE90() __asm__("Fn_71001CFE90");
void Init43E9AC(void*) __asm__("Fn_710043E9AC");

struct Obj8E78 {
    const void* mVtable;
    u64 m08, m10, m18, m20;
    TKeyedPtr<void> m28;
    u64 m38[8];
    Guid1CFE90 m78;
    u8 m8C[8];
    f32 m94, m98, m9C, mA0, mA4, mA8, mAC, mB0, mB4;
    bool mB8;
};
extern const u8 kVt8E78 __asm__("g_710181E668");
void Ctor8E78(Obj8E78* self) __asm__("Fn_7100B18E78");

// 0x7100B18E78
void Ctor8E78(Obj8E78* self) {
    self->mVtable = &kVt8E78;
    self->m08 = 0;
    self->m10 = 0;
    self->m18 = 0;
    self->m20 = 0;
    new (&self->m28) TKeyedPtr<void>();
    self->m38[0] = 0;
    self->m38[1] = 0;
    self->m38[2] = 0;
    self->m38[3] = 0;
    self->m38[4] = 0;
    self->m38[5] = 0;
    self->m38[6] = 0;
    self->m38[7] = 0;
    self->m78 = NoGuid1CFE90();
    Init43E9AC(self->m8C);
    self->m94 = 50.0f;
    self->m98 = 10.0f;
    self->m9C = 35.0f;
    self->mA0 = 90.0f;
    self->mA4 = 1.0f;
    self->mA8 = 0.0f;
    self->mAC = 60.0f;
    self->mB0 = 10.0f;
    self->mB4 = 2.0f;
    self->mB8 = true;
}
