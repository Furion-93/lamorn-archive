// Draws many copies of a model at once, a crowd for example. For every part of the model there are lists of the
// copies that show it, one for each pass; the parts without copies are left out. What differs between the copies is
// in a buffer of the GPU arenas. The parts are drawn directly or, if the owner has something for it, in a PartScope
// of their own. Names are guesses.
// Status M: REAL-EQUAL, 100 % / 100 %, 64 hand-made states, 18 of 24 mutants differ. The other 6 change the color
// set or state block fields whose mode / dirty bits are off, which the callees ignore.
//   tools/synthsnap.py 0x710037C4C4 tools/synth/DrawMesh37C4C4.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x710037C4C4 --real --no-step-in
//     --native 0x7100052684,0x71000E76A0,0x710037CAC0,0x7100DBA3F4,0x710037D360,0x71000551F0
#include "render/DrawCall.h"
#include "render/GpuArena.h"
#include "util/KeyedSharedPtr.h"

struct ModelPart {
    u8 _00[4];
    u32 mFirstIndex;  // 0x04
    u32 mNumIndices;  // 0x08
    u8 _0C[4];
};

struct ModelData {
    u8 _00[8];
    ModelPart* mParts;  // 0x08
    u8 _10[8];
    u16** mPartIds;     // 0x18
};

struct Model {
    u8 _00[0x40];
    bool mIsLoaded;    // 0x40
    u8 _41[0x17];
    ModelData* mData;  // 0x58
};

// the copies that show a part
struct Copies {
    u32 mFirst;
    u32 mCount;
};

struct PartCopies {
    Copies mPasses[2];
};

// the arguments of one draw, in the order in which the GPU gets them
struct IndexedDraw {
    u32 mNumIndices;
    u32 mNumInstances;
    u32 mFirstIndex;
    u32 mBaseVertex;
    u32 mFirstInstance;
};

struct IndexedDraws {
    IndexedDraw* mData;
    u64 mCount;
};

struct CopyData {
    u8 _00[0xB8];
    GpuMemory mMemory;  // 0xB8
    u32 mSize;          // 0xD0
    s32 mLayout;        // 0xD4
};

struct ModelOptions {
    u16 mFlags;     // 0x00
    u8 _02[0x16];
    void* mUnk18;   // 0x18, not null: with a PartScope
};

struct ModelDescription {
    u8 _00[0xF0];
    ModelOptions* mOptions;  // 0xF0
};

struct SpecialMaterial {
    u8 _00[0x18];
    void* mMaterial;  // 0x18
    bool mIsReady;    // 0x20
};

struct CrowdOwner {
    u8 _00[0x38];
    ModelDescription* mDescription;  // 0x38
    u8 _40[0x108];
    bool mUnk148;                    // 0x148
    u8 _149[0x17];
    SpecialMaterial* mSpecial;       // 0x160
    bool mUnk168;                    // 0x168
};

struct CrowdModel {
    CrowdOwner* mOwner;   // 0x000
    u8 _008[0x118];
    Model** mModel;       // 0x120
    s32 mNumParts;        // 0x128
    u8 _12C[4];
    PartCopies* mCopies;  // 0x130, for each part
    ParamBlock mParams;   // 0x138
    u8 _158[0x4D8 - 0x158];
    CopyData* mCopyData;  // 0x4D8
};

extern GpuArenas* const kGpuArenas __asm__("g_7101823880");  // GOT entry 0x7101823880

void DrawParts(Model* model, RenderDrawContext* ctx, DrawSetup* setup, void* constants, u32 unk, IndexedDraws* draws,
               void (*bind)()) __asm__("_Z10Init37CAC0P9Obj37CAC0mPhmmmmffffffff");  // 0x710037CAC0
void PrepareScope(RenderDrawContext* ctx, PartScope* scope, DrawSetup* setup, CrowdOwner* owner,
                  Model* model) __asm__("_Z9InitE7F60P8ObjE7F60mPhS1_S1_");  // 0x71000E7F60
void DrawPartsWith(Model* model, RenderDrawContext* ctx, DrawSetup* setup, void* material, u32 unk,
                   IndexedDraws* draws) __asm__("Fn_710037D360");  // 0x710037D360
void BindCrowd() __asm__("Fn_7100DBA3F4");                         // 0x7100DBA3F4

void DrawCrowdModel(CrowdModel* self, s32 pass, RenderDrawContext* ctx, DrawView* view, DrawParams* params,
                    void* constants) __asm__("fn_710037C4C4");

