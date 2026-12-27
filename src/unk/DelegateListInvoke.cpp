// A singly linked list of member-function delegates, invoked in order (the next node is read before
// each call, so a delegate may unlink itself). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

class DelegateTarget;

struct DelegateNode {
    u64 unk00[2];
    DelegateNode* mNext;    // 0x10
    DelegateTarget* mObj;   // 0x18
    void (DelegateTarget::*mFn)(void*, void*, u32, void*);  // 0x20
};

struct DelegateList4 {
    DelegateNode* mHead;

    void Invoke(void* a, void* b, u32 c, void* d);  // 0x71000232B0
};

// 0x71000232B0
[[gnu::cold]] void DelegateList4::Invoke(void* a, void* b, u32 c, void* d) {
    for (DelegateNode* n = mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(a, b, c, d);
    }
}

struct DelegateNode3 {
    u64 unk00[2];
    DelegateNode3* mNext;   // 0x10
    DelegateTarget* mObj;   // 0x18
    void (DelegateTarget::*mFn)(void*, u32, u32);  // 0x20
};

struct DelegateList3 {
    DelegateNode3* mHead;

    void Invoke(void* a, u32 b, u32 c);  // 0x710028599C
};

// 0x710028599C
[[gnu::cold]] void DelegateList3::Invoke(void* a, u32 b, u32 c) {
    for (DelegateNode3* n = mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(a, b, c);
    }
}

struct DelegateNodePU {
    u64 unk00[2];
    DelegateNodePU* mNext;  // 0x10
    DelegateTarget* mObj;   // 0x18
    void (DelegateTarget::*mFn)(void*, u32);  // 0x20
};

struct DelegateListPU {
    DelegateNodePU* mHead;

    void Invoke(void* a, u32 b);  // 0x710003E1DC (0x710003D748 is the same code)
};

// 0x710003E1DC
[[gnu::cold]] void DelegateListPU::Invoke(void* a, u32 b) {  // hot 1
    for (DelegateNodePU* n = mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(a, b);
    }
}

struct DelegateNodePP {
    u64 unk00[2];
    DelegateNodePP* mNext;  // 0x10
    DelegateTarget* mObj;   // 0x18
    void (DelegateTarget::*mFn)(void*, void*);  // 0x20
};

struct DelegateListPP {
    DelegateNodePP* mHead;

    void Invoke(void* a, void* b);  // 0x71001C9320
};

// 0x71001C9320
[[gnu::cold]] void DelegateListPP::Invoke(void* a, void* b) {
    for (DelegateNodePP* n = mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(a, b);
    }
}

struct StateNotifierA0DC74 {
    u8 _00[0x438];
    DelegateListPU mListeners;  // 0x438
    u8 _440[0x450 - 0x440];
    u32 mState;  // 0x450

    void SetState(void* ctx, u32 state);  // 0x7100A0DC74
};

// 0x7100A0DC74
void StateNotifierA0DC74::SetState(void* ctx, u32 state) {
    if (mState == state)
        return;
    mState = state;
#pragma nounroll
    for (DelegateNodePU* n = mListeners.mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(ctx, state);  // hot
    }
}

struct DelegateNodeUUP {
    u64 unk00[2];
    DelegateNodeUUP* mNext;  // 0x10
    DelegateTarget* mObj;    // 0x18
    void (DelegateTarget::*mFn)(u32, u32, void*);  // 0x20
};

struct DelegateListUUP {
    DelegateNodeUUP* mHead;

    void Invoke(u32 a, u32 b, void* c);  // 0x7100B707A4
};

// 0x7100B707A4
void DelegateListUUP::Invoke(u32 a, u32 b, void* c) {
#pragma nounroll
    for (DelegateNodeUUP* n = mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(a, b, c);  // hot
    }
}

struct DelegateNodePFF {
    u64 unk00[2];
    DelegateNodePFF* mNext;  // 0x10
    DelegateTarget* mObj;    // 0x18
    void (DelegateTarget::*mFn)(void*, f32, f32);  // 0x20
};

