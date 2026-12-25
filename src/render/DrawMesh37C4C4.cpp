// Draws the visible parts of a mesh: collects the parts whose entry for the given pass index is set
// into a stack array, merges the object's layer entry (+0x138) into the draw list, sets up the draw
// data (Fn_71000E76A0) with the material's texture (handle +0xB8) and a constant color set, and draws
// either directly (Init37CAC0) or, when the owner asks for it, inside a saved state scope
// (Fn_710001D650 / InitE7F60 / Fn_710037D360). The render state 04 is set to 2 for the duration and
// restored at the end. Names are guesses.
// Status M: REAL-EQUAL, 100 % / 100 %, 64 hand-made states, 18 of 24 mutants differ. The other 6 change the color
// set or state block fields whose mode / dirty bits are off, which the callees ignore.
//   tools/synthsnap.py 0x710037C4C4 tools/synth/DrawMesh37C4C4.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x710037C4C4 --real --no-step-in
//     --native 0x7100052684,0x71000E76A0,0x710037CAC0,0x7100DBA3F4,0x710037D360,0x71000551F0
#include "render/RenderStateBlock.h"
#include "util/KeyedSharedPtr.h"

struct LayerEntry37C4C4 {
    u8 _00[8];
    u64 mMaskA;  // 0x08
    u64 mMaskB;  // 0x10
    u32 mMaskC;  // 0x18
    u32 mMode;   // 0x1C
};

struct LayerPair37C4C4 {
    u64 mA;
    u64 mB;
};

struct DrawList37C4C4 {
    u32 mMode;                      // 0x00
    u8 _04[4];
    u64 mMaskA;                     // 0x08
    u64 mMaskB;                     // 0x10
    u32 mMaskC;                     // 0x18
    u16 mCount;                     // 0x1C
    u8 _1E[2];
    LayerPair37C4C4 mPairs[20];     // 0x20
    LayerEntry37C4C4* mLayers[20];  // 0x160
};

struct PartRec37C4C4 {
    u8 _00[4];
    u32 mB;  // 0x04
    u32 mA;  // 0x08
    u8 _0C[4];
};

struct Mesh37C4C4 {
    u8 _00[8];
    PartRec37C4C4* mRecs;  // 0x08
    u8 _10[8];
    u16** mIds;            // 0x18
};

struct Table37C4C4 {
    u8 _00[0x40];
    bool mReady;        // 0x40
    u8 _41[0x17];
    Mesh37C4C4* mMesh;  // 0x58
};

struct PartUse37C4C4 {
    u32 mA;
    u32 mB;  // nonzero: drawn
};

struct PartPasses37C4C4 {
    PartUse37C4C4 mPass[2];
};

struct Item37C4C4 {
    u32 mA;
    u32 mUse;
    u32 mB;
    u32 mZero;
    u32 mUseA;
};

struct Span37C4C4 {
    Item37C4C4* mItems;
    u64 mCount;
};

struct Material37C4C4 {
    u8 _00[0xB8];
    u32 mTexture;  // 0xB8
    u32 mTexA;     // 0xBC
    u8 _C0[0x10];
    u32 mTexB;     // 0xD0
    s32 mTexC;     // 0xD4
};

struct Flags37C4C4 {
    u16 mBits;
    u8 _02[0x16];
    void* mScoped;  // 0x18
};

struct OwnerDef37C4C4 {
    u8 _00[0xF0];
    Flags37C4C4* mFlags;  // 0xF0
};

struct ScopeTarget37C4C4 {
    u8 _00[0x18];
    void* mTarget;  // 0x18
    bool mValid;    // 0x20
};

struct Owner37C4C4 {
    u8 _00[0x38];
    OwnerDef37C4C4* mDef;  // 0x38
    u8 _40[0x108];
    bool mScopeB;                 // 0x148
    u8 _149[0x17];
    ScopeTarget37C4C4* mScope;    // 0x160
    bool mScopeA;                 // 0x168
};

struct Self37C4C4 {
    Owner37C4C4* mOwner;      // 0x000
    u8 _008[0x118];
    Table37C4C4** mTable;     // 0x120
    s32 mPartCount;           // 0x128
    u8 _12C[4];
    PartPasses37C4C4* mParts; // 0x130
    LayerEntry37C4C4 mLayer;  // 0x138
    u8 _158[0x4D8 - 0x158];
    Material37C4C4* mMaterial;  // 0x4D8
};

