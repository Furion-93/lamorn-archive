// Writes a held polymorphic object: its type id (slot +0x18, in the stream's byte order), then the
// object itself (slot +0x10). Names are guesses.
#include "game/OutputStream.h"

struct PolyD69D20 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void PutTo(COutputStream* out);  // +0x10
    virtual u32 GetTypeId();                 // +0x18
};

struct HolderD69D20 {
    PolyD69D20* mObj;

    void PutTo(COutputStream* out);  // 0x7100D69D20
};

// 0x7100D69D20
void HolderD69D20::PutTo(COutputStream* out) {
    u32 type = mObj->GetTypeId();
    u32 v;
    if (out->mNativeOrder != 0)
        v = type;
    else
        v = __builtin_bswap32(type);  // cold
    out->Write(&v, 4);
    mObj->PutTo(out);
}