struct DelegateListPFF {
    DelegateNodePFF* mHead;

    void Invoke(void* a, f32 b, f32 c);  // 0x7100EC74E8
};

// 0x7100EC74E8
void DelegateListPFF::Invoke(void* a, f32 b, f32 c) {
#pragma nounroll
    for (DelegateNodePFF* n = mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(a, b, c);  // hot
    }
}

// --- moving a transform: the translation and its cached copy, then the move delegates
struct Vec3675764 {
    f32 x, y, z;
};

struct Mover675764;

struct MoveNode675764 {
    u64 unk00[2];
    MoveNode675764* mNext;  // 0x10
    DelegateTarget* mObj;   // 0x18
    void (DelegateTarget::*mFn)(Mover675764*);  // 0x20
};

struct TransformData675764 {
    f32 mRows[3][4];      // 0x00, translation in column 3
    f32 mUnk30[3];
    Vec3675764 mPos;      // 0x3C
};

struct Mover675764 {
    u8 mUnk000[0x38];
    TransformData675764* mTransform;  // 0x38
    u8 mUnk040[0x178 - 0x40];
    MoveNode675764* mOnMove;          // 0x178

    void SetPosition(const Vec3675764* p);  // 0x7100675764
};

// 0x7100675764
void Mover675764::SetPosition(const Vec3675764* p) {
    TransformData675764* t = mTransform;
    if (__builtin_fabsf(p->x - t->mPos.x) < 1.1920929e-7f &&
        __builtin_fabsf(p->y - t->mPos.y) < 1.1920929e-7f &&  // warm 300
        __builtin_fabsf(p->z - t->mPos.z) < 1.1920929e-7f)
        return;  // warm 300
    t->mRows[0][3] = p->x;
    t->mRows[1][3] = p->y;
    t->mRows[2][3] = p->z;
    mTransform->mPos = *p;
#pragma nounroll
    for (MoveNode675764* n = mOnMove; n;) {  // warm 250
        DelegateTarget* obj = n->mObj;  // warm 250
        auto fn = n->mFn;  // warm 250
        n = n->mNext;  // warm 250
        (obj->*fn)(this);  // warm 250
    }
}

struct DelegateNodeB {
    u64 unk00[2];
    DelegateNodeB* mNext;   // 0x10
    DelegateTarget* mObj;   // 0x18
    void (DelegateTarget::*mFn)(u32);  // 0x20
};

struct DelegateListB5966C8 {
    DelegateNodeB* mHead;

    void Invoke(bool b);  // 0x71005966C8
};

// 0x71005966C8
[[gnu::cold]] void DelegateListB5966C8::Invoke(bool b) {  // hot 1
    DelegateNodeB* n = mHead;
    if (!n)
        return;
    u32 v = Opaque((u32)b);
    do {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(v);
    } while (n);
}


struct DelegateNodePPU {
    u64 unk00[2];
    DelegateNodePPU* mNext;  // 0x10
    DelegateTarget* mObj;    // 0x18
    void (DelegateTarget::*mFn)(void*, void*, u32);  // 0x20
};

struct DelegateListPPU6BFB98 {
    DelegateNodePPU* mHead;

    void Invoke(void* a, void* b, u32 c);  // 0x71006BFB98
};

// 0x71006BFB98
void DelegateListPPU6BFB98::Invoke(void* a, void* b, u32 c) {
#pragma nounroll
    for (DelegateNodePPU* n = mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(a, b, c);  // hot
    }
}

struct DelegateNodePPP {
    u64 unk00[2];
    DelegateNodePPP* mNext;  // 0x10
    DelegateTarget* mObj;    // 0x18
    void (DelegateTarget::*mFn)(void*, void*, void*);  // 0x20
};

struct DelegateListPPP7279DC {
    DelegateNodePPP* mHead;

    void Invoke(void* a, void* b, void* c);  // 0x71007279DC
};

// 0x71007279DC
void DelegateListPPP7279DC::Invoke(void* a, void* b, void* c) {
#pragma nounroll
    for (DelegateNodePPP* n = mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(a, b, c);  // hot
    }
}

