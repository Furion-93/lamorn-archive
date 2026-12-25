// Asks the object of a holder for an optional owned object (virtual slot 0x28); empty without an
// object. Names are guesses.
#include "types.h"

struct OwnedObj58BB90 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// an optional owning pointer: 16 bytes, returned through x8 (it has a destructor)
struct OptOwned58BB90 {
    bool has;
    OwnedObj58BB90* obj;
    OptOwned58BB90() : has(false), obj(nullptr) {}
    ~OptOwned58BB90() {
        if (has && obj)
            obj->Destroy();
    }
};

struct Source58BB90;

struct Maker58BB90 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual OptOwned58BB90 Make(Source58BB90* src);  // 0x28
};

struct Source58BB90 {
    Maker58BB90* mMaker;
};

OptOwned58BB90 MakeOptional58BB90(Source58BB90* src);  // 0x710058BB90

// 0x710058BB90
OptOwned58BB90 MakeOptional58BB90(Source58BB90* src) {
    if (Maker58BB90* m = src->mMaker)  // hot
        return m->Make(src);  // cold
    return OptOwned58BB90();
}
