// Draws the items of a render pass (called by Fn_710101EDB4) when it is enabled and has items: the binding
// set starts with the default binding (0x7101832A68) and takes the caller's set (or the scene's); when the
// pass asks for it and the scene's object accepts 'KIL_' (0x5F4C494B), a temporary binding for slot 100 with
// the pass's shared resource and the object's two bindings are added. The draw setup (Fn_71000E76A0 /
// Fn_710001D650) is built once; every item with a count and an object draws each of its parts with the
// pass's records (up to two) and the running index; at the end the context's state 04 and view follow the
// setup. Names are guesses.
// Status M (tools/synth/FnDB24F0.py: REAL-EQUAL 100 % / 100 %, 22/24 breaks noticed): 1340 bytes against 1764
// (the original has the merge twice, once per source set).
#include "render/RenderStateBlock.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

struct Binding_DB24F0 {
    void* mVtable;
    u64 mMaskA;   // 0x08
    u64 mMaskB;   // 0x10
    u32 mFlags;   // 0x18
    u32 mId;      // 0x1C, -2: take the next one's
};
struct BindEntry_DB24F0 {
    u64 mA, mB;
};

// up to 20 bindings: front ones from the start, back ones from the end
struct BindingSet_DB24F0 {
    u32 mId;                          // 0x000
    u8 _004[4];
    u64 mMaskA;                       // 0x008
    u64 mMaskB;                       // 0x010
    u32 mFlags;                       // 0x018
    u16 mFront;                       // 0x01C
    u16 mBack;                        // 0x01E
    BindEntry_DB24F0 mEntries[20];    // 0x020
    const void* mPtrs[20];            // 0x160

    void Add(const Binding_DB24F0* b) {
        if (mId == 0xFFFFFFFE)
            mId = b->mId;
        mMaskA |= b->mMaskA;
        mMaskB |= b->mMaskB;
        mFlags |= b->mFlags;
        u16 i = mFront;
        mEntries[i].mA = b->mMaskA;
        mEntries[i].mB = b->mMaskB;
        mPtrs[i] = b;
        mFront = i + 1;
    }
    void Merge(const BindingSet_DB24F0* s) {
        if (s->mFront == 0 && s->mBack == 0)
            return;
        if (mId == 0xFFFFFFFE)
            mId = s->mId;
        mMaskA |= s->mMaskA;
        mMaskB |= s->mMaskB;
        mFlags |= s->mFlags;
        u16 front = mFront;
        for (u32 i = 0; i < s->mFront; i++) {
            mEntries[front + i] = s->mEntries[i];
            mPtrs[front + i] = s->mPtrs[i];
        }
        mFront = front + s->mFront;
        u16 back = s->mBack;
        if (back) {
            u16 have = mBack;
            for (u32 k = 20 - back; k != 20; k++) {
                mEntries[k - have] = s->mEntries[k];
                mPtrs[k - have] = s->mPtrs[k];
            }
            mBack = have + back;
        }
    }
};

extern Binding_DB24F0 gDefaultBinding_DB24F0 __asm__("g_7101832A68");
struct Id108120;
struct GuidSlotHandle108120;
void InitGuidSlotHandle108120(GuidSlotHandle108120* self, const Id108120* id, u32 flags);
extern const Id108120* const gSlotIdGot_DB24F0 __asm__("g_71018231E8");
extern u8* const gVtableGot_DB24F0 __asm__("g_7101822E90");
extern u8* const gSubVtableGot_DB24F0 __asm__("g_71018231F8");

// the temporary binding for slot 100
struct SlotBinding_DB24F0 {
    Binding_DB24F0 mBase;   // 0x00
    void* mSubVtable;       // 0x20
    s32 mSlot;              // 0x28
    s32 mUnk2C;             // 0x2C
    TSharedPtr<void> mRes;  // 0x30
};
// built in place on demand, destroyed through its vtable
struct OptSlotBinding_DB24F0 {
    union {
        SlotBinding_DB24F0 mValue;
    };
    bool mHas;  // 0x40
    OptSlotBinding_DB24F0() {}
    ~OptSlotBinding_DB24F0() {}
};

struct Rect_DB24F0 {
    u64 a, b;
};
extern const Rect_DB24F0 kRects_DB24F0[2] __asm__("g_71013C456C");
struct Viewport_DB24F0 {
    s32 mUnk00;
    s32 mUnk04;
    Rect_DB24F0 mRects[4];
};

