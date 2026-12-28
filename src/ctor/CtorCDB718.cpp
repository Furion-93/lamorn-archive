// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjCDB718 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetCDB718 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

RetCDB718 InitCDB718(ObjCDB718* self, u64 a1, u8* a2);

extern "C" void C_71000227C0() __asm__("_ZnamPKcPv");
extern "C" void C_71002129E0() __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
extern "C" u8 G_71013B3A56[] __asm__("g_71013B3A56");
struct V_CDB718 { s32 k; };
struct N_CDB718 { N_CDB718 *left, *right, *parent; s32 color; V_CDB718 v; };
struct A_CDB718 { N_CDB718 *leftmost, *rightmost, *root; };
struct T_CDB718 { u32 _0; s32 count; A_CDB718 tree; };
struct R_CDB718 { N_CDB718* node; A_CDB718* tree; bool isNew; };
R_CDB718 F_7100CDB718(T_CDB718* self, N_CDB718* at, const V_CDB718& v) __asm__("_Z10InitCDB718P9ObjCDB718mPh");
// 0x7100CDB718
R_CDB718 F_7100CDB718(T_CDB718* self, N_CDB718* at, const V_CDB718& v) {  // hot 2
    auto make = [&](N_CDB718* parent, s32 color) -> N_CDB718* {  // count 5
        N_CDB718* i = (N_CDB718*)((void* (*)(u64, const char*, void*))C_71000227C0)(sizeof(N_CDB718), (const char*)G_71013B3A56, nullptr);  // count 5
        i->left = nullptr;  // count 5
        i->right = nullptr;  // count 5
        i->parent = parent;  // count 5
        i->color = color;  // count 5
        i->v = v;  // count 5
        return i;
    };  // count 1000
    N_CDB718* p;  // count 10000
    N_CDB718* n;  // count 10000
    A_CDB718* tree;  // count 10000
    bool isNew;
    if (!at) {  // count 20
        n = make(nullptr, 0);  // count 1
        tree = &self->tree;  // count 1
        tree->root = n;  // count 1
        tree->rightmost = n;  // count 1
        tree->leftmost = n;  // count 1
        ++self->count;  // count 1
        isNew = true;  // count 1
    } else {  // count 1
        u32 k = v.k;
        tree = &self->tree;
        for (;;) {  // count 100000
            p = at;  // count 2
            if ((s32)k < p->v.k) {
                at = p->left;  // count 1
                if (at)  // count 1000
                    continue;  // count 100
                n = make(p, 1);  // count 20
                p->left = n;  // count 20
                if (p == self->tree.leftmost)  // count 10000
                    self->tree.leftmost = n;
            } else if (p->v.k < (s32)k) {  // cold
                at = p->right;  // count 100000
                if (at)  // count 1
                    continue;  // cold
                n = make(p, 1);  // count 2
                p->right = n;  // count 2
                if (p == self->tree.rightmost)  // count 10000
                    self->tree.rightmost = n;  // count 1
            } else {  // count 5
                n = p;  // count 1000
                isNew = false;  // count 1000
                break;  // count 2
            }
            ++self->count;  // count 1
            ((void (*)(A_CDB718*, N_CDB718*))C_71002129E0)(tree, n);  // count 1
            isNew = true;  // count 1
            break;  // count 10000
        }
    }
    return {n, tree, isNew};  // count 2
}
