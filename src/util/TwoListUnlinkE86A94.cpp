// Takes a node out of the two intrusive lists it is in (prev at +0x00 / next at +0x10, prev at +0x18 /
// next at +0x20); the first only when the owner's check (vtable +0x20) says the node is in it. The
// owner's own sentinel node (+0x40) is left alone. Two variants, 5 identical copies each (D). Names
// are guesses (E86FC4: a third variant with the first unlink cold). After
// `prev->next = n->next` the original loads n->next again.
#include "types.h"

struct TwoListNode {
    TwoListNode* prevA;  // 0x00
    void* mOwner;        // 0x08
    TwoListNode* nextA;  // 0x10
    TwoListNode* prevB;  // 0x18
    TwoListNode* nextB;  // 0x20
};

struct TwoListOwner {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool InFirstList(TwoListNode* n);  // 0x20
    u8 unk08[0x38];
    TwoListNode mSentinel;  // 0x40
};

[[gnu::always_inline]] inline void UnlinkTwoLists(TwoListOwner* self, TwoListNode* n) {
    if (self->InFirstList(n)) {
        n->prevA->nextA = n->nextA;
        n->nextA->prevA = n->prevA;
        n->nextA = nullptr;
        n->prevA = nullptr;
    }
    n->prevB->nextB = n->nextB;
    n->nextB->prevB = n->prevB;
    n->prevB = nullptr;
    n->nextB = nullptr;
    asm volatile("" ::: "memory");
    n->mOwner = nullptr;
}

void UnlinkTwoListsE86A94(TwoListOwner* self, TwoListNode* n) __asm__("Fn_7100E86A94");
// 0x7100E86A94
void UnlinkTwoListsE86A94(TwoListOwner* self, TwoListNode* n) {
    if (&self->mSentinel == n)
        return;  // cold
    UnlinkTwoLists(self, n);
}

void UnlinkTwoListsE86178(TwoListOwner* self, TwoListNode* n) __asm__("Fn_7100E86178");
// 0x7100E86178
void UnlinkTwoListsE86178(TwoListOwner* self, TwoListNode* n) {
    if (&self->mSentinel == n)
        return;  // hot
    UnlinkTwoLists(self, n);  // cold
}

void UnlinkTwoListsE86FC4(TwoListOwner* self, TwoListNode* n) __asm__("Fn_7100E86FC4");
// 0x7100E86FC4
void UnlinkTwoListsE86FC4(TwoListOwner* self, TwoListNode* n) {
    if (&self->mSentinel == n)
        return;
    if (self->InFirstList(n)) {
        n->prevA->nextA = n->nextA;  // cold
        n->nextA->prevA = n->prevA;  // cold
        n->nextA = nullptr;  // cold
        n->prevA = nullptr;  // cold
    }
    n->prevB->nextB = n->nextB;
    n->nextB->prevB = n->prevB;
    n->prevB = nullptr;
    n->nextB = nullptr;
    asm volatile("" ::: "memory");
    n->mOwner = nullptr;
}

// a deferred change: the node and whether to take it out of the first list
struct TwoListChange {
    TwoListNode* mNode;
    u32 mRemove;  // 0x08
};

struct TwoListOwnerDeferred : TwoListOwner {
    u8 unk68[0x80 - 0x68];
    u8 mDeferChanges;  // 0x80
    u8 unk81[7];
    u8 mChanges[0x10];  // 0x88, a block queue of TwoListChange
};

void PushTwoListChange(void* queue, TwoListChange* change) __asm__("Fn_7100E863FC");

// Puts a node into the first list (before the next node in the second list that is in the first) or
// takes it out; while the owner defers changes, the change is queued instead.
void SetInFirstListE861EC(TwoListOwnerDeferred* self, TwoListNode* n, bool add) __asm__("Fn_7100E861EC");
// 0x7100E861EC
[[gnu::cold]] void SetInFirstListE861EC(TwoListOwnerDeferred* self, TwoListNode* n, bool add) {
    if (self->mDeferChanges) {
        TwoListChange change = {n, (u32)!add};
        PushTwoListChange(self->mChanges, &change);
        return;
    }
    bool in = self->InFirstList(n);
    if (add) {
        if (in)
            return;
        TwoListNode* next = n;
        do
            next = next->nextB;
        while (!self->InFirstList(next));
        TwoListNode* prev = next->prevA;
        n->nextA = next;
        n->prevA = prev;
        prev->nextA = n;
        n->nextA->prevA = n;
    } else if (in) {
        n->prevA->nextA = n->nextA;
        n->nextA->prevA = n->prevA;
        n->nextA = nullptr;
        n->prevA = nullptr;
    }
}