struct Record_DB24F0 {
    u8 _00[8];
    u64 mValue;  // 0x08
    u8 _10[8];
    u32 mA;      // 0x18
    u8 _1C[4];
    u32 mB;      // 0x20
    u8 _24[4];
};
struct ListEntry_DB24F0 {
    u64 mValue;
    u32 mA;
    u32 mB;
};
struct List_DB24F0 {
    s32 mCount;
    u8 _04[4];
    ListEntry_DB24F0 mEntries[2];
    u32 mExtra;  // 0x28
    u8 _2C[4];
};
struct Params_DB24F0 {
    u32 mA;              // 0x000
    u32 mB;              // 0x004
    List_DB24F0 mList;   // 0x008
    u32 mCount;          // 0x038
    u32 mFirst;          // 0x03C
    u64 mUnk40;          // 0x040
    u8 _048[0x15C - 0x48];
    u8 mUnk15C;          // 0x15C
    u8 _15D[3];
};
struct Setup_DB24F0 {
    RenderDrawContext* mCtx;  // 0x00
    u8 _08[0xA];
    u8 mState04;              // 0x12
    u8 _13[0x15];
    s32 mUnk28;               // 0x28
    u8 _2C[0x238 - 0x2C];
};
struct Draw_DB24F0 {
    u8 mData[0x518];
};

void UpdateDrawList(void* list) __asm__("Fn_7100013A74");
void BuildDraw_DB24F0(Draw_DB24F0* d, u8* scene, void* a, void* b, Viewport_DB24F0* vp, void* c, Setup_DB24F0* out,
                      u64 one, u32 zero) __asm__("Fn_71000E76A0");
void InitSetup_DB24F0(Setup_DB24F0* s, u8* ctx, Draw_DB24F0* d) __asm__("Fn_710001D650");
void SetPart_DB24F0(Setup_DB24F0* s, void* obj, u32 part, u32 noFlag) __asm__("Fn_710001D800");
void DrawPart_DB24F0(void* obj, u8* ctx, void* part, BindingSet_DB24F0* set, void* target, u32 mode,
                     Params_DB24F0* p) __asm__("Fn_710006BA10");
void CopyBytes_DB24F0(void* dst, const void* src, size_t size) __asm__("memcpy");

struct Item_DB24F0 {
    u32 mCount;
    u8 _04[8];
};
struct Mesh_DB24F0 {
    u8 _00[0x10];
    u16* mParts;   // 0x10
    u64 mCount;    // 0x18
};
struct Drawable_DB24F0 {
    u8 _00[8];
    u8* mParts;           // 0x08, 0x10 bytes each
    u8 _10[8];
    Mesh_DB24F0* mMesh;   // 0x18
};
struct Acceptor_DB24F0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual bool Accepts(u32 tag);  // 0x10
};

struct ObjDB24F0 {
    u8 _000[0x28];
    Drawable_DB24F0** mObjects;  // 0x28
    bool mEnabled;               // 0x30
    u8 _031[3];
    s32 mItemCount;              // 0x34
    u8 _038[0x70 - 0x38];
    u32 mRecordCount;            // 0x70
    u8 _074[4];
    Record_DB24F0 mRecords[2];   // 0x78
    u32 mExtra;                  // 0xC8
    u8 _0CC[0xD8 - 0xCC];
    s32 mUnkD8;                  // 0xD8
    u8 _0DC[4];
    u32 mUnkE0;                  // 0xE0
    u8 _0E4[4];
    Item_DB24F0* mItems;         // 0xE8
    bool mUseSlot;               // 0xF0
    u8 _0F1[0x180 - 0xF1];
    TSharedPtr<void> mRes;       // 0x180
};

void Fn_7100DB24F0(ObjDB24F0* self, u8* ctx, u8* scene, u64 unused, BindingSet_DB24F0* set) __asm__("Fn_7100DB24F0");

