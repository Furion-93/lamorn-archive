// Calls every delegate of a list (util/DelegateList.h), one function for each kind of arguments. Names are guesses.
#include "math/MatrixMath.h"
#include "math/Near.h"
#include "math/Types.h"
#include "util/DelegateList.h"
#include "util/Opaque.h"
#include "world/Entity.h"

struct DelegateList4 : DelegateList<void(void*, void*, u32, void*)> {
    void Invoke(void* a, void* b, u32 c, void* d);  // 0x71000232B0
};

// 0x71000232B0
[[gnu::cold]] void DelegateList4::Invoke(void* a, void* b, u32 c, void* d) {
    CallAll(mHead, a, b, c, d);
}

struct DelegateList3 : DelegateList<void(void*, u32, u32)> {
    void Invoke(void* a, u32 b, u32 c);  // 0x710028599C
};

// 0x710028599C
[[gnu::cold]] void DelegateList3::Invoke(void* a, u32 b, u32 c) {
    CallAll(mHead, a, b, c);
}

struct DelegateListPU : DelegateList<void(void*, u32)> {
    void Invoke(void* a, u32 b);  // 0x710003E1DC (0x710003D748 is the same code)
};

// 0x710003E1DC
[[gnu::cold]] void DelegateListPU::Invoke(void* a, u32 b) {  // hot 1
    for (DelegateNode<void(void*, u32)>* node = mHead; node;) {
        DelegateNode<void(void*, u32)>* next = node->mNext;
        node->mCall(a, b);
        node = next;
    }
}

struct DelegateListPP : DelegateList<void(void*, void*)> {
    void Invoke(void* a, void* b);  // 0x71001C9320
};

// 0x71001C9320
[[gnu::cold]] void DelegateListPP::Invoke(void* a, void* b) {
    CallAll(mHead, a, b);
}

struct StateNotifier {
    u8 _00[0x438];
    DelegateListPU mListeners;  // 0x438
    u32 mState;  // 0x450

    void SetState(void* ctx, u32 state) __asm__("_ZN19StateNotifierA0DC748SetStateEPvj");  // 0x7100A0DC74
};

// 0x7100A0DC74
void StateNotifier::SetState(void* ctx, u32 state) {
    if (mState == state)
        return;
    mState = state;
    CallAllHot(mListeners.mHead, ctx, state);  // hot
}

struct DelegateListUUP : DelegateList<void(u32, u32, void*)> {
    void Invoke(u32 a, u32 b, void* c);  // 0x7100B707A4
};

// 0x7100B707A4
void DelegateListUUP::Invoke(u32 a, u32 b, void* c) {
    CallAllHot(mHead, a, b, c);  // hot
}

struct DelegateListPFF : DelegateList<void(void*, f32, f32)> {
    void Invoke(void* a, f32 b, f32 c);  // 0x7100EC74E8
};

// 0x7100EC74E8
void DelegateListPFF::Invoke(void* a, f32 b, f32 c) {
    CallAllHot(mHead, a, b, c);  // hot
}

// --- moving a transform: the translation and its cached copy, then the move delegates

// 0x7100675764
void Entity::SetPosition(const Vec3* p) {
    EntityPlace* t = mPlace;
    if (IsNear(p->x, t->mPosition.x, kFloatEpsilon) &&
        IsNear(p->y, t->mPosition.y, kFloatEpsilon) &&  // warm 300
        IsNear(p->z, t->mPosition.z, kFloatEpsilon))
        return;  // warm 300
    SetPositionOf(t->mToWorld, *p);
    mPlace->mPosition = *p;
#pragma nounroll
    for (MoveListenerNode* node = mListeners; node;) {  // warm 250
        MoveListenerNode* next = node->mNext;  // warm 250
        node->mCall(this);  // warm 250
        node = next;  // warm 250
    }
}

struct DelegateListB : DelegateList<void(u32)> {
    void Invoke(bool b) __asm__("_ZN19DelegateListB5966C86InvokeEb");  // 0x71005966C8
};

// 0x71005966C8
[[gnu::cold]] void DelegateListB::Invoke(bool b) {  // hot 1
    if (!mHead)
        return;
    CallAllHot(mHead, Opaque((u32)b));
}

