// Draws the parts of a mesh listed in a span of u16 part ids inside a saved state scope: sets up the draw
// data (Fn_71000E76A0) without textures, opens the scope (Fn_710001D650), merges the object's layer entry
// (+0x98, when +0xC8 has one) into the scope's draw list, sets render state A0 to 0xFF00, then draws each
// part whose mask bits (+0xC of its record) pass the draw data's filter (all of +0x124 unless flag 1 of
// +0x12C, none of +0x128 unless flag 2) and, for the parts marked in the mesh's pass bit array (+0xC0),
// whose pass (+0xD0) is in passes; restores state A0 and the scope's state 04 and view. Same draw path as
// DrawMesh37C4C4.cpp. Names are guesses.
// Status M: same size, loop rotated and registers differ (the original spills passes). equiv with hand-made
// states (tools/synth/DrawParts1DC60C.py, MP4_EQUIV_NONULL=1 --real --no-step-in --max-insns 30000 --native
// 0x7100052684): REAL-EQUAL 100 %/100 %; --mutate 24: 12 different, 5 inconclusive, 7 not caught (state block
// fields ApplyStates ignores with dirty 0x400, the layer pointer only the stubbed part drawer reads).
#include "render/RenderStateBlock.h"

struct LayerEntry1DC60C {
    u8 _00[8];
    u64 mMaskA;  // 0x08
    u64 mMaskB;  // 0x10
    u32 mMaskC;  // 0x18
    u32 mMode;   // 0x1C
};

struct LayerPair1DC60C {
    u64 mA;
    u64 mB;
};

struct DrawList1DC60C {
    u32 mMode;                      // 0x00
    u8 _04[4];
    u64 mMaskA;                     // 0x08
    u64 mMaskB;                     // 0x10
    u32 mMaskC;                     // 0x18
    u16 mCount;                     // 0x1C
    u8 _1E[2];
    LayerPair1DC60C mPairs[20];     // 0x20
    LayerEntry1DC60C* mLayers[20];  // 0x160
};
static_assert(sizeof(DrawList1DC60C) == 0x200);

struct Layered1DC60C {
    u8 _00[8];
    void* mLayer;  // 0x08
};

struct Self1DC60C {
    u8 _00[0x98];
    LayerEntry1DC60C mLayer;  // 0x98
    u8 _B8[0xC8 - 0xB8];
    Layered1DC60C* mLayered;  // 0xC8
};

struct PartRec1DC60C {
    u8 _00[0xC];
    u32 mMask;  // 0x0C
};

struct Mesh1DC60C {
    u8 _00[8];
    PartRec1DC60C* mRecs;  // 0x08
    u8 _10[0x48 - 0x10];
    const u8* mFlipBits;   // 0x48, one bit per part
    u8 _50[0xC0 - 0x50];
    const u32* mPassed;    // 0xC0, one bit per part: drawn only in its pass
    u8 _C8[8];
    const u8* mPass;       // 0xD0
};

struct Filter1DC60C {
    u8 _00[0x124];
    u32 mAll;   // 0x124
    u32 mNone;  // 0x128
    u8 mFlags;  // 0x12C, 1: mAll is not required, 2: mNone is not excluded
};

struct DrawSource1DC60C {
    u8 _00[0x28];
    Filter1DC60C* mFilter;  // 0x28
};

struct DrawData1DC60C {
    DrawSource1DC60C* mSource;  // 0x000
    u8 _008[0x4D8 - 0x8];
    u32 mUnk4D8;  // 0x4D8
    u8 _4DC[0x518 - 0x4DC];
};

struct TexList1DC60C {
    s32 mCount;    // 0x00
    u8 _04[0x24];
    s32 mExtra;    // 0x28
};

struct Scope1DC60C {
    RenderDrawContext* mCtx;  // 0x000
    u8 _008[0xA];
    u8 mState04;              // 0x012
    u8 _013[0x18 - 0x13];
    u32 mUnk18;               // 0x018
    u8 _01C[0x28 - 0x1C];
    DrawList1DC60C mList;     // 0x028
    u32 mListCount;           // 0x228
    u8 _22C[0x238 - 0x22C];
};
static_assert(sizeof(Scope1DC60C) == 0x238);

