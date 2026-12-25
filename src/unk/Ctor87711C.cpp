// Constructor of a pooled tree (0x400 nodes of 0x28 bytes behind a 0x400-byte header) with a state
// block after it (an empty reference, a 0x18-byte default, links to itself), then the tree is reset.
// Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gNullResource87711C __asm__("g_7101825338");  // 0x7101825338, gNullResource without the GOT

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

void Memset87711C(void* dst, int value, u64 size) __asm__("memset");

struct TreeNode87711C;
struct Node87711C;
struct NodePool87711C {
    Node87711C* mBase;  // 0x00
    Node87711C* mFree;  // 0x08
    u32 _10;
    u32 mWords[7];      // 0x14, the root at 0x28

    TreeNode87711C* Root() { return *(TreeNode87711C**)&mWords[5]; }
    void FreeTree(TreeNode87711C* node) __asm__("_ZN14NodePool4341E48FreeTreeEP14TreeNode4341E4");  // 0x71004341E4
};

struct Node87711C {
    Node87711C* mNext;
    u8 _08[0x20];
};

struct [[gnu::packed, gnu::aligned(4)]] Default87711C {
    u64 a, b, c;
};
extern const Default87711C kDefault87711C __asm__("g_71013C2E70");  // 0x71013C2E70

struct Sub87711C {
    u64 m00;
    u64 m08;
    u8 m10;
    s32 m14;
    u64 m18;
    u64 m20;
    u64 m28;
    u64 m30;
    u64 m38;
};

struct Tail87711C {
    u32 m00;
    u64 m08;
    u32 m10;
    u64 m18;
    u64 m20;
    TRef<RefCounted> mRef;  // 0x28
    u32 m30;
    u64 m38;
    u64 m40;
    u64 m48;
    u64 m50;
    u64 m58;
    u64 m60;
    u32 m68;
    Default87711C mDefault;  // 0x6C
    u32 m84;
    u16 m88;
    u16 _8A;
    u32 _8C;
    u32 m90;
    u8 m94;
    u32 m98;
    u8 m9C[0x94];
    u64 m130;
    u64 m138;
    u8* mBlock;       // 0x140
    s32 m148;
    Sub87711C* mSub;  // 0x150
    Sub87711C mSubData;  // 0x158
    Tail87711C* mSelfA;  // 0x198
    Tail87711C* mSelfB;  // 0x1A0
    u8* mBlockB;         // 0x1A8
};
static_assert(__builtin_offsetof(Tail87711C, mSubData) == 0x158);
static_assert(sizeof(Tail87711C) == 0x1B0);

struct Tree87711C {
    u8 mHeader[0x400];      // 0x000
    NodePool87711C mPool;   // 0x400
    Node87711C mNodes[0x400];  // 0x430
    Tail87711C mTail;       // 0xA430
};
static_assert(sizeof(Tree87711C) == 0xA5E0);

void InitTree87711C(Tree87711C* self) __asm__("fn_710087711C");
// 0x710087711C
void InitTree87711C(Tree87711C* self) {
    Node87711C* n = self->mNodes;
#pragma clang loop unroll(disable)
    for (u64 i = 0; i < 0x3FF; i++, n++) n->mNext = n + 1;
    n->mNext = nullptr;
    NodePool87711C* pool = &self->mPool;
    pool->mBase = self->mNodes;
    pool->mFree = self->mNodes;
    Memset87711C(self->mHeader, 0, sizeof(self->mHeader));
    for (u32& w : pool->mWords) w = 0;
    Tail87711C* t = &self->mTail;
    t->m00 = 0;
    t->m08 = 0;
    t->m10 = 0;
    t->m18 = 0;
    t->m20 = 0;
    new (&t->mRef) TRef<RefCounted>(&gNullResource87711C);
    t->m30 = 0;
    t->m38 = 0;
    t->m40 = 0;
    t->m48 = 0;
    t->m50 = 0;
    t->m58 = 0;
    t->m60 = 0;
    t->m68 = 0;
    t->mDefault = kDefault87711C;
    t->m84 = 0;
    t->m88 = 0;
    t->m90 = 0;
    t->m94 = 0;
    t->m98 = 0;
    t->m130 = 0;
    t->m138 = 0;
    t->mBlock = t->m9C;
    t->m148 = -1;
    Sub87711C* sub = &t->mSubData;
    t->mSub = sub;
    sub->m00 = 0;
    sub->m08 = 0;
    sub->m10 = 0;
    sub->m14 = -1;
    sub->m18 = 0;
    sub->m20 = 0;
    sub->m28 = 0;
    sub->m30 = 0;
    sub->m38 = 0;
    t->mSelfA = t;
    t->mSelfB = t;
    t->mBlockB = t->m9C;
    Memset87711C(self->mHeader, 0, sizeof(self->mHeader));
    if (TreeNode87711C* root = pool->Root())
        pool->FreeTree(root);  // cold
    for (u32& w : pool->mWords) w = 0;
}
