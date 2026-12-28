// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6D38E4 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Ret6D38E4 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret6D38E4 Init6D38E4(Obj6D38E4* self, u64 a1, u8* a2);

extern "C" void C_71000227C0() __asm__("_ZnamPKcPv");
extern "C" void C_71002129E0() __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
extern "C" u8 G_71013B3A56[] __asm__("g_71013B3A56");
struct V_6D38E4 { u32 k; };
struct N_6D38E4 { N_6D38E4 *left, *right, *parent; s32 color; V_6D38E4 v; };
struct A_6D38E4 { N_6D38E4 *leftmost, *rightmost, *root; };
struct T_6D38E4 { u32 _0; s32 count; A_6D38E4 tree; };
struct R_6D38E4 { N_6D38E4* node; A_6D38E4* tree; bool isNew; };
R_6D38E4 F_71006D38E4(T_6D38E4* self, N_6D38E4* at, const V_6D38E4& v) __asm__("_Z10Init6D38E4P9Obj6D38E4mPh");
// 0x71006D38E4
R_6D38E4 F_71006D38E4(T_6D38E4* self, N_6D38E4* at, const V_6D38E4& v) {  // hot 100000
    auto make = [&](N_6D38E4* parent, s32 color) -> N_6D38E4* {
        N_6D38E4* i = (N_6D38E4*)((void* (*)(u64, const char*, void*))C_71000227C0)(sizeof(N_6D38E4), (const char*)G_71013B3A56, nullptr);
        i->left = nullptr;
        i->right = nullptr;
        i->parent = parent;
        i->color = color;
        i->v = v;
        return i;
    };  // count 5
    N_6D38E4* p;  // count 5
    N_6D38E4* n;  // count 5
    A_6D38E4* tree;  // count 5
    bool isNew;
    if (!at) {  // count 1
        n = make(nullptr, 0);  // count 5
        tree = &self->tree;  // count 5
        tree->root = n;  // count 5
        tree->rightmost = n;  // count 5
        tree->leftmost = n;  // count 5
        ++self->count;  // count 5
        isNew = true;  // count 5
    } else {  // count 500
        u32 k = v.k;  // count 1
        tree = &self->tree;  // count 1
        for (;;) {  // count 2
            p = at;  // count 1
            if (k < p->v.k) {  // count 1
                at = p->left;  // count 1
                if (at)
                    continue;  // count 2
                n = make(p, 1);  // count 20
                p->left = n;  // count 20
                if (p == self->tree.leftmost)  // count 1000
                    self->tree.leftmost = n;  // count 500
            } else if (p->v.k < k) {  // cold
                at = p->right;  // count 1000
                if (at)  // count 1
                    continue;  // cold
                n = make(p, 1);  // count 2
                p->right = n;  // count 2
                if (p == self->tree.rightmost)  // count 1000
                    self->tree.rightmost = n;  // count 1
            } else {  // count 1
                n = p;  // count 10000
                isNew = false;  // count 10000
                break;  // count 2
            }
            ++self->count;  // count 1
            ((void (*)(A_6D38E4*, N_6D38E4*))C_71002129E0)(tree, n);  // count 1
            isNew = true;  // count 1
            break;  // count 1000
        }
    }
    return {n, tree, isNew};  // count 2
}
