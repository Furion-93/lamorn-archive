// Reads a node of a navigation mesh (NavNode), as the reader of the 'PATH' resource (Fn_71003D1C44) gets them; the
// table of bits that says which of them are linked follows there. Names are guesses.
#include "stream/ReadLongHot.h"
#include "world/NavMesh.h"

void ReadVector3(AudioVec3* out,
                 CInputStream* in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");  // 0x710011F49C

void ReadNavNode(NavNode* node, CInputStream& in)
    __asm__("_Z16ReadRecord3D4DCCP12Record3D4DCCR12CInputStream");  // 0x71003D4DCC

// 0x71003D4DCC
void ReadNavNode(NavNode* node, CInputStream& in) {
    {
        AudioVec3 pos;
        ReadVector3(&pos, &in);
        node->mPos = pos;
    }
    {
        AudioVec3 normal;
        ReadVector3(&normal, &in);
        node->mNormal = normal;
    }
    node->mUnk18 = ReadLongHot(in);
    node->mUnk1C = ReadLongHot(in);
    node->mUnk20 = ReadLongHot(in);
    node->mUnk28 = ReadLongHot(in);
    node->mUnk30 = ReadLongHot(in);
    node->mType = ReadLongHot(in);
}
