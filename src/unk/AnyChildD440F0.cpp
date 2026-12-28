// Asks each object of a linked list whether it accepts the argument. Names are guesses.
#include "types.h"

struct Tester {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual bool Accepts(void* arg);  // 0x38
};

struct TesterNode {
    u64 unk00;
    TesterNode* mNext;  // 0x08
    Tester* mTester;    // 0x10
};

struct TesterList {
    u8 unk00[0x50];
    TesterNode* mHead;  // 0x50
};

bool AnyAccepts(TesterList* self, void* arg) __asm__("_Z16AnyAcceptsD440F0P16TesterListD440F0Pv");  // 0x7100D440F0

// 0x7100D440F0
[[gnu::cold]] bool AnyAccepts(TesterList* self, void* arg) {
    bool r = false;
    for (TesterNode* n = self->mHead; n; n = n->mNext) {
        r = n->mTester->Accepts(arg);
        if (r)
            break;
    }
    return r;
}
