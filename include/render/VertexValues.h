#pragma once
// A number for each vertex of a model that the GPU works out anew for each picture, from the vertices as they are posed
// and the bones that move them. The ModelEffect of the type 'TMAP' (vtable 0x71017B09A8). A shader that only writes
// into a buffer (transform feedback, nothing is drawn) runs over all vertices of a mesh, before the model itself is
// drawn; the shaders that draw the meshes then read the numbers from the buffer. What the numbers mean is not known:
// 'TMAP' could stand for tension map, how much the skin is stretched, but no name in the game says so. Names are
// guesses.
#include "render/DrawParams.h"
#include "render/ModelEffect.h"

struct ModelInstance;
struct RenderDrawContext;

// memory of the GPU
struct GpuMemory {
    u8 _00[0xC];
    u32 mByteCount;  // 0x0C
    u8 _10[0x90 - 0x10];
    u64 mAddress;  // 0x90
    u64 mSize;     // 0x98
};
OFFSET_ASSERT(GpuMemory, mAddress, 0x90);

// a part of it that shaders read as an array of words
struct GpuWords {
    void* mVtable;                  // 0x00
    TSharedPtr<GpuMemory> mMemory;  // 0x08
    u32 mOffset;                    // 0x18, in bytes
    u32 mSize;                      // 0x1C, in bytes
};
OFFSET_ASSERT(GpuWords, mSize, 0x1C);

// a parameter of the shaders that is such an array
struct WordsParam {
    const void* mVtable;          // 0x00, 0x7101782CA8
    u32 mId;                      // 0x08
    u32 mKind;                    // 0x0C, 5
    TSharedPtr<GpuWords> mWords;  // 0x10
};
SIZE_ASSERT(WordsParam, 0x20);

// What the shader has to know to find the values of a vertex in the buffers of the mesh. All in words
struct VertexPlaces {
    struct Place {
        u32 mOffset;
        u32 mStride;
    };

    // reads them from the layout of the vertices; `this` stays as it is when the shader can't read the vertices
    static void Read(u32 layout, VertexPlaces* places);  // 0x7100A98A80

    Place mPosition;     // 0x00
    u64 mUnk08;          // 0x08, 0
    Place mBoneWeights;  // 0x10
    Place mBoneIndices;  // 0x18
    f32 mUnk20 = 1.0f;   // 0x20
    u32 mUnk24 = 0;      // 0x24
    u32 mUnk28 = 0;      // 0x28
    u32 mUnk2C = 0;      // 0x2C
};
SIZE_ASSERT(VertexPlaces, 0x30);

// the vertices of a mesh, in up to two buffers
struct VertexBuffers {
    struct Stream {
        virtual void Destroy();

        TSharedPtr<GpuMemory> mMemory;  // 0x08
        u32 mOffset;                    // 0x18, in bytes
        u32 mByteCount;                 // 0x1C
        u32 mStride;                    // 0x20
    };

    const Stream* At(u64 i) const { return (const Stream*)mStreams[i]; }

    u32 mStreamCount;                 // 0x00
    alignas(8) u8 mStreams[2][0x28];  // 0x08
    u32 mLayout;                      // 0x58
};
SIZE_ASSERT(VertexBuffers::Stream, 0x28);
SIZE_ASSERT(VertexBuffers, 0x60);
struct OptionalVertexBuffers {
    VertexBuffers mBuffers;
    bool mIsSet = false;  // 0x60
};
// Makes what the shader writes into, one f32 for each of the `vertexCount` vertices, and `values`, by which the other
// shaders read it
void MakeFeedbackBuffers(u32 vertexCount, OptionalVertexBuffers* buffers,
                         TSharedPtr<GpuWords>* values) __asm__("_Z10InitA98F20P9ObjA98F20mPh");  // 0x7100A98F20

struct ValuesOfMesh {
    ~ValuesOfMesh() __asm__("Fn_71009C11CC");  // 0x71009C11CC