struct DelegateListPPU : DelegateList<void(void*, void*, u32)> {
    void Invoke(void* a, void* b, u32 c) __asm__("_ZN21DelegateListPPU6BFB986InvokeEPvS0_j");  // 0x71006BFB98
};

// 0x71006BFB98
void DelegateListPPU::Invoke(void* a, void* b, u32 c) {
    CallAllHot(mHead, a, b, c);  // hot
}

struct DelegateListPPP7279DC : DelegateList<void(void*, void*, void*)> {
    void Invoke(void* a, void* b, void* c);  // 0x71007279DC
};

// 0x71007279DC
void DelegateListPPP7279DC::Invoke(void* a, void* b, void* c) {
    CallAllHot(mHead, a, b, c);  // hot
}

using CallPP = Delegate<void(void*, void*)>;

struct DelegateArrayOwner {
    u8 unk00[0x38];
    s32 mCount;       // 0x38
    CallPP* mData;    // 0x40

    void InvokeAll(void* a, void* b) __asm__("_ZN24DelegateArrayOwner931E1C9InvokeAllEPvS0_");  // 0x7100931E1C
};

// 0x7100931E1C
void DelegateArrayOwner::InvokeAll(void* a, void* b) {
#pragma nounroll
    for (CallPP *it = mData, *end = it + mCount; it != end; ++it)
        (*it)(a, b);  // count 3000
}

// --- a 2D table of delegate lists (rows of 0x48 bytes, columns of 0x18 bytes, heads at +0x170)
struct DelegateRow {
    DelegateList<void(void*, void*, f32)> mCells[3];
};

struct DelegateTable {
    u8 unk000[0x170];
    DelegateRow mRows[1];  // 0x170

    void Invoke(void* a, void* b, f32 c, s32 row, u32 col)
        __asm__("_ZN19DelegateTable4CFD986InvokeEPvS0_fij");  // 0x71004CFD98
};

// 0x71004CFD98
void DelegateTable::Invoke(void* a, void* b, f32 c, s32 row, u32 col) {  // hot
#pragma nounroll
    for (DelegateNode<void(void*, void*, f32)>* node = mRows[row].mCells[col].mHead; node;) {
        DelegateNode<void(void*, void*, f32)>* next = node->mNext;  // warm 400
        node->mCall(a, b, c);  // warm 400
        node = next;  // warm 400
    }
}

struct DelegateListPPP784E1C : DelegateList<void(void*, void*, void*)> {
    void Invoke(void* a, void* b, void* c);  // 0x7100784E1C
};

// 0x7100784E1C
void DelegateListPPP784E1C::Invoke(void* a, void* b, void* c) {  // hot 100000
    for (DelegateNode<void(void*, void*, void*)>* node = mHead; node;) {
        DelegateNode<void(void*, void*, void*)>* next = node->mNext;  // count 1
        node->mCall(a, b, c);  // count 1
        node = next;  // count 1
    }
}

struct Owner {
    u8 _00[0x30];
    struct { u8 _00[0xa8]; DelegateListPU mListeners; }* mInfo;  // 0x30
};

struct Notifier {
    u8 _00[0x38];
    Owner* mOwner;  // 0x38

    [[gnu::noinline]] u32 Notify(u32 value) __asm__("_ZN14NotifierAB95006NotifyEj");  // 0x7100AB9500
};

// 0x7100AB9500
u32 Notifier::Notify(u32 value) {
    Owner* owner = mOwner;
    CallAllHot(owner->mInfo->mListeners.mHead, owner, value);  // hot
    return 0;
}

struct DelegateListPPP1028934 : DelegateList<void(void*, void*, void*)> {
    void Invoke(void* a, void* b, void* c);  // 0x7101028934
};

// 0x7101028934
void DelegateListPPP1028934::Invoke(void* a, void* b, void* c) {  // hot
#pragma nounroll
    for (DelegateNode<void(void*, void*, void*)>* node = mHead; node;) {  // warm 400
        DelegateNode<void(void*, void*, void*)>* next = node->mNext;  // warm 400
        node->mCall(a, b, c);  // warm 400
        node = next;  // warm 400
    }
}
