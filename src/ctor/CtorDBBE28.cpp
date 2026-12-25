// Draws the parts of a model that a box message (type 0x0FFFFC01) touches (0x7100DBBE28): every visible
// part (hidden bit clear, flag 2) whose box overlaps the message box gets its matrix as the view, then
// the submeshes of its material set for the pass (entry per pass, variant 4 / 3 / 1 by pass and sub-pass)
// are drawn: Init1E754C gives the draw target, the geometry's streams and the material go to
// Fn_710001E270, the target's virtual +0x58 finishes it. With the message's flag the context's face
// order is overridden per part (Fn_7100DBC294) and put back afterwards. Names are guesses.
#include "math/Transform.h"

struct BoxDBBE28 {
    f32 mMin[3];
    f32 mMax[3];
};

struct MsgDBBE28 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetType();  // 0x10
    u64 mTarget;            // 0x08
    u8 _10[8];
    BoxDBBE28 mBox;         // 0x18
    u8 mFlags;              // 0x30
};

struct ViewTransforms {
    void SetView(const Matrix34& view);  // 0x71000239C4
};

// a render context: per-view transforms, the face order state
struct ContextDBBE28 {
    u8 _000[0xC];
    s8 mView;          // 0x0C
    u8 _00D[3];
    u8 mViews[1][0x2CC];  // 0x10
};

struct StateHolderDBBE28 {
    u8 _000[0x828];
    u8* mA;             // 0x828
    u8 _830[0x988 - 0x830];
    u8* mB;             // 0x988
    u8 _990[0x9B0 - 0x990];
    u32 mDirtyA;        // 0x9B0
    u8 _9B4;
    u8 mFaceA;          // 0x9B5
    u8 _9B6[0xAC4 - 0x9B6];
    u32 mDirtyB;        // 0xAC4
    u8 _AC8;
    u8 mFaceB;          // 0xAC9
    u8 _ACA[0xBD8 - 0xACA];
    u64 mCur[2];        // 0xBD8
};

// the override Fn_7100DBC294 puts in place and the destructor written out below takes back
struct FaceOverrideDBBE28 {
    u8* mHolder;  // 0x00
    u8 mSaved;    // 0x08
    u8 _09[7];
    bool mValid;  // 0x10
};

void OverrideFaceDBBE28(FaceOverrideDBBE28* o, ContextDBBE28* ctx, const u8* value) __asm__("Fn_7100DBC294");

struct SubmeshDBBE28 {
    u8 _00[2];
    u8 mGeometry;  // 0x02
    u8 mMaterial;  // 0x03
    u32 mA;        // 0x04
    u32 mB;        // 0x08
    u8 _0C[4];
};

struct StreamDBBE28 {
    u8 _00[0x10];
    u64 mBuffer;  // 0x10
    u8 _18[8];
    u32 mOffset;  // 0x20
    u8 _24[4];
    u32 mStride;  // 0x28
    u8 _2C[4];
};

struct GeometryDBBE28 {
    u32 mCount;  // 0x00
    u8 _04[0x58 - 4];
    u32 mLayout;  // 0x58
    u8 _5C[4];
};

struct MaterialDBBE28 {
    u8 _00[8];
    u64 mProgram;  // 0x08
    u8 _10[8];
    u32 mA;        // 0x18
    u8 _1C[4];
    u32 mB;        // 0x20
    u8 _24[4];
};

struct ListDBBE28 {
    u16* mData;
    u64 mCount;
};

struct MaterialSetDBBE28 {
    ListDBBE28 mLists[6];
};

struct MeshDBBE28 {
    u8 _00[8];
    SubmeshDBBE28* mSubmeshes;  // 0x08
    u8 _10[8];
    MaterialSetDBBE28* mSets;   // 0x18
    u8 _20[0x60 - 0x20];
    GeometryDBBE28* mGeometry;  // 0x60
    u8 _68[8];
    MaterialDBBE28* mMaterials; // 0x70
};

struct PassEntryDBBE28 {
    u8 mA;
    u8 mB;
    u8 _2[2];
};

struct ModelDBBE28 {
    u8 _000[0x80];
    MeshDBBE28** mMeshes;      // 0x80
    u8 _088[0x98 - 0x88];
    u32 mPartCount;            // 0x98
    u8 _09C[0xD8 - 0x9C];
    u8* mHidden;               // 0xD8, bits
    u8 _0E0[8];
    u16* mPartMesh;            // 0xE8
    u8 _0F0[0x108 - 0xF0];
    u8* mPartFlags;            // 0x108
    u8 _110[0x138 - 0x110];
    Matrix34* mPartMatrices;   // 0x138
    u8* mMirrored;             // 0x140, bits
    BoxDBBE28* mPartBoxes;     // 0x148
    u8 _150[0x1A8 - 0x150];
    PassEntryDBBE28* mPassEntries[1];  // 0x1A8, 16 bytes per pass
};

struct PassDBBE28 {
    u8 _000[0x3B0];
    s32 mPass;     // 0x3B0
    s32 mSubPass;  // 0x3B4
};

struct StreamRefDBBE28 {
    u64 mBuffer;
    u32 mOffset;
    u32 mStride;
};

struct TargetDBBE28 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void Finish(u64 key, void* tail);  // 0x58
};

struct OutDBBE28 {
    u64 mKey;              // 0x00
    TargetDBBE28* mTarget;  // 0x08
    u8 mTail[0x160];        // 0x10, a copy of the draw, written up to +0x16D
};

struct MatInfoDBBE28 {
    u64 mProgram;
    u32 mA;
    u32 mB;
};

