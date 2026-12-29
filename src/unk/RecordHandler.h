#pragma once
// The object that is told about a record. Names are guesses.
#include "types.h"

class Handler {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Handle(void* record, bool flag);  // +0x10
};
