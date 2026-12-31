#pragma once
// An object that knows an entity whose links are followed. Names are guesses.
#include "world/Entity.h"

struct ParamSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual const Entity* GetParams();  // +0x10
};
