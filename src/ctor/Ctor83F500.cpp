// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj83F500 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
};

u64 Init83F500(Obj83F500* self, u8* a1, u8* a2);

extern "C" void C_71002129E0() __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
struct V_83F500 { u32 k, w; };
struct N_83F500 { N_83F500 *left, *right, *parent; s32 color; V_83F500 v; };
struct I_83F500 { union { I_83F500* next; u64 head; }; N_83F500 node; };
struct A_83F500 { N_83F500 *leftmost, *rightmost, *root; };
struct T_83F500 { u64 _0; I_83F500* free; u32 _10; s32 count; A_83F500 tree; };
struct P_83F500 { N_83F500* node; A_83F500* tree; u32 where; };
struct R_83F500 { N_83F500* node; A_83F500* tree; };
N_83F500* F_710083F500(T_83F500* self, const P_83F500& at, const V_83F500& v) __asm__("_Z10Init83F500P9Obj83F500PhS1_");
// 0x710083F500
N_83F500* F_710083F500(T_83F500* self, const P_83F500& at, const V_83F500& v) {  // hot 2
    auto make = [&](N_83F500* parent, s32 color) -> N_83F500* {  // count 500
        I_83F500* i = self->free;  // count 500
        self->free = i->next;  // count 500
        i->next = nullptr;  // count 500
        i->node.left = nullptr;  // count 500
        i->node.right = nullptr;  // count 500
        i->node.parent = parent;  // count 500
        i->node.color = color;  // count 500
        i->node.v = v;  // count 500
        return &i->node;  // count 2
    };  // count 10000
    N_83F500* n;  // count 20
    A_83F500* tree;  // count 20
    if (at.where == 0) {  // count 1
        n = make(nullptr, 0);  // count 1000
        tree = &self->tree;  // count 1000
        tree->root = n;  // count 1000
        tree->rightmost = n;  // count 1000
        tree->leftmost = n;  // count 1000
        ++self->count;  // count 1000
    } else if (at.where == 2) {  // cold
        N_83F500* p = at.node;
        n = make(p, 1);
        tree = &self->tree;
        p->left = n;
        if (p == self->tree.leftmost)  // count 5
            self->tree.leftmost = n;  // count 2
        ++self->count;  // count 2
        ((void (*)(A_83F500*, N_83F500*))C_71002129E0)(tree, n);  // count 2
    } else if (at.where == 3) {  // count 2
        N_83F500* p = at.node;
        n = make(p, 1);
        tree = &self->tree;
        p->right = n;
        if (p == self->tree.rightmost)  // count 2
            self->tree.rightmost = n;  // count 5
        ++self->count;  // count 5
        ((void (*)(A_83F500*, N_83F500*))C_71002129E0)(tree, n);  // count 5
    } else if (at.where == 1) {  // count 1
        at.node->v = v;
        n = at.node;

    } else {  // count 1
        n = nullptr;  // count 500
    }
    return n;
}
