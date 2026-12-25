// A curve value for how far an object has come along a link: the distance from the linked part to
// the object's transform, divided by the distance from the linked part to the link's own node, goes
// through the curve of the description and is clamped to [0, 1]. Missing pieces or a link of zero
// length give 0. Names are guesses.
#include "types.h"
#include "audio/AudioVec.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48
f32 Vec3Length(const AudioVec3* v);  // 0x7100482E10

extern const f32 kEps1A31C4 __asm__("g_71013BEEAC");  // 1e-5

struct Node1A31C4 {
    u8 unk00[0x3C];
    AudioVec3 mPos;  // 0x3C
};

struct ParamSet;
struct ObjectTable;

struct Link1A31C4 {
    u8 unk00[0x38];
    Node1A31C4* mNode;  // 0x38
};

struct KindedPart;
KindedPart* FindLinkedPart2DBCD0(ObjectTable* world, const ParamSet* params);  // 0x71002DBCD0

struct ObjB53010;
struct XformB53010 {
    f32 m[3][4];
    bool mValid;  // 0x30
};
XformB53010 Xform1A31C4(ObjB53010* obj) __asm__("_Z10InitB53010P9ObjB53010");
Link1A31C4* Link1A31C4Of(ObjB53010* obj) __asm__("Fn_7100763F90");

struct Desc1A31C4 {
    u8 unk00[8];
    u8 mCurve[1];  // 0x08
};

struct Ratio1A31C4 {
    u8 unk00[8];
    Desc1A31C4* mDesc;  // 0x08
};

static inline f32 Max1A31C4(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
static inline f32 Min1A31C4(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

// M: the original keeps 0.0 in d10 across the calls and spills the first length
// 0x71011A31C4
f32 LinkRatio1A31C4(Ratio1A31C4* self, ObjectTable* world, ObjB53010* obj) {
    f32 value = 0.0f;
    Link1A31C4* link = Link1A31C4Of(obj);
    if (link) {
        XformB53010 xf = Xform1A31C4(obj);
        if (xf.mValid) {
            Link1A31C4* part = (Link1A31C4*)FindLinkedPart2DBCD0(world, (const ParamSet*)link);
            if (part) {
                AudioVec3 from = part->mNode->mPos;
                AudioVec3 node = link->mNode->mPos;
                AudioVec3 d = {from.x - xf.m[0][3], from.y - xf.m[1][3], from.z - xf.m[2][3]};
                f32 done = Vec3Length(&d);
                d = {from.x - node.x, from.y - node.y, from.z - node.z};
                f32 total = Vec3Length(&d);
                if (!(__builtin_fabsf(total) < kEps1A31C4))
                    value = EvaluateCurveAt(self->mDesc->mCurve, done / total, nullptr);
            }
        }
    }
    return Min1A31C4(Max1A31C4(0.0f, value), 1.0f);
}
