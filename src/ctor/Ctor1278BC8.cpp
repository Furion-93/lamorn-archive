// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj1278BC8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
};

struct Ret1278BC8 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret1278BC8 Init1278BC8(Obj1278BC8* self, u64 a1, u8* a2);

extern "C" void C_71002129E0() __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
struct V_1278BC8 { u32 k; };
struct N_1278BC8 { N_1278BC8 *left, *right, *parent; s32 color; V_1278BC8 v; };
struct I_1278BC8 { union { I_1278BC8* next; u64 head; }; N_1278BC8 node; };
struct A_1278BC8 { N_1278BC8 *leftmost, *rightmost, *root; };
struct T_1278BC8 { u64 _0; I_1278BC8* free; u32 _10; s32 count; A_1278BC8 tree; };
struct R_1278BC8 { N_1278BC8* node; A_1278BC8* tree; bool isNew; };
R_1278BC8 F_7101278BC8(T_1278BC8* self, N_1278BC8* at, const V_1278BC8& v) __asm__("_Z11Init1278BC8P10Obj1278BC8mPh");
// 0x7101278BC8
[[gnu::cold]] R_1278BC8 F_7101278BC8(T_1278BC8* self, N_1278BC8* at, const V_1278BC8& v) {  // hot 100000
    auto make = [&](N_1278BC8* parent, s32 color) -> N_1278BC8* {  // count 1
        I_1278BC8* i = self->free;  // count 1
        self->free = i->next;  // count 1
        i->next = nullptr;  // count 1
        i->node.left = nullptr;  // count 1
        i->node.right = nullptr;  // count 1
        i->node.parent = parent;  // count 1
        i->node.color = color;  // count 1
        i->node.v = v;  // count 1
        return &i->node;  // count 10000
    };  // count 5
    N_1278BC8* p;  // count 1
    N_1278BC8* n;  // count 1
    A_1278BC8* tree;  // count 1
    bool isNew;
    if (!at) {  // count 10000
        n = make(nullptr, 0);  // count 2
        tree = &self->tree;  // count 2
        tree->root = n;  // count 2
        tree->rightmost = n;  // count 2
        tree->leftmost = n;  // count 2
        ++self->count;  // count 2
        isNew = true;  // count 2
    } else {  // count 20
        u32 k = v.k;  // count 5
        tree = &self->tree;  // count 5
        for (;;) {  // count 5
            p = at;  // count 100000
            if (k < p->v.k) {  // count 2
                at = p->left;  // count 1000
                if (at)  // count 500
                    continue;  // cold
                n = make(p, 1);  // count 500
                p->left = n;  // count 500
                if (p == self->tree.leftmost)  // count 500
                    self->tree.leftmost = n;
            } else if (p->v.k < k) {  // count 1
                at = p->right;  // count 1000
                if (at)  // count 500
                    continue;  // count 1
                n = make(p, 1);  // count 20
                p->right = n;  // count 20
                if (p == self->tree.rightmost)  // count 10000
                    self->tree.rightmost = n;  // count 5
            } else {  // count 100
                n = p;  // count 100
                isNew = false;  // count 100
                break;  // count 2
            }
            ++self->count;  // count 1000
            ((void (*)(A_1278BC8*, N_1278BC8*))C_71002129E0)(tree, n);  // count 1000
            isNew = true;  // count 1000
            break;  // count 1
        }
    }
    return {n, tree, isNew};  // count 2
}
