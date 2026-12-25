// Calls a fixed sequence of virtual hooks on two objects. Names are guesses.
#include "types.h"

class PairHooks {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Hook30();  // +0x30
    virtual void Hook38();  // +0x38
    virtual void Hook40();  // +0x40
    virtual void Hook48();  // +0x48
    virtual void Hook50();  // +0x50
    virtual void Hook58();  // +0x58
};

void RunPairHooks(PairHooks* a, PairHooks* b);  // 0x71001F3900

// 0x71001F3900
void RunPairHooks(PairHooks* a, PairHooks* b) {
    b->Hook50();
    a->Hook38();
    b->Hook48();
    a->Hook30();
    b->Hook58();
    a->Hook40();
}

class SixHookTarget {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Run();  // +0x10
};

struct SixHooks {
    SixHookTarget* mTargets[6];

    void RunAll();  // 0x71001F397C
};

// 0x71001F397C
void SixHooks::RunAll() {
    mTargets[0]->Run();
    mTargets[1]->Run();
    mTargets[2]->Run();
    mTargets[3]->Run();
    mTargets[4]->Run();
    mTargets[5]->Run();
}
