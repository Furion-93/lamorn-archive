// Asks the object of a holder for an optional owned object (virtual slot 0x28); empty without an
// object. Names are guesses.
#include "types.h"

struct OwnedObj {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// an optional owning pointer: 16 bytes, returned through x8 (it has a destructor)
struct OptOwned {
    bool has;
    OwnedObj* obj;
    OptOwned() : has(false), obj(nullptr) {}
    ~OptOwned() {
        if (has && obj)
            obj->Destroy();
    }
};

struct Source;

struct Maker {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual OptOwned Make(Source* src);  // 0x28
};

struct Source {
    Maker* mMaker;
};

OptOwned MakeOptional(Source* src) __asm__("_Z18MakeOptional58BB90P12Source58BB90");  // 0x710058BB90

// 0x710058BB90
OptOwned MakeOptional(Source* src) {
    if (Maker* m = src->mMaker)  // hot
        return m->Make(src);  // cold
    return OptOwned();
}
