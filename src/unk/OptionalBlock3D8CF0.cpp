// build-flags: -fno-builtin-memcpy
// The optional 0x30-byte block of the record a source returns (vtable +0x18), copied out; empty
// when there is no record. Names are guesses.
#include "types.h"
#include "util/CString.h"
#include "util/OptionalOf.h"
#include "util/VirtualSlots.h"

struct RecordBlock {
    u8 mBytes[0x30];
};

struct Record {
    u8 unk00[0x38];
    RecordBlock mBlock;  // 0x38
    bool mHas;           // 0x68
};

struct Source : VirtualSlots<3> {
    virtual Record* GetRecord();  // +0x18

    OptionalOf<RecordBlock> Block() __asm__("_ZN12Source3D8CF05BlockEv");  // 0x71003D8CF0
};

// 0x71003D8CF0
OptionalOf<RecordBlock> Source::Block() {
    OptionalOf<RecordBlock> r;
    Record* rec = GetRecord();
    if (rec) {
        r.mHas = rec->mHas;
        if (r.mHas)
            memcpy(&r.mValue, &rec->mBlock, sizeof(RecordBlock));
        return r;
    }
    r.mHas = false;
    return r;
}
