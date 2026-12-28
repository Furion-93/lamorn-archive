// build-flags: -fno-builtin-memcpy
// The optional 0x30-byte block of the record a source returns (vtable +0x18), copied out; empty
// when there is no record. Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Block3D8CF0 {
    u8 mBytes[0x30];
};

struct OptionalBlock {
    Block3D8CF0 mBlock;  // 0x00
    bool mHas;           // 0x30
};

struct Record {
    u8 unk00[0x38];
    Block3D8CF0 mBlock;  // 0x38
    bool mHas;           // 0x68
};

struct Source3D8CF0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual Record* GetRecord();  // +0x18

    OptionalBlock Block() __asm__("_ZN12Source3D8CF05BlockEv");  // 0x71003D8CF0
};

// 0x71003D8CF0
OptionalBlock Source3D8CF0::Block() {
    OptionalBlock r;
    Record* rec = GetRecord();
    if (rec) {
        r.mHas = rec->mHas;
        if (r.mHas)
            memcpy(&r.mBlock, &rec->mBlock, sizeof(Block3D8CF0));
        return r;
    }
    r.mHas = false;
    return r;
}
