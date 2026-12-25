// Constructor of a render layer: five pass slots and nine link heads that point back at the layer,
// eight empty shared references and handles taken from the creator. Names are guesses.
#include "util/SharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

class RenderLayer;

struct LayerPassSlot {
    RenderLayer* mOwner;  // 0x00
    u64 mHead;            // 0x08
    u64 mTail;            // 0x10
    u8 unk18[0x10];
    u8 mActive;           // 0x28
    u8 unk29[3];
    u8 mPending;          // 0x2C
    u8 unk2D[3];
    void* mParams;        // 0x30, the layer's parameter block
    u16 mFlags;           // 0x38
    u8 unk3A[2];
    u32 mCapacity;        // 0x3C
};
static_assert(sizeof(LayerPassSlot) == 0x40);

struct LayerLink {
    RenderLayer* mOwner;
    u64 mFirst;
    u64 mLast;
};

struct LayerSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual TSharedPtr<void> Get();  // +0x10
};

struct LayerHandleSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual TSharedPtr<void> Create();  // +0x70
};

struct RenderLayerCreator {
    u8 unk000[0x140];
    LayerSource* mSource;        // 0x140
    u8 unk148[0x50];
    LayerHandleSource* mHandles;  // 0x198
};

struct LayerParams {
    u8 data[0x30];
};
struct LayerRange {
    u64 a;
    u64 b;
};
struct LayerBounds {
    u32 v[7];
};

// The pass block of a render layer (RenderLayer + 0x70, built inline by the RenderLayer constructor)
// as its own constructor.
struct LayerPassBlock {
    LayerPassBlock(RenderLayer* owner, const LayerParams* params, u32 flags);  // 0x7100149BEC

    RenderLayer* mOwner;         // 0x000
    u32 mFlags;                  // 0x008
    u8 unk00C[4];
    u32 mPassCount;              // 0x010
    u8 unk014[4];
    LayerPassSlot mPasses[5];    // 0x018
    RenderLayer* mOwner158;      // 0x158
    LayerLink mLink160;          // 0x160 (owner, then two zeros)
    LayerLink mLink178;          // 0x178
    u8 unk190[8];
    u32 mUnk198;                 // 0x198
    u8 unk19C[4];
    RenderLayer* mOwner1A0;      // 0x1A0
    u64 mUnk1A8[4];              // 0x1A8
    u64 mUnk1C8;                 // 0x1C8
    LayerLink mLinks[10];        // 0x1D0
};
static_assert(__builtin_offsetof(LayerPassBlock, mLinks) == 0x1D0);

class RenderLayer {
public:
    RenderLayer(RenderLayerCreator* creator, const LayerParams* params, const LayerRange* range, u64 arg5, u64 arg6, const LayerBounds* bounds, const LayerRange* range2, u32 arg9, u64 flags);  // 0x7100130200

    u64 mUnk000;                 // 0x000
    u64 mUnk008;                 // 0x008
    u64 mUnk010;                 // 0x010
    u64 mArg5;                   // 0x018
    u64 mUnk020;                 // 0x020
    u64 mArg6;                   // 0x028
    LayerParams mParams;         // 0x030
    LayerRange mRange;           // 0x060
    LayerPassBlock mPasses;      // 0x070
    TSharedPtr<void> mShared[8]; // 0x330
    u32 mArg9;                   // 0x3B0
    s32 mUnk3B4;                 // 0x3B4
    s32 mUnk3B8;                 // 0x3B8
    LayerBounds mBounds;         // 0x3BC
    LayerRange mRange2;          // 0x3D8
    TSharedPtr<void> mSource;    // 0x3E8
    u64 mUnk3F8[6];              // 0x3F8
    u8 mUnk428;                  // 0x428
    u8 mUnk429;                  // 0x429
    u8 unk42A[2];
    s32 mUnk42C;                 // 0x42C
    s32 mUnk430;                 // 0x430
    s32 mUnk434;                 // 0x434
    s32 mUnk438;                 // 0x438
    u8 unk43C[4];
    TSharedPtr<void> mHandle;    // 0x440
};
static_assert(__builtin_offsetof(RenderLayer, mShared) == 0x330);
static_assert(__builtin_offsetof(RenderLayer, mHandle) == 0x440);

namespace {

inline TSharedPtr<void> SourceOf(RenderLayerCreator* creator) {
    if (creator->mSource)
        return creator->mSource->Get();
    return TSharedPtr<void>();
}

}  // namespace

// 0x7100149BEC
LayerPassBlock::LayerPassBlock(RenderLayer* owner, const LayerParams* params, u32 flags) {
    mOwner = owner;
    mFlags = flags;
    for (int i = 0; i < 5; i++) {
        LayerPassSlot& slot = mPasses[i];
        slot.mCapacity = 0x80;
    }
    mUnk198 = 0;
    for (int i = 0; i < 10; i++)
        mLinks[i] = {owner, 0, 0};
    for (int i = 0; i < 5; i++) {
        LayerPassSlot& slot = mPasses[i];
        slot.mOwner = owner;
        slot.mActive = 0;
        slot.mPending = 0;
        slot.mParams = (void*)params;
        slot.mFlags = 0;
    }
    mUnk1C8 = 0x80;
    mPassCount = 5;
    mOwner158 = owner;
    mLink160 = {owner, 0, 0};
    mLink178 = {owner, 0, 0};
    mOwner1A0 = owner;
    for (int i = 0; i < 4; i++)
        mUnk1A8[i] = 0;
    for (int i = 0; i < 5; i++) {
        mPasses[i].mHead = 0;
        mPasses[i].mTail = 0;
    }
}

// 0x7100130200
RenderLayer::RenderLayer(RenderLayerCreator* creator, const LayerParams* params, const LayerRange* range, u64 arg5, u64 arg6, const LayerBounds* bounds, const LayerRange* range2, u32 arg9, u64 flags)
    : mUnk000(0), mUnk008(0x10000), mUnk010(0x10000), mArg5(arg5), mUnk020(0), mArg6(arg6), mParams(*params),
      mRange(*range), mPasses(this, &mParams, (u32)flags), mArg9(arg9), mUnk3B4(-1), mUnk3B8(-1), mBounds(*bounds),
      mRange2(*range2), mSource(SourceOf(creator)), mUnk3F8(), mUnk428(1), mUnk429(1), mUnk42C(-1), mUnk430(7),
      mUnk434(5), mUnk438(6), mHandle(creator->mHandles->Create()) {
    mPasses.mFlags |= 0x60;
}