struct View37C4C4 {
    u8 _000[0x20];
    u8* mUnk20;  // 0x20
    u8 _028[0x430 - 0x28];
    u32 mUnk430;  // 0x430
};

struct TexEntry37C4C4 {
    u8 _00[8];
    TKeyedPtr<void> mPtr;  // 0x08
    u8 _18[0x50];
};
static_assert(sizeof(TexEntry37C4C4) == 0x68);

struct TexTable37C4C4 {
    TexEntry37C4C4 mMain[0x20];  // 0x000
    u8 _D00[8];
    TexEntry37C4C4 mAlt[4];      // 0xD08
};

struct TexList37C4C4 {
    s32 mCount;                 // 0x00
    u8 _04[4];
    struct {
        void* mTex;
        u32 mA;
        u32 mB;
    } mSlots[2];                // 0x08
    s32 mExtra;                 // 0x28
};

struct ColorSet37C4C4 {
    u32 mMode;
    u32 mCount;
    f32 mColors[4][4];
};

struct DrawData37C4C4 {
    u8 _000[0x4D8];
    u32 mUnk4D8;  // 0x4D8
    u32 mUnk4DC;  // 0x4DC
    bool mFlag;   // 0x4E0
    u8 _4E1[0x518 - 0x4E1];
};

struct Scope37C4C4 {
    RenderDrawContext* mCtx;
    u8 _08[0xA];
    u8 mState04;  // 0x12
    u8 _13[0x238 - 0x13];
};

extern u8* const gTexTable37C4C4 __asm__("g_7101823880");

void UpdateDrawList(void* list) __asm__("Fn_7100013A74");  // 0x7100013A74
void InitDrawData37C4C4(DrawData37C4C4* d, View37C4C4* view, DrawList37C4C4* list, u8* a3, ColorSet37C4C4* colors,
                        void* a5, TexList37C4C4* tex, u64 a7, u32 a8) __asm__("Fn_71000E76A0");
void DrawDirect37C4C4(Table37C4C4* t, RenderDrawContext* ctx, DrawData37C4C4* d, void* a5, u32 a4, Span37C4C4* span,
                      void (*cb)()) __asm__("_Z10Init37CAC0P9Obj37CAC0mPhmmmmffffffff");
void OpenScope37C4C4(Scope37C4C4* s, RenderDrawContext* ctx, DrawData37C4C4* d) __asm__("Fn_710001D650");
void PrepareScope37C4C4(RenderDrawContext* ctx, Scope37C4C4* s, DrawData37C4C4* d, Owner37C4C4* owner,
                        Table37C4C4* t) __asm__("_Z9InitE7F60P8ObjE7F60mPhS1_S1_");
void DrawScoped37C4C4(Table37C4C4* t, RenderDrawContext* ctx, DrawData37C4C4* d, void* target, u32 a4,
                      Span37C4C4* span) __asm__("Fn_710037D360");
void DrawCallback37C4C4() __asm__("Fn_7100DBA3F4");

void DrawMesh37C4C4(Self37C4C4* self, s32 pass, RenderDrawContext* ctx, View37C4C4* view, DrawList37C4C4* list,
                    void* a5) __asm__("fn_710037C4C4");

[[gnu::always_inline]] static inline u8* Slot37C4C4(RenderDrawContext* ctx) {
    s8 i = *(s8*)((u8*)ctx + 0xC);
    return (u8*)ctx + i * 0x2CC + 0x10;
}

[[gnu::always_inline]] static inline void SetState04(RenderDrawContext* ctx, u8 v) {
    RenderStateBlock s;
    s.dirty = 0;
    s.Reset(0xFFFF);
    s.dirty = 2;
    s.state04 = v;
    ctx->ApplyStates(&s);
}

[[gnu::always_inline]] static inline TKeyedPtr<void> GetTexture37C4C4(u32 id) {
    if (id == 0xFFFFFFFF)
        return TKeyedPtr<void>();
    TexTable37C4C4* t = (TexTable37C4C4*)gTexTable37C4C4;
    if ((id & 0x1800) == 0x800)
        return t->mAlt[(id >> 13) & 3].mPtr;
    return t->mMain[id & 0x7FF].mPtr;
}

