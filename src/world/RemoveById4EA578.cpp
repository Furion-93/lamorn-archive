// Walks a list of nodes and handles the children whose looked-up object has the given id: either
// passed on (opts->mKeep), replaced or removed; nodes left without children are unlinked. Returns
// whether a child matched. Names are guesses.
#include "types.h"

struct Child;

struct Node;

// words of the dirty flags
enum DirtyWord { kDirtySet = 1, kDirtyWanted = 2 };

struct Context {
    u8 _00[0x14];
    u16 mHeadOffset;   // 0x14, where the list head is stored
    u16 mDirtyOffset;  // 0x16
};

struct Options {
    u8 _00[4];
    bool mAll;   // 0x04, keep going after a match
    bool mKeep;  // 0x05
};

struct Child {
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
    virtual Child* Replace(Context* ctx);  // 0x70

    s32 mRefCount;  // 0x08
    u8 _0C[4];
    Child* mNext;  // 0x10
    u32 mType;     // 0x18, provider in the low four bits
};

struct Node {
    virtual void Unk00();
    virtual void Destroy();  // 0x08

    s32 mRefCount;  // 0x08
    u8 _0C[4];
    Node* mNext;  // 0x10
    u8 _18[8];
    Child* mChildren;  // 0x20
    u8 _28;
    u8 mUnk29;          // 0x29
    bool mHasChildren;  // 0x2A
};

struct Info {
    u8 _00[0x14];
    s16 mId;  // 0x14
};
struct Found {
    u8 _00[0x20];
    Info* mInfo;  // 0x20
};
struct Provider {
    virtual void Unk00();
    virtual Found* Lookup(Child* child, u32 mode);  // 0x08
};
extern Provider** gProviders __asm__("g_7101823D28");

u64 RemoveChild(Node* node, Context* ctx, Child* next) __asm__("Fn_71002AC260");
void ReplaceChild(Node* node, Context* ctx, void* unk, Child* child, Child* with)
    __asm__("_Z10Init568158P9Obj568158PhS1_S1_S1_");
void KeepChild(Node* node, Context* ctx, void* unk, Child* child) __asm__("Fn_71005682CC");
void DropNode(Node* node, Context* ctx, Node* prev) __asm__("Fn_7100641DC8");

bool RemoveById(Node** head, Context* ctx, const Options* opts, s32 id)
    __asm__("fn_71004EA578");

// 0x71004EA578
bool RemoveById(Node** head, Context* ctx, const Options* opts, s32 id) {  // hot
    Node* node = *head;
    if (!node)
        return false;
    Provider** providers = gProviders;
    Node* prev = nullptr;
    bool found = false;
    for (;;) {
        if (!node->mHasChildren) {
            prev = node;
            node = node->mNext;
            if (!node)
                return found;
            continue;
        }
        Node* next;
        if (!node->mChildren) {
            next = node->mNext;
            if (!prev) {
                *(Node**)((u8*)ctx + ctx->mHeadOffset) = next;  // cold
            } else {
                Node* old = prev->mNext;
                if (old != next) {
                    if (old && --old->mRefCount <= 0)
                        old->Destroy();  // cold
                    prev->mNext = next;
                    if (next)
                        next->mRefCount++;
                }
            }
            node->mUnk29 = 0;
            u32* dirty = (u32*)((u8*)ctx + ctx->mDirtyOffset);
            dirty[kDirtySet] |= dirty[kDirtyWanted] & 0x3E;
        } else {
            for (Child *c = node->mChildren, *cn; c; c = cn) {
                cn = c->mNext;
                Found* f = providers[c->mType & 0xF]->Lookup(c, 1);
                if (!f || f->mInfo->mId != id)
                    continue;
                if (opts->mKeep) {
                    KeepChild(node, ctx, nullptr, c);  // cold
                    found = true;  // cold
                    continue;  // cold
                }
                Child* with = c->Replace(ctx);
                if (with == c) {
                    cn = c->mNext;
                    continue;
                }
                if (with) {
                    ReplaceChild(node, ctx, nullptr, c, with);  // cold
                    cn = with;  // cold
                    continue;  // cold
                }
                cn = c->mNext;
                if (cn)
                    cn->mRefCount++;
                RemoveChild(node, ctx, cn);
                u32* dirty = (u32*)((u8*)ctx + ctx->mDirtyOffset);
                dirty[kDirtySet] |= dirty[kDirtyWanted] & 0x3E;
                if (cn && --cn->mRefCount <= 0)
                    cn->Destroy();  // cold
            }
            next = node->mNext;
            if (!node->mChildren)
                DropNode(node, ctx, prev);  // cold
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