[[gnu::always_inline]] static inline void SetCullMode(RenderDrawContext* ctx, u8 mode) {
    RenderStateBlock states;
    states.SetDefaults();
    states.dirty = RenderStateBlock::kCullMode;
    states.state04 = mode;
    ctx->ApplyStates(&states);
}

[[gnu::always_inline]] static inline TKeyedPtr<void> GetMemory(u32 id) {
    if (id == GpuMemoryId::kNone)
        return TKeyedPtr<void>();
    GpuArenas* arenas = kGpuArenas;
    if ((id & GpuMemoryId::kKindMask) == GpuMemoryId::kAligned)
        return arenas->mAligned[(id >> GpuMemoryId::kAlignedShift) & GpuMemoryId::kAlignedMask].mMemory;
    return arenas->mShared[id & GpuMemoryId::kRegionMask].mMemory;
}

// 0x710037C4C4
void DrawCrowdModel(CrowdModel* self, s32 pass, RenderDrawContext* ctx, DrawView* view, DrawParams* params,
                    void* constants) {
    Model* model = *self->mModel;
    ModelData* data = model->mData;
    if (!model->mIsLoaded || !data)
        return;
    s32 numParts = self->mNumParts;
    if (numParts < 1)
        return;
    PartCopies* copies = self->mCopies;
    u32 count = 0;
    for (s32 i = 0; i < numParts; i++)
        if (copies[i].mPasses[pass].mCount != 0)
            count++;
    if (count == 0)
        return;
    IndexedDraw draws[count];
    u32 next = 0;
    for (s32 i = 0; i < numParts; i++) {
        Copies* shown = &copies[i].mPasses[pass];
        if (shown->mCount != 0) {
            IndexedDraw* draw = &draws[next++];
            ModelPart* part = &data->mParts[(*data->mPartIds)[i]];
            draw->mBaseVertex = 0;
            draw->mNumIndices = part->mNumIndices;
            draw->mFirstIndex = part->mFirstIndex;
            draw->mNumInstances = shown->mCount;
            draw->mFirstInstance = shown->mFirst;
        }
    }

    UpdateMatrices(ctx->GetMatrices());
    params->Add(&self->mParams);
    ModelColors colors = {0, 4, {{1, 1, 1, 1}, {0, 0, 0, 1}, {1, 1, 1, 1}, {0, 0, 0, 1}}};
    if (pass == 1)
        colors.mMode = 0x100;

    CopyData* copyData = self->mCopyData;
    void* isScoped = self->mOwner->mDescription->mOptions->mUnk18;
    ExtraBuffers buffers;
    buffers.mCount = 0;
    buffers.mLayout = ExtraBuffers::kNone;
    void* memory = GetMemory(copyData->mMemory.mId).mPtr;
    buffers.mBuffers[buffers.mCount].mMemory = memory;
    buffers.mBuffers[buffers.mCount].mOffset = copyData->mMemory.mOffset;
    buffers.mBuffers[buffers.mCount].mSize = copyData->mSize;
    buffers.mLayout = copyData->mLayout;
    buffers.mCount++;

    u8 oldCullMode = ctx->current.state04;
    SetCullMode(ctx, 2);
    {
        DrawSetup setup;
        InitDrawSetup(&setup, view, params, view->mParams2, &colors, constants, &buffers, 1, 0);
        setup.mUnk4E0 = (self->mOwner->mDescription->mOptions->mFlags >> 11) & 1;
        if (!isScoped) {
            IndexedDraws all = {draws, count};
            DrawParts(model, ctx, &setup, constants, 0, &all, BindCrowd);
        } else {
            setup.mKind = view->mUnk430;
            setup.mUnk4DC = 7;
            CrowdOwner* owner = self->mOwner;
            SpecialMaterial* special;
            void* material;
            if (owner->mUnk168 && owner->mUnk148 && (special = owner->mSpecial) && special->mIsReady &&
                (material = special->mMaterial)) {
                UpdateMatrices(ctx->GetMatrices());
                PartScope scope;
                BeginParts(&scope, ctx, &setup);
                PrepareScope(ctx, &scope, &setup, self->mOwner, model);
                IndexedDraws all = {draws, count};
                DrawPartsWith(model, ctx, &setup, material, 0, &all);
                scope.End();
            }
        }
    }
    SetCullMode(ctx, oldCullMode);
}
