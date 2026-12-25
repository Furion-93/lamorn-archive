// Evaluates node `index` of the owner's node table (vtable slot +0x28) and converts the frame count to
// seconds; -1 when there is no such node. Names are guesses.
#include "types.h"

struct Ctx5E8868;

class Node5E8868 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual f32 Evaluate(Ctx5E8868* ctx);  // +0x28
};

struct Table5E8868 {
    u8 _00[0x3C];
    u16 mCount;  // 0x3C
    u8 _3E[0x48 - 0x3E];
    Node5E8868** mNodes;  // 0x48
};

struct Ctx5E8868 {
    u8 _00[8];
    Table5E8868* mTable;  // 0x08
};

f32 GetNodeSeconds5E8868(Ctx5E8868* ctx, s32 index);  // 0x71005E8868

// 0x71005E8868
[[gnu::cold]] f32 GetNodeSeconds5E8868(Ctx5E8868* ctx, s32 index) {
    if (index < 0)
        return -1.0f;
    s32 count = ctx->mTable->mCount;
    asm("" : "+r"(count));
    if (count <= index)
        return -1.0f;
    Node5E8868* node = ctx->mTable->mNodes[(u32)index];
    if (!node)
        return -1.0f;
    return node->Evaluate(ctx) * (1.0 / 60.0);
}