// 0x7100DB24F0
void Fn_7100DB24F0(ObjDB24F0* self, u8* ctx, u8* scene, u64 unused, BindingSet_DB24F0* set) {
    if (!self->mEnabled || self->mUnkD8 < 1 || self->mUnkE0 == 0)
        return;
    BindingSet_DB24F0 bs;
    OptSlotBinding_DB24F0 opt;
    Viewport_DB24F0 vp;
    Draw_DB24F0 draw;
    Setup_DB24F0 setup;
    Params_DB24F0 p;
    List_DB24F0 list;

    UpdateDrawList(ctx + (s64)(s8)ctx[0xC] * 0x2CC + 0x10);
    __builtin_memset(&bs.mFlags, 0, 0x1E8);
    const Binding_DB24F0* def = &gDefaultBinding_DB24F0;
    bs.mPtrs[0] = def;
    bs.mFront = 1;
    bs.mId = def->mId;
    bs.mMaskA = def->mMaskA;
    bs.mMaskB = def->mMaskB;
    bs.mFlags = def->mFlags;
    bs.mEntries[0].mA = def->mMaskA;
    bs.mEntries[0].mB = def->mMaskB;
    if (set)
        bs.Merge(set);
    else if (BindingSet_DB24F0* s = At<BindingSet_DB24F0*>(scene, 0x18))
        bs.Merge(s);

    opt.mHas = false;
    if (self->mUseSlot && self->mRes.mPtr) {
        Acceptor_DB24F0* a = At<Acceptor_DB24F0*>(scene, 0x408);
        if (a && a->Accepts(0x5F4C494B)) {
            opt.mHas = true;
            SlotBinding_DB24F0& sb = opt.mValue;
            InitGuidSlotHandle108120((GuidSlotHandle108120*)&sb, gSlotIdGot_DB24F0, 0);
            sb.mBase.mVtable = gVtableGot_DB24F0 + 0x10;
            sb.mSubVtable = gSubVtableGot_DB24F0 + 0x10;
            sb.mSlot = 100;
            sb.mUnk2C = 5;
            new (&sb.mRes) TSharedPtr<void>(self->mRes);
            u64* bits = (u64*)&draw;
            bits[1] = 0;
            bits[0] = 0;
            s64 slot = sb.mSlot;
            bits[(u64)slot >> 6] |= 1ull << (slot & 63);
            sb.mBase.mMaskA |= bits[0];
            sb.mBase.mMaskB |= bits[1];
            bs.Add(&sb.mBase);
            if (Binding_DB24F0* b = At<Binding_DB24F0*>(a, 0x50))
                bs.Add(b);
            if (Binding_DB24F0* b = At<Binding_DB24F0*>(a, 0x60))
                bs.Add(b);
        }
    }

    setup.mCtx = nullptr;
    vp.mUnk00 = 0;
    vp.mUnk04 = 4;
    vp.mRects[0] = kRects_DB24F0[1];
    vp.mRects[1] = kRects_DB24F0[0];
    vp.mRects[2] = kRects_DB24F0[1];
    vp.mRects[3] = kRects_DB24F0[0];
    setup.mUnk28 = -1;
    BuildDraw_DB24F0(&draw, scene, nullptr, nullptr, &vp, nullptr, &setup, 1, 0);
    InitSetup_DB24F0(&setup, ctx, &draw);

    u32 first = 0;
    for (s64 i = 0; i < self->mItemCount; i++) {
        Item_DB24F0* item = &self->mItems[i];
        u32 count = item->mCount;
        if (count == 0)
            continue;
        Drawable_DB24F0* obj = self->mObjects[i];
        if (!obj)
            continue;
        list.mCount = 0;
        list.mExtra = self->mExtra;
        u32 a = At<u32>(scene, 0x3B4);
        u32 b = At<u32>(scene, 0x3B8);
#pragma clang loop unroll(disable)
        for (u64 k = 0; k < self->mRecordCount; k++) {
            ListEntry_DB24F0& e = list.mEntries[list.mCount];
            e.mValue = self->mRecords[k].mValue;
            e.mA = self->mRecords[k].mA;
            e.mB = self->mRecords[k].mB;
            list.mCount++;
        }
        p.mA = a;
        p.mB = b;
        s32 n = list.mCount;
        p.mList.mCount = n;
        if (n)
            CopyBytes_DB24F0(p.mList.mEntries, list.mEntries, (s64)n * 16);
        p.mList.mExtra = list.mExtra;
        p.mCount = count;
        p.mFirst = first;
        p.mUnk40 = 0;
        p.mUnk15C = 0;
        Mesh_DB24F0* mesh = obj->mMesh;
        count = item->mCount;
        u16* part = mesh->mParts;
        for (u64 j = mesh->mCount; j != 0; j--) {
            u32 id = *part++;
            SetPart_DB24F0(&setup, obj, id, At<u32>(scene, 0x78) >> 13 & 1);
            DrawPart_DB24F0(obj, ctx, obj->mParts + (u64)id * 16, &bs, At<void*>(scene, 0x20), At<u32>(scene, 0x42C),
                            &p);
        }
        first += count;
    }

    RenderDrawContext* c = setup.mCtx;
    u8 v = setup.mState04;
    c->current.state04 = v;
    c->current.dirty |= 2;
    c->pending.state04 = v;
    c->pending.dirty |= 2;
    RenderViewSource* src = c->overrideView ? c->overrideView : c->defaultView;
    c->view[0] = src->view[0];
    c->view[1] = src->view[1];
    c->view[2] = src->view[2];
    c->view[3] = src->view[3];
    if (opt.mHas)
        (*(void (**)(SlotBinding_DB24F0*))opt.mValue.mBase.mVtable)(&opt.mValue);
}
