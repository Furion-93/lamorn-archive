// Asks the object of a holder for an optional owned object (virtual slot 0x28); empty without an
// object. Names are guesses.
#include "types.h"
#include "unk/MaybeOwned.h"
#include "util/OwnedObject.h"
#include "util/VirtualSlots.h"

struct Source;

struct Maker : VirtualSlots<5> {
    virtual MaybeOwned Make(Source* src);  // 0x28
};

struct Source {
    Maker* mMaker;
};

MaybeOwned MakeOptional(Source* src) __asm__("_Z18MakeOptional58BB90P12Source58BB90");  // 0x710058BB90

// 0x710058BB90
MaybeOwned MakeOptional(Source* src) {
    if (Maker* m = src->mMaker)  // hot
        return m->Make(src);  // cold
    return MaybeOwned();
}
