// Draws a mesh object for a view (called by Init1DB8EC): sets the view matrix (the holder's override or the
// object's own), takes the object's box into world space, then by the view's color flags either draws the
// translucent way (bit 8, or bit 3 with alpha below 1: the first span through DrawParts1DC60C for bit 4,
// the two Init1DC3DC passes around the second span for bit 5, with the context's alpha replaced by the
// view's for the first pass) or the plain way: the second span first for bit 5, then a saved state scope in
// which every part of the LOD's second span whose sub mask, filter (DrawParts1DC60C) and pass pass is set up
// (Fn_71000E0E00) and drawn by the object's delegates or Fn_710005ACA0; the scope's state 04 and view are put
// back. Names are guesses.
// Status M (tools/synth/Fn1DBE74.py: REAL-EQUAL 100 % / 100 %, 22/24 breaks noticed; one missed store is
// repeated by the next): 1420 bytes against 1384.
#include <arm_neon.h>

#include "render/RenderStateBlock.h"

template <class T>
static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

struct Mtx34_1DBE74 {
    f32 m[3][4];
};
struct Box_1DBE74 {
    f32 min[3];
    f32 max[3];
};

struct LayerEntry_1DBE74 {
    u8 _00[8];
    u64 mMaskA;  // 0x08
    u64 mMaskB;  // 0x10
    u32 mMaskC;  // 0x18
    u32 mMode;   // 0x1C
};
struct LayerPair_1DBE74 {
    u64 mA, mB;
};
struct DrawList_1DBE74 {
    u32 mMode;                         // 0x00
    u8 _04[4];
    u64 mMaskA;                        // 0x08
    u64 mMaskB;                        // 0x10
    u32 mMaskC;                        // 0x18
    u16 mCount;                        // 0x1C
    u8 _1E[2];
    LayerPair_1DBE74 mPairs[20];       // 0x20
    LayerEntry_1DBE74* mLayers[20];    // 0x160
};
struct Scope_1DBE74 {
    RenderDrawContext* mCtx;  // 0x000
    u8 _008[8];
    u16 mSubMask;             // 0x010
    u8 mState04;              // 0x012
    u8 _013[0x28 - 0x13];
    DrawList_1DBE74 mList;    // 0x028
    u32 mListCount;           // 0x228
    u8 _22C[0x238 - 0x22C];
};

struct Span_1DBE74 {
    const u16* mIds;
    u64 mCount;
};
struct Lod_1DBE74 {
    u8 _00[0x10];
    Span_1DBE74 mFirst;   // 0x10
    Span_1DBE74 mSecond;  // 0x20
    u8 _30[0x30];
};
struct PartRec_1DBE74 {
    u8 _00[0xC];
    u32 mMask;  // 0x0C
};
struct Mesh_1DBE74 {
    u8 _00[8];
    PartRec_1DBE74* mRecs;  // 0x08
    u8 _10[8];
    Lod_1DBE74* mLods;      // 0x18
    u8 _20[0x18];
    const u8* mSubs;        // 0x38, two bits per part
    u8 _40[8];
    const u8* mFlipBits;    // 0x48
    u8 _50[0xC0 - 0x50];
    const u32* mPassed;     // 0xC0
    u8 _C8[8];
    const u8* mPass;        // 0xD0
};
struct Filter_1DBE74 {
    u8 _00[0x124];
    u32 mAll;   // 0x124
    u32 mNone;  // 0x128
    u8 mFlags;  // 0x12C
};
struct View_1DBE74 {
    u8 _000[0x28];
    Filter_1DBE74* mFilter;  // 0x028
    u8 _030[0x3E0 - 0x30];
    f32 mAlpha;              // 0x3E0
};
struct Colors_1DBE74 {
    u32 mFlags;   // 0x00
    u8 _04[0x10];
    f32 mAlpha;   // 0x14
};
struct ViewHolder_1DBE74 {
    View_1DBE74* mView;         // 0x000
    u8 _008[0x400];
    Colors_1DBE74* mColors;     // 0x408
    u8 _410[0x4E4 - 0x410];
    Mtx34_1DBE74 mOverride;     // 0x4E4
    bool mUseOverride;          // 0x514
};
struct Passes_1DBE74 {
    u8 _00[0x20];
    u32* mPasses;  // 0x20
};
struct Layered_1DBE74 {
    u8 _00[8];
    void* mLayer;  // 0x08
};
struct DelegateList4 {
    void Invoke(void* a, void* b, u32 c, void* d);  // 0x71000232B0
    void* mHead;
};