void BeginDraw1E754C(OutDBBE28* out, ContextDBBE28* ctx, u64 target, u8* draw, s32 index)
    __asm__("_Z10Init1E754CP9Obj1E754CmmPhj");
void Draw1E270(ContextDBBE28* ctx, u8* draw, MatInfoDBBE28* mat, u32 mode, u32 flags, u32 a, u32 b)
    __asm__("Fn_710001E270");

struct SelfDBBE28 {
    u8 _00[0x88];
    ModelDBBE28* mModel;  // 0x88
};

static inline bool Overlaps(const BoxDBBE28& a, const BoxDBBE28& b) {
    return !(b.mMin[0] > a.mMax[0] || b.mMin[1] > a.mMax[1] || b.mMin[2] > a.mMax[2] ||
             a.mMin[0] > b.mMax[0] || a.mMin[1] > b.mMax[1] || a.mMin[2] > b.mMax[2]);
}

void DrawPartsDBBE28(SelfDBBE28* self, u64 unused, ContextDBBE28* ctx, PassDBBE28* pass, MsgDBBE28* msg)
    __asm__("_Z10InitDBBE28P9ObjDBBE28mPhmS1_");

// 0x7100DBBE28
// equiv: INCONCLUSIVE, weak notes only (stack bytes next to call buffers), 100/100 %
// (tools/synth/DrawDBBE28.py, --max-insns 20000); breaks of the variant and the part flag are DIFFERENT,
// those of the entry selection, the stream copy and the face restore give weak notes
void DrawPartsDBBE28(SelfDBBE28* self, u64 unused, ContextDBBE28* ctx, PassDBBE28* pass, MsgDBBE28* msg) {
    if (!msg || msg->GetType() != 0x0FFFFC01)
        return;
    u32 n = self->mModel->mPartCount;
    if (n == 0)
        return;
    for (u64 i = 0; i != n; i++) {
        ModelDBBE28* m = self->mModel;
        if ((m->mHidden[i >> 3] >> (i & 7)) & 1)
            continue;
        if (!(m->mPartFlags[i] & 2))
            continue;
        if (!Overlaps(m->mPartBoxes[i], msg->mBox))
            continue;
        PassEntryDBBE28* entries = *(PassEntryDBBE28**)((u8*)m + pass->mPass * 16 + 0x1A8);
        MeshDBBE28* mesh = m->mMeshes[m->mPartMesh[i]];
        ((ViewTransforms*)ctx->mViews[ctx->mView])->SetView(m->mPartMatrices[i]);
        FaceOverrideDBBE28 face;
        face.mValid = false;
        if (msg->mFlags & 1) {
            u8 v = (m->mMirrored[i >> 3] >> (i & 7)) & 1;
            OverrideFaceDBBE28(&face, ctx, &v);
        }
        PassEntryDBBE28& e = entries[i];
        u64 variant = pass->mPass == 2 ? 4 : (pass->mSubPass == 1 ? 3 : 1);
        u64 sel = e.mB;
        if (!((e.mB != 0xFF && e.mA != 0xFF)))
            sel = 0;
        ListDBBE28& list = mesh->mSets[sel].mLists[variant];
        if (list.mCount) {
            for (u16 *p = list.mData, *end = list.mData + list.mCount; p != end; ++p) {
                u16 si = *p;
                SubmeshDBBE28* subs = mesh->mSubmeshes;
                alignas(8) u8 draw[0x160];
                *(u32*)&draw[0x00] = pass->mSubPass;
                *(s32*)&draw[0x04] = -1;
                *(u32*)&draw[0x08] = 0;
                *(s32*)&draw[0x30] = -1;
                draw[0x15C] = 0;
                *(u64*)&draw[0x38] = 1;
                *(u64*)&draw[0x40] = 0;
                OutDBBE28 out;
                BeginDraw1E754C(&out, ctx, msg->mTarget, draw, -1);
                if (!out.mTarget)
                    continue;
                SubmeshDBBE28& s = subs[si];
                GeometryDBBE28* g = &mesh->mGeometry[s.mGeometry];
                *(u32*)&draw[0x00] = 0;
                *(u32*)&draw[0x28] = g->mLayout;
                for (u64 k = 0; k < g->mCount; k++) {
                    StreamDBBE28& src = *(StreamDBBE28*)((u8*)g + 0x28 * k);
                    StreamRefDBBE28* dst = (StreamRefDBBE28*)&draw[8] + *(s32*)&draw[0];
                    dst->mBuffer = src.mBuffer;
                    dst->mOffset = src.mOffset;
                    dst->mStride = src.mStride;
                    *(u32*)&draw[0] += 1;
                }
                *(u32*)&draw[0x30] = 0;
                *(s32*)&draw[0x58] = -1;
                MaterialDBBE28& mt = mesh->mMaterials[s.mMaterial];
                MatInfoDBBE28 info;
                info.mProgram = mt.mProgram;
                info.mA = mt.mA;
                info.mB = mt.mB;
                Draw1E270(ctx, draw, &info, 3, 0, s.mA, s.mB);
                if (out.mTarget)
                    out.mTarget->Finish(out.mKey, out.mTail);
            }
        }
        if (face.mValid) {
            StateHolderDBBE28* h = (StateHolderDBBE28*)face.mHolder;
            h->mFaceA = face.mSaved;
            h->mFaceB = face.mSaved;
            h->mDirtyA |= 4;
            h->mDirtyB |= 4;
            u64* src = (u64*)((h->mA ? h->mA : h->mB) + 0xC);
            h->mCur[0] = src[0];
            h->mCur[1] = src[1];
        }
    }
}
