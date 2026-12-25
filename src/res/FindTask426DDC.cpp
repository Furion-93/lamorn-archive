// Asks the root of a node chain's provider (+0x48) for the task item of a key, when the key is set
// (one of its two unaligned ids is non-zero). Names are guesses.
#include "res/AppResources.h"

struct [[gnu::packed]] TaskKey426DDC {
    u32 _00;
    u64 id0;  // 0x04
    u64 id1;  // 0x0C
};

struct OptTaskItem {
    AppResUnk90 item;  // 0x00
    bool has;          // 0x10
};

struct Provider426DDC {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AppResUnk90 Make();  // +0x20
};

struct Node426DDC {
    Node426DDC* parent;  // 0x00
    u8 _08[0x40];
    Provider426DDC* provider;  // 0x48

    OptTaskItem Find(const TaskKey426DDC& key);  // 0x7100426DDC
};

// 0x7100426DDC
OptTaskItem Node426DDC::Find(const TaskKey426DDC& key) {
    OptTaskItem r;
    if (key.id0 || key.id1) {
        Node426DDC* n = this;
        while (n->parent)
            n = n->parent;
        AppResUnk90 tmp = n->provider->Make();
        r.has = true;
        r.item.mUnk00 = tmp.mUnk00;
        r.item.mUnk08 = tmp.mUnk08;
        tmp.mUnk00 = nullptr;
        tmp.mUnk08 = 0;
    } else {
        r.has = false;  // warm 1
    }
    return r;
}