struct Obj1DBE74 {
    virtual void Unk00();
    virtual void Unk08();
    virtual const Box_1DBE74* GetBox();  // 0x10
    Mtx34_1DBE74 mMatrix;           // 0x008
    u8 _038[8];
    bool mReady;                    // 0x040
    u8 _041[0x17];
    Mesh_1DBE74* mMesh;             // 0x058
    u8 _060[0x98 - 0x60];
    LayerEntry_1DBE74 mLayer;       // 0x098
    u8 _0B8[0xC8 - 0xB8];
    Layered_1DBE74* mLayered;       // 0x0C8
    u8 _0D0[8];
    Passes_1DBE74* mPassSource;     // 0x0D8
    u8 _0E0[0x1A8 - 0xE0];
    DelegateList4 mDelegates;      // 0x1A8
};

void SetView_1DBE74(void* vt, const Mtx34_1DBE74* m) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void CopyBytes_1DBE74(void* dst, const void* src, size_t size) __asm__("memcpy");
void OpenScope_1DBE74(Scope_1DBE74* s, RenderDrawContext* ctx, ViewHolder_1DBE74* vh) __asm__("Fn_710001D650");
void SetupPart_1DBE74(Scope_1DBE74* s, u32 sub, u32 flip, const Box_1DBE74* box) __asm__("Fn_71000E0E00");
void DrawPart_1DBE74(Obj1DBE74* self, RenderDrawContext* ctx, Mesh_1DBE74* mesh, ViewHolder_1DBE74* vh, u32 id,
                     DrawList_1DBE74* list) __asm__("Fn_710005ACA0");
void DrawParts_1DBE74(Obj1DBE74* self, RenderDrawContext* ctx, Mesh_1DBE74* mesh, ViewHolder_1DBE74* vh,
                      Span_1DBE74* span, u32 passes) __asm__("fn_71001DC60C");
void DrawPass_1DBE74(Obj1DBE74* self, RenderDrawContext* ctx, Mesh_1DBE74* mesh, ViewHolder_1DBE74* vh,
                     const Box_1DBE74* box, u32 passes, u32 lod, u32 pass)
    __asm__("_Z10Init1DC3DCP9Obj1DC3DCmPhS1_mjjjffffffff");

static inline u32 Passes(Obj1DBE74* self) {
    Passes_1DBE74* p = self->mPassSource;
    if (p && p->mPasses)
        return *p->mPasses;
    return 0xFFFFFFFF;
}