// 0x710037C4C4
void DrawMesh37C4C4(Self37C4C4* self, s32 pass, RenderDrawContext* ctx, View37C4C4* view, DrawList37C4C4* list,
                    void* a5) {
    Table37C4C4* table = *self->mTable;
    Mesh37C4C4* mesh = table->mMesh;
    if (!table->mReady || !mesh)
        return;
    s32 n = self->mPartCount;
    if (n < 1)
        return;
    PartPasses37C4C4* parts = self->mParts;
    u32 count = 0;
    for (s32 i = 0; i < n; i++)
        if (parts[i].mPass[pass].mB != 0)
            count++;
    if (count == 0)
        return;
    Item37C4C4 items[count];
    u32 k = 0;
    for (s32 i = 0; i < n; i++) {
        PartUse37C4C4* use = &parts[i].mPass[pass];
        if (use->mB != 0) {
            Item37C4C4* it = &items[k++];
            PartRec37C4C4* rec = &mesh->mRecs[(*mesh->mIds)[i]];
            it->mZero = 0;
            it->mA = rec->mA;
            it->mB = rec->mB;
            it->mUse = use->mB;
            it->mUseA = use->mA;
        }
    }
    UpdateDrawList(Slot37C4C4(ctx));
    LayerEntry37C4C4* e = &self->mLayer;
    if (list->mMode == 0xFFFFFFFE)
        list->mMode = e->mMode;
    list->mMaskA |= e->mMaskA;
    list->mMaskB |= e->mMaskB;
    list->mMaskC |= e->mMaskC;
    u16 c = list->mCount;
    list->mPairs[c].mA = e->mMaskA;
    list->mPairs[c].mB = e->mMaskB;
    list->mCount = c + 1;
    list->mLayers[c] = e;
    ColorSet37C4C4 colors = {0, 4, {{1, 1, 1, 1}, {0, 0, 0, 1}, {1, 1, 1, 1}, {0, 0, 0, 1}}};
    if (pass == 1)
        colors.mMode = 0x100;
    Material37C4C4* mat = self->mMaterial;
    void* scoped = self->mOwner->mDef->mFlags->mScoped;
    TexList37C4C4 tex;
    tex.mCount = 0;
    tex.mExtra = -1;
    void* t = GetTexture37C4C4(mat->mTexture).mPtr;
    tex.mSlots[tex.mCount].mTex = t;
    tex.mSlots[tex.mCount].mA = mat->mTexA;
    tex.mSlots[tex.mCount].mB = mat->mTexB;
    tex.mExtra = mat->mTexC;
    tex.mCount++;
    u8 saved = ctx->current.state04;
    SetState04(ctx, 2);
    {
        DrawData37C4C4 d;
        InitDrawData37C4C4(&d, view, list, view->mUnk20, &colors, a5, &tex, 1, 0);
        d.mFlag = (self->mOwner->mDef->mFlags->mBits >> 11) & 1;
        if (!scoped) {
            Span37C4C4 span = {items, count};
            DrawDirect37C4C4(table, ctx, &d, a5, 0, &span, DrawCallback37C4C4);
        } else {
            d.mUnk4D8 = view->mUnk430;
            d.mUnk4DC = 7;
            Owner37C4C4* owner = self->mOwner;
            ScopeTarget37C4C4* st;
            void* target;
            if (owner->mScopeA && owner->mScopeB && (st = owner->mScope) && st->mValid && (target = st->mTarget)) {
                UpdateDrawList(Slot37C4C4(ctx));
                Scope37C4C4 s;
                OpenScope37C4C4(&s, ctx, &d);
                PrepareScope37C4C4(ctx, &s, &d, self->mOwner, table);
                Span37C4C4 span = {items, count};
                DrawScoped37C4C4(table, ctx, &d, target, 0, &span);
                RenderDrawContext* sc = s.mCtx;
                u8 v = s.mState04;
                RenderViewSource* over = sc->overrideView;
                RenderViewSource* def = sc->defaultView;
                sc->current.state04 = v;
                sc->current.dirty |= 2;
                sc->pending.state04 = v;
                sc->pending.dirty |= 2;
                RenderViewSource* src = over ? over : def;
                sc->view[0] = src->view[0];
                sc->view[1] = src->view[1];
                sc->view[2] = src->view[2];
                sc->view[3] = src->view[3];
            }
        }
    }
    SetState04(ctx, saved);
}