struct View1DC60C {
    u8 _00[0x18];
    DrawList1DC60C* mList;  // 0x18
    u8* mUnk20;             // 0x20
};

struct ViewHolder1DC60C {
    View1DC60C* mView;  // 0x000
    u8 _008[0x400];
    void* mColors;      // 0x408
};

struct Span1DC60C {
    const u16* mIds;
    u64 mCount;
};

void InitDrawData1DC60C(DrawData1DC60C* d, View1DC60C* view, DrawList1DC60C* list, u8* a3, void* colors, void* a5,
                        TexList1DC60C* tex, u64 a7, u32 a8) __asm__("Fn_71000E76A0");
void OpenScope1DC60C(Scope1DC60C* s, RenderDrawContext* ctx, DrawData1DC60C* d) __asm__("Fn_710001D650");
void SetPartFlags1DC60C(Scope1DC60C* s, u32 a1, u32 flip, u32 bit0) __asm__("Fn_710006C328");
u64 DrawPart1DC60C(Self1DC60C* self, RenderDrawContext* ctx, Mesh1DC60C* mesh, DrawData1DC60C* d, u64 id,
                   DrawList1DC60C* list) __asm__("Fn_710005ACA0");

void DrawParts1DC60C(Self1DC60C* self, RenderDrawContext* ctx, Mesh1DC60C* mesh, ViewHolder1DC60C* vh,
                     Span1DC60C* span, u32 passes) __asm__("fn_71001DC60C");

[[gnu::always_inline]] static inline void SetStateA0(RenderDrawContext* ctx, u16 v) {
    RenderStateBlock s;
    s.dirty = 0;
    s.Reset(0xFFFF);
    s.dirty = 0x400;
    s.stateA0 = v;
    ctx->ApplyStates(&s);
}

// 0x71001DC60C
void DrawParts1DC60C(Self1DC60C* self, RenderDrawContext* ctx, Mesh1DC60C* mesh, ViewHolder1DC60C* vh,
                     Span1DC60C* span, u32 passes) {
    DrawData1DC60C d;
    {
        TexList1DC60C tex;
        tex.mCount = 0;
        tex.mExtra = -1;
        View1DC60C* view = vh->mView;
        InitDrawData1DC60C(&d, view, view->mList, view->mUnk20, vh->mColors, nullptr, &tex, 1, 0);
    }
    d.mUnk4D8 = 1;
    Scope1DC60C s;
    OpenScope1DC60C(&s, ctx, &d);
    DrawList1DC60C* list = &s.mList;
    if (self->mLayered && self->mLayered->mLayer) {
        LayerEntry1DC60C* e = &self->mLayer;
        if (list->mMode == 0xFFFFFFFE)
            list->mMode = e->mMode;
        list->mMaskC |= e->mMaskC;
        list->mMaskA |= e->mMaskA;
        list->mMaskB |= e->mMaskB;
        u16 c = list->mCount;
        list->mPairs[c].mA = e->mMaskA;
        list->mPairs[c].mB = e->mMaskB;
        list->mLayers[c] = e;
        list->mCount = c + 1;
    }
    s.mListCount = *(u32*)&list->mCount;
    s.mUnk18 = 1;
    SetStateA0(ctx, 0xFF00);
    for (const u16 *it = span->mIds, *end = it + span->mCount; it != end; ++it) {
        u32 id = *it;
        Filter1DC60C* f = d.mSource->mFilter;
        u32 mask = mesh->mRecs[id].mMask;
        if (!(f->mFlags & 1) && (f->mAll & ~mask))
            continue;
        if (!(f->mFlags & 2) && (f->mNone & mask))
            continue;
        if ((mesh->mPassed[id >> 5] >> (id & 31)) & 1) {
            if (!((passes >> mesh->mPass[id]) & 1))
                continue;
        }
        SetPartFlags1DC60C(&s, 0, (mesh->mFlipBits[id >> 3] >> (id & 7)) & 1, mask & 1);
        DrawPart1DC60C(self, ctx, mesh, &d, id, list);
    }
    SetStateA0(ctx, 0xFF0F);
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