// the sum of the four lanes as the original adds them: (2 + 0) + (3 + 1)
static inline f32 Sum4(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

void Fn_71001DBE74(Obj1DBE74* self, RenderDrawContext* ctx, ViewHolder_1DBE74* vh, u8* sel) __asm__("Fn_71001DBE74");

// 0x71001DBE74
void Fn_71001DBE74(Obj1DBE74* self, RenderDrawContext* ctx, ViewHolder_1DBE74* vh, u8* sel) {
    Mesh_1DBE74* mesh = self->mMesh;
    if (!self->mReady || !mesh)
        return;
    Scope_1DBE74 scope;
    Box_1DBE74 wb;
    // the view matrix goes through the scope's storage
    Mtx34_1DBE74* m = (Mtx34_1DBE74*)&scope;
    CopyBytes_1DBE74(m, vh->mUseOverride ? &vh->mOverride : &self->mMatrix, 0x30);
    SetView_1DBE74((u8*)ctx + (s64)At<s8>(ctx, 0xC) * 0x2CC + 0x10, m);
    const Box_1DBE74* b = self->GetBox();
    u32 lod = sel[1];
    {
        float32x4_t lo = vcombine_f32(vld1_f32(&b->min[0]), vcreate_f32((u64)__builtin_bit_cast(u32, b->min[2]) |
                                                                          0x3F80000000000000ull));
        float32x4_t hi = vcombine_f32(vld1_f32(&b->max[0]), vcreate_f32((u64)__builtin_bit_cast(u32, b->max[2]) |
                                                                          0x3F80000000000000ull));
        for (int r = 0; r < 3; r++) {
            float32x4_t row = vld1q_f32(self->mMatrix.m[r]);
            float32x4_t p = vmulq_f32(row, lo);
            float32x4_t q = vmulq_f32(row, hi);
            wb.min[r] = Sum4(vminq_f32(p, q));
            wb.max[r] = Sum4(vmaxq_f32(p, q));
        }
    }
    u32 f = vh->mColors->mFlags;
    if ((f & 0x100) || ((f & 8) && vh->mColors->mAlpha < 1.0f)) {
        if (f & 0x10) {
            u32 p = Passes(self);
            Lod_1DBE74* l = &mesh->mLods[lod];
            if (l->mFirst.mCount)
                DrawParts_1DBE74(self, ctx, mesh, vh, &l->mFirst, p);
        }
        f32 saved = At<f32>(ctx, 0x5B4);
        At<u8>(ctx, 0x5A8) = 1;
        At<f32>(ctx, 0x5B4) = vh->mView->mAlpha;
        DrawPass_1DBE74(self, ctx, mesh, vh, &wb, Passes(self), lod, 1);
        At<f32>(ctx, 0x5B4) = saved;
        At<u8>(ctx, 0x5A8) = 1;
        if (*(u8*)vh->mColors & 0x20) {
            u32 p = Passes(self);
            Lod_1DBE74* l = &mesh->mLods[lod];
            if (l->mSecond.mCount)
                DrawParts_1DBE74(self, ctx, mesh, vh, &l->mSecond, p);
        }
        DrawPass_1DBE74(self, ctx, mesh, vh, &wb, Passes(self), lod, 2);
        return;
    }
    if (f & 0x20) {
        u32 p = Passes(self);
        Lod_1DBE74* l = &mesh->mLods[lod];
        if (l->mSecond.mCount)
            DrawParts_1DBE74(self, ctx, mesh, vh, &l->mSecond, p);
    }

    OpenScope_1DBE74(&scope, ctx, vh);
    DrawList_1DBE74& list = scope.mList;
    if (self->mLayered && self->mLayered->mLayer) {
        LayerEntry_1DBE74* e = &self->mLayer;
        if (list.mMode == 0xFFFFFFFE)
            list.mMode = e->mMode;
        list.mMaskC |= e->mMaskC;
        u64 a = e->mMaskA;
        u64 bb = e->mMaskB;
        u16 n = list.mCount;
        list.mMaskA |= a;
        list.mMaskB |= bb;
        list.mPairs[n].mA = a;
        list.mPairs[n].mB = bb;
        list.mLayers[n] = e;
        list.mCount = n + 1;
    }
    scope.mListCount = At<u32>(&list, 0x1C);
    Lod_1DBE74* l = &mesh->mLods[lod];
    const u16* ids = l->mSecond.mIds;
    for (u64 k = l->mSecond.mCount; k != 0; k--) {
        u32 id = *ids++;
        u32 sub = mesh->mSubs[id >> 2] >> ((id & 3) * 2) & 3;
        if (!(scope.mSubMask >> sub & 1))
            continue;
        u32 passes = Passes(self);
        Filter_1DBE74* fl = vh->mView->mFilter;
        u32 mask = mesh->mRecs[id].mMask;
        if (!(fl->mFlags & 1) && (fl->mAll & ~mask))
            continue;
        if (!(fl->mFlags & 2) && (fl->mNone & mask))
            continue;
        if (mesh->mPassed[id >> 5] >> (id & 31) & 1) {
            if (!(passes >> mesh->mPass[id] & 1))
                continue;
        }
        SetupPart_1DBE74(&scope, sub, mesh->mFlipBits[id >> 3] >> (id & 7) & 1, &wb);
        if (self->mDelegates.mHead) {
            bool handled = false;
            self->mDelegates.Invoke(ctx, self, id, &handled);
            if (handled)
                continue;
        }
        DrawPart_1DBE74(self, ctx, mesh, vh, id, &list);
    }

    RenderDrawContext* c = scope.mCtx;
    u8 v = scope.mState04;
    c->current.state04 = v;
    c->current.dirty |= 2;
    c->pending.state04 = v;
    c->pending.dirty |= 2;
    RenderViewSource* src = c->overrideView ? c->overrideView : c->defaultView;
    c->view[0] = src->view[0];
    c->view[1] = src->view[1];
    c->view[2] = src->view[2];
    c->view[3] = src->view[3];
}