struct Delegate931E1C {
    DelegateTarget* mObj;                          // 0x00
    void (DelegateTarget::*mFn)(void*, void*);     // 0x08
    void* mExtra;                                  // 0x18
};

struct DelegateArrayOwner931E1C {
    u8 unk00[0x38];
    s32 mCount;                // 0x38
    Delegate931E1C* mData;     // 0x40

    void InvokeAll(void* a, void* b);  // 0x7100931E1C
};

// 0x7100931E1C
void DelegateArrayOwner931E1C::InvokeAll(void* a, void* b) {
#pragma nounroll
    for (Delegate931E1C *it = mData, *end = it + mCount; it != end; ++it)
        (it->mObj->*it->mFn)(a, b);  // count 3000
}

// --- a 2D table of delegate lists (rows of 0x48 bytes, columns of 0x18 bytes, heads at +0x170)
struct DelegateNodePPF {
    u64 unk00[2];
    DelegateNodePPF* mNext;  // 0x10
    DelegateTarget* mObj;    // 0x18
    void (DelegateTarget::*mFn)(void*, void*, f32);  // 0x20
};

struct DelegateCell4CFD98 {
    DelegateNodePPF* mHead;
    u64 unk08[2];
};

struct DelegateRow4CFD98 {
    DelegateCell4CFD98 mCells[3];
};

struct DelegateTable4CFD98 {
    u8 unk000[0x170];
    DelegateRow4CFD98 mRows[1];  // 0x170

    void Invoke(void* a, void* b, f32 c, s32 row, u32 col);  // 0x71004CFD98
};

// 0x71004CFD98
void DelegateTable4CFD98::Invoke(void* a, void* b, f32 c, s32 row, u32 col) {  // hot
#pragma nounroll
    for (DelegateNodePPF* n = mRows[row].mCells[col].mHead; n;) {
        DelegateTarget* obj = n->mObj;  // warm 400
        auto fn = n->mFn;  // warm 400
        n = n->mNext;  // warm 400
        (obj->*fn)(a, b, c);  // warm 400
    }
}

struct DelegateListPPP784E1C {
    DelegateNodePPP* mHead;

    void Invoke(void* a, void* b, void* c);  // 0x7100784E1C
};

// M: the original tests the head before the prologue, moves the arguments again after each call and
// leaves the loop through a branch to that first ret (as if the loop came from tail recursion)
// 0x7100784E1C
void DelegateListPPP784E1C::Invoke(void* a, void* b, void* c) {
    for (DelegateNodePPP* n = mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(a, b, c);
    }
}

struct OwnerAB9500 {
    u8 _00[0x30];
    struct { u8 _00[0xa8]; DelegateListPU mListeners; }* mInfo;  // 0x30
};

struct NotifierAB9500 {
    u8 _00[0x38];
    OwnerAB9500* mOwner;  // 0x38

    [[gnu::noinline]] u32 Notify(u32 value);  // 0x7100AB9500
};

// 0x7100AB9500
u32 NotifierAB9500::Notify(u32 value) {
    OwnerAB9500* owner = mOwner;
#pragma nounroll
    for (DelegateNodePU* n = owner->mInfo->mListeners.mHead; n;) {
        DelegateTarget* obj = n->mObj;
        auto fn = n->mFn;
        n = n->mNext;
        (obj->*fn)(owner, value);  // hot
    }
    return 0;
}

struct DelegateListPPP1028934 {
    DelegateNodePPP* mHead;

    void Invoke(void* a, void* b, void* c);  // 0x7101028934
};

// 0x7101028934
void DelegateListPPP1028934::Invoke(void* a, void* b, void* c) {  // hot
#pragma nounroll
    for (DelegateNodePPP* n = mHead; n;) {  // warm 400
        DelegateTarget* obj = n->mObj;  // warm 400
        auto fn = n->mFn;  // warm 400
        n = n->mNext;  // warm 400
        (obj->*fn)(a, b, c);  // warm 400
    }
}
