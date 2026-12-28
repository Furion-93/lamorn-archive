// Draws the items of one pass: reset the render states, then hand every enabled drawable that an item
// list references to its two draw callbacks (vtable +0x88 / +0x90) with a small argument object.
// Names are guesses.
#include "render/RenderStateBlock.h"
#include "util/SharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

extern const u8 kDrawPassTransform[0x40];  // 0x7101403714

struct DrawPassItem {
    u8 unk00[8];
    s32 mKind;    // 0x08, only 0 is drawn here
    u32 mIndex;   // 0x0C, drawable index in the scene
};

struct DrawPassList {
    s32 mCount;
    u8 unk04[4];
    TSharedPtr<DrawPassItem>* mItems;
};

struct DrawPassLists {
    u8 unk000[0x430];
    DrawPassList mOpaque;       // 0x430
    DrawPassList mTransparent;  // 0x440
    DrawPassList mPass1;        // 0x450
};

class DrawPassScene;
class ENGINE_API DrawPassArgs;

class Drawable {
public:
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
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Draw(DrawPassScene* scene, RenderDrawContext* ctx, void* target, DrawPassArgs* args);      // +0x88
    virtual void DrawPost(DrawPassScene* scene, RenderDrawContext* ctx, void* target, DrawPassArgs* args);  // +0x90

    u8 unk08[0x35 - 8];
    u8 mFlags;          // 0x35, bit 0 = enabled
    u8 unk36[0x88 - 0x36];
    u8 mTransform[0x30];  // 0x88
    u8 unkB8[4];
    struct Param {
        u64 mValue;
    } __attribute__((packed, aligned(4)));
    Param mParams[4];     // 0xBC (4-aligned)
};

struct DrawableSlot {
    Drawable* mDrawable;
    u64 unk08;
};

class DrawPassScene {
public:
    u8 unk00[0x10];
    u32 mCount;            // 0x10
    u8 unk14[4];
    DrawableSlot* mSlots;  // 0x18

    Drawable* Get(u32 index) {
        if (index >= mCount)
            return nullptr;
        return mSlots[index].mDrawable;
    }
};

class ENGINE_API DrawPassArgs {
public:
    DrawPassArgs(u32 kind, const TSharedPtr<DrawPassItem>& item) : mKind(kind), mItem(item) {}
    virtual ~DrawPassArgs() {}
    virtual void Unk10();

    u32 mKind;                       // 0x08
    TSharedPtr<DrawPassItem> mItem;  // 0x10
};

// vtable 0x7101823DD0
class ENGINE_API DrawPassArgsPlain : public DrawPassArgs {
public:
    DrawPassArgsPlain(const TSharedPtr<DrawPassItem>& item, const Drawable* d) : DrawPassArgs(0, item) {
        memcpy(mTransform, d->mTransform, sizeof(mTransform));
        for (int i = 0; i < 4; i++)
            mParams[i] = d->mParams[i].mValue;
    }
    void Unk10() override;

    u8 mTransform[0x30];  // 0x20
    u64 mParams[4];       // 0x50
};

// vtable 0x7101823DD8
class ENGINE_API DrawPassArgsFull : public DrawPassArgs {
public:
    DrawPassArgsFull(const TSharedPtr<DrawPassItem>& item, const Drawable* d) : DrawPassArgs(2, item) {
        memcpy(mExtra, kDrawPassTransform, sizeof(mExtra));
        memcpy(mTransform, d->mTransform, sizeof(mTransform));
        for (int i = 0; i < 4; i++)
            mParams[i] = d->mParams[i].mValue;
    }
    void Unk10() override;

    u8 mExtra[0x40];      // 0x20
    u8 mTransform[0x30];  // 0x60
    u64 mParams[4];       // 0x90
};

namespace {

inline Drawable* FindDrawable(DrawPassScene* scene, const TSharedPtr<DrawPassItem>& item) {
    if (item->mKind != 0)
        return nullptr;
    Drawable* d = scene->Get(item->mIndex);
    if (!d || !(d->mFlags & 1))
        return nullptr;
    return d;
}

template <class Args>
inline void DrawList(DrawPassScene* scene, RenderDrawContext* ctx, void* target, const DrawPassList& list) {
    if (list.mCount == 0)
        return;
    for (TSharedPtr<DrawPassItem>*it = list.mItems, *end = it + list.mCount; it != end; ++it) {
        Drawable* d = FindDrawable(scene, *it);
        if (!d)
            continue;
        Args args(*it, d);
        d->Draw(scene, ctx, target, &args);
        d->DrawPost(scene, ctx, target, &args);
    }
}

}  // namespace

void DrawPassItems(DrawPassScene* scene, RenderDrawContext* ctx, void* target, const DrawPassLists* lists,
                   s32 pass);  // 0x71000541C8

// 0x71000541C8
void DrawPassItems(DrawPassScene* scene, RenderDrawContext* ctx, void* target, const DrawPassLists* lists, s32 pass) {
    // neither tests the depth nor writes it
    RenderStateBlock states;
    states.SetDefaults();
    states.dirty = RenderStateBlock::kBlend | RenderStateBlock::kCullMode | RenderStateBlock::kDepth;
    states.state08[0] = 0;
    states.state08[1] = 1;
    states.state08[2] = 0;
    ctx->ApplyStates(&states);
    if (pass == 0) {
        DrawList<DrawPassArgsPlain>(scene, ctx, target, lists->mOpaque);
        DrawList<DrawPassArgsFull>(scene, ctx, target, lists->mTransparent);
    } else if (pass == 1) {
        DrawList<DrawPassArgsFull>(scene, ctx, target, lists->mPass1);
    }
}