void PushTwoListChangeF7DB9C(void* queue, TwoListChange* change) __asm__("_Z10InitF7DB9CP9ObjF7DB9Cm");
void SetInFirstListF7D638(TwoListOwnerDeferred* self, TwoListNode* n, bool add) __asm__("Fn_7100F7D638");
// 0x7100F7D638
[[gnu::cold]] void SetInFirstListF7D638(TwoListOwnerDeferred* self, TwoListNode* n, bool add) {
    if (self->mDeferChanges) {
        TwoListChange change = {n, (u32)!add};
        PushTwoListChangeF7DB9C(self->mChanges, &change);
        return;
    }
    bool in = self->InFirstList(n);
    if (add) {
        if (in)
            return;
        TwoListNode* next = n;
        do
            next = next->nextB;
        while (!self->InFirstList(next));
        TwoListNode* prev = next->prevA;
        n->nextA = next;
        n->prevA = prev;
        prev->nextA = n;
        n->nextA->prevA = n;
    } else if (in) {
        n->prevA->nextA = n->nextA;
        n->nextA->prevA = n->prevA;
        n->nextA = nullptr;
        n->prevA = nullptr;
    }
}

void PushTwoListChangeF9422C(void* queue, TwoListChange* change) __asm__("_Z10InitF9422CP9ObjF9422Cm");
void SetInFirstListF93CFC(TwoListOwnerDeferred* self, TwoListNode* n, bool add) __asm__("Fn_7100F93CFC");
// 0x7100F93CFC
[[gnu::cold]] void SetInFirstListF93CFC(TwoListOwnerDeferred* self, TwoListNode* n, bool add) {
    if (self->mDeferChanges) {
        TwoListChange change = {n, (u32)!add};
        PushTwoListChangeF9422C(self->mChanges, &change);
        return;
    }
    bool in = self->InFirstList(n);
    if (add) {
        if (in)
            return;
        TwoListNode* next = n;
        do
            next = next->nextB;
        while (!self->InFirstList(next));
        TwoListNode* prev = next->prevA;
        n->nextA = next;
        n->prevA = prev;
        prev->nextA = n;
        n->nextA->prevA = n;
    } else if (in) {
        n->prevA->nextA = n->nextA;
        n->nextA->prevA = n->prevA;
        n->nextA = nullptr;
        n->prevA = nullptr;
    }
}

void PushTwoListChangeF9483C(void* queue, TwoListChange* change) __asm__("_Z16PushPolicyF9483CPhPv");
void SetInFirstListF94414(TwoListOwnerDeferred* self, TwoListNode* n, bool add) __asm__("Fn_7100F94414");
// 0x7100F94414
[[gnu::cold]] void SetInFirstListF94414(TwoListOwnerDeferred* self, TwoListNode* n, bool add) {
    if (self->mDeferChanges) {
        TwoListChange change = {n, (u32)!add};
        PushTwoListChangeF9483C(self->mChanges, &change);
        return;
    }
    bool in = self->InFirstList(n);
    if (add) {
        if (in)
            return;
        TwoListNode* next = n;
        do
            next = next->nextB;
        while (!self->InFirstList(next));
        TwoListNode* prev = next->prevA;
        n->nextA = next;
        n->prevA = prev;
        prev->nextA = n;
        n->nextA->prevA = n;
    } else if (in) {
        n->prevA->nextA = n->nextA;
        n->nextA->prevA = n->prevA;
        n->nextA = nullptr;
        n->prevA = nullptr;
    }
}

void PushTwoListChange2501A8(void* queue, TwoListChange* change) __asm__("_Z17PushPolicy12501A8PhPv");
void SetInFirstList124FD40(TwoListOwnerDeferred* self, TwoListNode* n, bool add) __asm__("Fn_710124FD40");
// 0x710124FD40
[[gnu::cold]] void SetInFirstList124FD40(TwoListOwnerDeferred* self, TwoListNode* n, bool add) {
    if (self->mDeferChanges) {
        TwoListChange change = {n, (u32)!add};
        PushTwoListChange2501A8(self->mChanges, &change);
        return;
    }
    bool in = self->InFirstList(n);
    if (add) {
        if (in)
            return;
        TwoListNode* next = n;
        do
            next = next->nextB;
        while (!self->InFirstList(next));
        TwoListNode* prev = next->prevA;
        n->nextA = next;
        n->prevA = prev;
        prev->nextA = n;
        n->nextA->prevA = n;
    } else if (in) {
        n->prevA->nextA = n->nextA;
        n->nextA->prevA = n->prevA;
        n->nextA = nullptr;
        n->prevA = nullptr;
    }
}

void PushTwoListChange2507E0(void* queue, TwoListChange* change) __asm__("_Z17PushPolicy12507E0PhPv");
void SetInFirstList1250378(TwoListOwnerDeferred* self, TwoListNode* n, bool add) __asm__("Fn_7101250378");
// 0x7101250378
[[gnu::cold]] void SetInFirstList1250378(TwoListOwnerDeferred* self, TwoListNode* n, bool add) {
    if (self->mDeferChanges) {
        TwoListChange change = {n, (u32)!add};
        PushTwoListChange2507E0(self->mChanges, &change);
        return;
    }
    bool in = self->InFirstList(n);
    if (add) {
        if (in)
            return;
        TwoListNode* next = n;
        do
            next = next->nextB;
        while (!self->InFirstList(next));
        TwoListNode* prev = next->prevA;
        n->nextA = next;
        n->prevA = prev;
        prev->nextA = n;
        n->nextA->prevA = n;
    } else if (in) {
        n->prevA->nextA = n->nextA;
        n->nextA->prevA = n->prevA;
        n->nextA = nullptr;
        n->prevA = nullptr;
    }
}
