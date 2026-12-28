// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct ObjA9B778 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
};

struct RetA9B778 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

RetA9B778 InitA9B778(ObjA9B778* self, u64 a1, u8* a2);

extern "C" void C_71002129E0() __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
struct V_A9B778 { u32 k, w[7]; };
struct N_A9B778 { N_A9B778 *left, *right, *parent; s32 color; V_A9B778 v; };
struct I_A9B778 { union { I_A9B778* next; u64 head; }; N_A9B778 node; };
struct A_A9B778 { N_A9B778 *leftmost, *rightmost, *root; };
struct T_A9B778 { u64 _0; I_A9B778* free; u32 _10; s32 count; A_A9B778 tree; };
struct R_A9B778 { N_A9B778* node; A_A9B778* tree; bool isNew; };
R_A9B778 F_7100A9B778(T_A9B778* self, N_A9B778* at, const V_A9B778& v) __asm__("_Z10InitA9B778P9ObjA9B778mPh");
// 0x7100A9B778
R_A9B778 F_7100A9B778(T_A9B778* self, N_A9B778* at, const V_A9B778& v) {  // hot 2
    auto make = [&](N_A9B778* parent, s32 color) -> N_A9B778* {
        I_A9B778* i = self->free;
        self->free = i->next;
        i->next = nullptr;
        i->node.left = nullptr;
        i->node.right = nullptr;
        i->node.parent = parent;
        i->node.color = color;
        i->node.v = v;
        return &i->node;  // count 20
    };  // count 5
    N_A9B778* p;  // count 1
    N_A9B778* n;  // count 1
    A_A9B778* tree;  // count 1
    bool isNew;
    if (!at) {
        n = make(nullptr, 0);  // count 500
        tree = &self->tree;  // count 500
        tree->root = n;  // count 500
        tree->rightmost = n;  // count 500
        tree->leftmost = n;  // count 500
        ++self->count;  // count 500
        isNew = true;  // count 500
    } else {  // count 1
        u32 k = v.k;  // count 10000
        tree = &self->tree;  // count 10000
        for (;;) {  // count 500
            p = at;  // count 100
            if (k < p->v.k) {  // count 2
                at = p->left;  // count 20
                if (at)  // count 1
                    continue;  // count 1
                n = make(p, 1);  // count 2
                p->left = n;  // count 2
                if (p == self->tree.leftmost)  // count 20
                    self->tree.leftmost = n;  // count 2
            } else if (p->v.k < k) {  // cold
                at = p->right;  // count 10000
                if (at)  // count 500
                    continue;
                n = make(p, 1);  // count 1000
                p->right = n;  // count 1000
                if (p == self->tree.rightmost)  // count 2
                    self->tree.rightmost = n;  // count 10000
            } else {  // count 100
                n = p;  // count 1000
                isNew = false;  // count 1000
                break;  // count 2
            }
            ++self->count;  // count 100000
            ((void (*)(A_A9B778*, N_A9B778*))C_71002129E0)(tree, n);  // count 100000
            isNew = true;  // count 100000
            break;  // count 10000
        }
    }
    return {n, tree, isNew};  // count 1
}
