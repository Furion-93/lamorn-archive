// Reads a record of two vectors and six words (two of them widened to 64 bit), the word reads
// inline. Names are guesses.
#include "stream/ReadLongHot.h"

struct StreamVec3 {
    f32 x, y, z;
};

void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct Record3D4DCC {
    StreamVec3 mA;  // 0x00
    StreamVec3 mB;  // 0x0C
    u32 mUnk18;     // 0x18
    u32 mUnk1C;     // 0x1C
    u64 mUnk20;     // 0x20
    u64 mUnk28;     // 0x28
    u32 mUnk30;     // 0x30
    u32 mUnk34;     // 0x34
};

void ReadRecord3D4DCC(Record3D4DCC* r, CInputStream& in);  // 0x71003D4DCC

// 0x71003D4DCC
void ReadRecord3D4DCC(Record3D4DCC* r, CInputStream& in) {
    {
        StreamVec3 v;
        ReadVector3(&v, &in);
        r->mA.x = v.x;
        r->mA.y = v.y;
        r->mA.z = v.z;
    }
    {
        StreamVec3 v;
        ReadVector3(&v, &in);
        r->mB.x = v.x;
        r->mB.y = v.y;
        r->mB.z = v.z;
    }
    r->mUnk18 = ReadLongHot(in);
    r->mUnk1C = ReadLongHot(in);
    r->mUnk20 = ReadLongHot(in);
    r->mUnk28 = ReadLongHot(in);
    r->mUnk30 = ReadLongHot(in);
    r->mUnk34 = ReadLongHot(in);
}
