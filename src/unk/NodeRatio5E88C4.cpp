// A float of the object that the type handler finds for the first node of an owner's block (as
// NodeOwner8AE644::FirstValue, FirstNodeValue8AE644.cpp), divided by the block's scale (+0x18) and
// multiplied by a constant; returned as an optional. Names are guesses.
#include "types.h"

extern const f32 kRatioScale5E88C4 __asm__("g_71013BE780");  // 0x71013BE780

struct OptF32_5E88C4 {
    f32 value;
    u32 has : 8;
    u32 rest : 24;
};

struct Node5E88C4 {
    u8 unk00[0x18];
    u32 mType;  // 0x18, low 4 bits select the handler
};

struct NodeValue5E88C4 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void v80();
    virtual void v88();
    virtual void v90();
    virtual void v98();
    virtual void vA0();
    virtual void vA8();
    virtual OptF32_5E88C4 Value(const void* owner, u32 flags);  // +0xB0
};

struct NodeHandler5E88C4 {
    virtual void v00();
    virtual NodeValue5E88C4* Find(Node5E88C4* node, u32 flags);  // 0x08
};

extern ENGINE_API NodeHandler5E88C4* gNodeHandlers5E88C4[16] __asm__("gNodeHandlers");  // GOT entry 0x7101823D28

struct NodeBlock5E88C4 {
    u8 unk00[0x18];
    f32 mScale;   // 0x18
    u8 unk1C[2];
    s16 mCount;   // 0x1E
    u8 unk20[8];
    Node5E88C4** mNodes;  // 0x28
};

struct NodeOwner5E88C4 {
    u8 unk00[0x14];
    u16 mBlockOffset;  // 0x14
};

struct Obj5E88C4 {
    u8 unk00[8];
    const NodeOwner5E88C4* mOwner;  // 0x08

    [[gnu::noinline]] OptF32_5E88C4 Ratio() const;  // 0x71005E88C4
};

// M: the returned bytes 5..7 are kept with a mask (the original shifts them out and back) and the two
// early exits are laid out in the other order
// 0x71005E88C4
OptF32_5E88C4 Obj5E88C4::Ratio() const {
    const NodeOwner5E88C4* owner = mOwner;
    const NodeBlock5E88C4* b = (const NodeBlock5E88C4*)((const u8*)owner + owner->mBlockOffset);
    OptF32_5E88C4 r;
    r.value = 0.0f;
    r.has = true;   // without a node the result is a valid 0
    if (b->mCount < 1)
        return r;  // cold
    Node5E88C4* n = b->mNodes[0];
    if (!n)
        return r;  // cold
    NodeValue5E88C4* v = gNodeHandlers5E88C4[n->mType & 0xF]->Find(n, 1);
    if (!v)
        return r;  // cold
    r = v->Value(owner, 0);
    if (r.has)
        r.value = r.value / b->mScale * kRatioScale5E88C4;
    return r;
}

// ---- how much of the animation is left: 1 - ratio / length in seconds (0 without a ratio)
#include "util/FastMath.h"

struct Ctx5E8868;
f32 GetNodeSeconds5E87C4(Ctx5E8868* ctx, s32 index, u64 unused) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");

struct Anim5E87C4 : Obj5E88C4 {
    u8 unk10[0x6E4];
    s32 mNode;  // 0x6F4
};
class Actor5E87C4 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Update();  // 0x10
    u8 unk08[0x2E0];
    Anim5E87C4** mAnim;     // 0x2E8
};
struct Slot5E87C4 {
    Actor5E87C4* mActor;
    u64 unk08;
};
struct World5E87C4 {
    u8 unk000[0x570160];
    Slot5E87C4 mSlots[0x20000];  // 0x570160
};
struct Handle5E87C4 {
    u8 unk00[0x98];
    u32 mHandle;  // 0x98
};

f32 RemainingRatio5E87C4(const Handle5E87C4* self, World5E87C4* world) __asm__("fn_71005E87C4");
// 0x71005E87C4
f32 RemainingRatio5E87C4(const Handle5E87C4* self, World5E87C4* world) {
    Actor5E87C4* actor = world->mSlots[self->mHandle & 0x1FFFF].mActor;
    actor->Update();
    Anim5E87C4* anim = *actor->mAnim;
    OptF32_5E88C4 r = anim->Ratio();
    if (!r.has)
        return 0.0f;  // cold
    f32 neg = -r.value;
    f32 secs = GetNodeSeconds5E87C4((Ctx5E8868*)anim->mOwner, anim->mNode, 0);
    return 1.0f + neg * FastRecip(secs);
}
