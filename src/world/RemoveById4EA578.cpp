// Walks a list of nodes and handles the children whose looked-up object has the given id: either
// passed on (opts->mKeep), replaced or removed; nodes left without children are unlinked. Returns
// whether a child matched. Names are guesses.
#include "types.h"

struct Child4EA578;

struct Context4EA578 {
    u8 _00[0x14];
    u16 mHeadOffset;   // 0x14, where the list head is stored
    u16 mDirtyOffset;  // 0x16
};

struct Options4EA578 {
    u8 _00[4];
    bool mAll;   // 0x04, keep going after a match
    bool mKeep;  // 0x05
};

struct Child4EA578 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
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
    virtual Child4EA578* Replace(Context4EA578* ctx);  // 0x70

    s32 mRefCount;        // 0x08
    u8 _0C[4];
    Child4EA578* mNext;   // 0x10
    u32 mType;            // 0x18, provider in the low four bits
};

struct Node4EA578 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08

    s32 mRefCount;             // 0x08
    u8 _0C[4];
    Node4EA578* mNext;         // 0x10
    u8 _18[8];
    Child4EA578* mChildren;    // 0x20
    u8 _28;
    u8 mUnk29;                 // 0x29
    bool mHasChildren;         // 0x2A
};

struct Info4EA578 {
    u8 _00[0x14];
    s16 mId;  // 0x14
};
struct Found4EA578 {
    u8 _00[0x20];
    Info4EA578* mInfo;  // 0x20
};
struct Provider4EA578 {
    virtual void Unk00();
    virtual Found4EA578* Lookup(Child4EA578* child, u32 mode);  // 0x08
};
extern Provider4EA578** gProviders4EA578 __asm__("g_7101823D28");

u64 RemoveChild4EA578(Node4EA578* node, Context4EA578* ctx, Child4EA578* next) __asm__("Fn_71002AC260");
void ReplaceChild4EA578(Node4EA578* node, Context4EA578* ctx, void* unk, Child4EA578* child, Child4EA578* with)
    __asm__("_Z10Init568158P9Obj568158PhS1_S1_S1_");
void KeepChild4EA578(Node4EA578* node, Context4EA578* ctx, void* unk, Child4EA578* child) __asm__("Fn_71005682CC");
void DropNode4EA578(Node4EA578* node, Context4EA578* ctx, Node4EA578* prev) __asm__("Fn_7100641DC8");

bool RemoveById4EA578(Node4EA578** head, Context4EA578* ctx, const Options4EA578* opts, s32 id)
    __asm__("fn_71004EA578");

// 0x71004EA578
bool RemoveById4EA578(Node4EA578** head, Context4EA578* ctx, const Options4EA578* opts, s32 id) {  // hot
    Node4EA578* node = *head;
    if (!node)
        return false;
    Provider4EA578** providers = gProviders4EA578;
    Node4EA578* prev = nullptr;
    bool found = false;
    for (;;) {
        if (!node->mHasChildren) {
            prev = node;
            node = node->mNext;
            if (!node)
                return found;
            continue;
        }
        Node4EA578* next;
        if (!node->mChildren) {
            next = node->mNext;
            if (!prev) {
                *(Node4EA578**)((u8*)ctx + ctx->mHeadOffset) = next;  // cold
            } else {
                Node4EA578* old = prev->mNext;
                if (old != next) {
                    if (old && --old->mRefCount <= 0)
                        old->Destroy();  // cold
                    prev->mNext = next;
                    if (next)
                        next->mRefCount++;
                }
            }
            node->mUnk29 = 0;
            u8* dirty = (u8*)ctx + ctx->mDirtyOffset;
            *(u32*)(dirty + 4) |= *(u32*)(dirty + 8) & 0x3E;
        } else {
            for (Child4EA578 *c = node->mChildren, *cn; c; c = cn) {
                cn = c->mNext;
                Found4EA578* f = providers[c->mType & 0xF]->Lookup(c, 1);
                if (!f || f->mInfo->mId != id)
                    continue;
                if (opts->mKeep) {
                    KeepChild4EA578(node, ctx, nullptr, c);  // cold
                    found = true;  // cold
                    continue;  // cold
                }
                Child4EA578* with = c->Replace(ctx);
                if (with == c) {
                    cn = c->mNext;
                    continue;
                }
                if (with) {
                    ReplaceChild4EA578(node, ctx, nullptr, c, with);  // cold
                    cn = with;  // cold
                    continue;  // cold
                }
                cn = c->mNext;
                if (cn)
                    cn->mRefCount++;
                RemoveChild4EA578(node, ctx, cn);
                u8* dirty = (u8*)ctx + ctx->mDirtyOffset;
                *(u32*)(dirty + 4) |= *(u32*)(dirty + 8) & 0x3E;
                if (cn && --cn->mRefCount <= 0)
                    cn->Destroy();  // cold
            }
            next = node->mNext;
            if (!node->mChildren)
                DropNode4EA578(node, ctx, prev);  // cold
            else
                prev = node;
        }
        if (found && !opts->mAll)  // cold
            return true;  // cold
        if (!next)
            return found;
        node = next;
    }
}