    VertexPlaces mPlaces;             // 0x00
    TSharedPtr<GpuWords> mVertices;   // 0x30, stream 0 of the mesh
    TSharedPtr<GpuWords> mSkin;       // 0x40, stream 1 of the mesh
    TSharedPtr<GpuWords> mValues;     // 0x50, what the shaders that draw read
    OptionalVertexBuffers mFeedback;  // 0x60
};
OFFSET_ASSERT(ValuesOfMesh, mFeedback, 0x60);
SIZE_ASSERT(ValuesOfMesh, 0xC8);

struct VertexValuesAsset {
    struct Mesh {
        enum : u8 { kOption20 = 1, kOption21 = 2 };

        u32 mMesh;                    // 0x00, in the model
        TSharedPtr<GpuWords> mInput;  // 0x08, more words for the shader; null: the mesh has no values
        u8 mOptions;                  // 0x18
    };
    struct Param {
        u16 mMesh;  // an index of mMeshes
        u32 mId;
    };
    struct Use {
        u16 mPart;   // an index of the parameters of the model
        u16 mParam;  // an index of mParams
    };

    u8 _00[0x10];
    s32 mMeshCount;        // 0x10
    const Mesh* mMeshes;   // 0x18
    s32 mParamCount;       // 0x20
    const Param* mParams;  // 0x28
    s32 mUseCount;         // 0x30
    const Use* mUses;      // 0x38
};
SIZE_ASSERT(VertexValuesAsset::Mesh, 0x20);
OFFSET_ASSERT(VertexValuesAsset, mUses, 0x38);

template <typename T>
struct ValueList {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

// the only pointer to an object
template <typename T>
struct Owner {
    Owner(Owner&& other) : mPtr(other.mPtr) { other.mPtr = nullptr; }
    ~Owner() {
        if (mPtr) {
            T* old = mPtr;   // cold
            mPtr = nullptr;  // cold
            old->Delete();   // cold
        }
    }
    [[gnu::always_inline]] void MoveFrom(Owner&& other) {
        T* now = other.mPtr;
        other.mPtr = nullptr;
        T* old = mPtr;
        if (old != now) {
            mPtr = now;         // cold
            if (old)            // cold
                old->Delete();  // cold
        }
    }

    T* mPtr;
};

// the VertexValues among those that are called before a model is drawn; no longer when it is deleted
struct BeforeDrawEntry {
    virtual void Destroy();
    virtual void Delete();
};

struct VertexValues : ModelEffect {
    enum : u32 {
        // the parameters of the shader that works out the values
        kPlaces = 0x6C,    // a VertexPlaces
        kInput = 0x6D,     // VertexValuesAsset::Mesh::mInput
        kVertices = 0x6E,  // ValuesOfMesh::mVertices
        kSkin = 0x6F,      // ValuesOfMesh::mSkin
    };

    ~VertexValues() override;        // 0x71009C108C, not defined in our sources: so no vtable is made from them
    bool IsMoving() const override;  // 0x7100E2EAE8
    u8 IsUnique() const override;    // 0x7100E2EAF0
    void SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset,
                  ShaderParamsOfMeshes* params) override;  // 0x71009FA02C
    void Reset() override;                                 // 0x7100E2ED68

    // works out the values of all meshes; called before the model is drawn
    void Compute(RenderDrawContext* context, const ModelInstance* model);  // 0x7100A97F5C

    TSharedPtr<VertexValuesAsset> mAsset;  // 0x10
    ValueList<ValuesOfMesh> mMeshes;       // 0x20
    ValueList<WordsParam> mParams;         // 0x30
    Owner<ParamBlock> mShaderParams;       // 0x40
    bool mHasBuffers;                      // 0x48, false until the first Compute
    Owner<BeforeDrawEntry> mBeforeDraw;    // 0x50
};
OFFSET_ASSERT(VertexValues, mShaderParams, 0x40);
SIZE_ASSERT(VertexValues, 0x58);
