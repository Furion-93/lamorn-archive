// The horizontal direction an object faces: with an active world and a found target entity, the target's
// direction (+0x84) is used when it is mostly horizontal (flattened and normalized, then reversed); a
// steep or near-zero one is replaced by the direction from the object's position (params +0x38: +0x3C, +0x44)
// to the owner's point. Without a target, the forward axis of the params' matrix is returned. Names are
// guesses.
#include "audio/SoundShape.h"

struct ParamSet;
struct EntityWorld;

extern const f32 kSteepD0F374;  // 0x71013BE564
extern const f32 kTinyD0F374;   // 0x71013BEE0C

bool IsActive25A340(EntityWorld* world) __asm__("Fn_710025A340");
void* FindEntity5DCEB0(const ParamSet& params, EntityWorld* world);
u8* TargetOf58CB20(EntityWorld* world, const ParamSet* params, s32 index) __asm__("Fn_710058CB20");
AudioVec3 SafeNormalized(const AudioVec3* v);

struct ObjD0F374 {
    const f32* mPoint;  // 0x00, x at 0, z at 8
};

struct ParamsD0F374 {
    u8 mPad0[0x38];
    const u8* mFrame;  // 0x38: matrix column 2 at +8 / +0x18 / +0x28, position x / z at +0x3C / +0x44
};

AudioVec3 InitD0F374(ObjD0F374* self, EntityWorld* world, ParamsD0F374* params) __asm__("_Z10InitD0F374P9ObjD0F374mPh");

// M: equiv.py EQUAL, 100 % / 100 %; only the scheduling of the point-to-object difference differs
// 0x7100D0F374
AudioVec3 InitD0F374(ObjD0F374* self, EntityWorld* world, ParamsD0F374* params) {
    const ParamSet* ps = (const ParamSet*)params;
    if (IsActive25A340(world) && FindEntity5DCEB0(*ps, world)) {  // count 100
        if (u8* target = TargetOf58CB20(world, ps, -1)) {  // count 100
            AudioVec3 d = SafeNormalized((const AudioVec3*)(target + 0x84));  // cold
            if (!(__builtin_fabsf(d.y) > kSteepD0F374) &&  // cold
                !(__builtin_fabsf(d.x) < kTinyD0F374 && __builtin_fabsf(d.y) < kTinyD0F374 &&  // cold
                  __builtin_fabsf(d.z) < kTinyD0F374)) {  // cold
                AudioVec3 flat = {d.x, 0.0f, d.z};  // cold
                AudioVec3 r = SafeNormalized(&flat);  // cold
                return {-r.x, -r.y, -r.z};  // cold
            }
            const f32* pt = self->mPoint;
            AudioVec3 to;
            to.y = 0.0f;
            const f32* pos = (const f32*)(params->mFrame + 0x3C);
            f32 px = pt[0], qx = pos[0], pz = pt[2], qz = pos[2];
            to.x = px - qx;
            to.z = pz - qz;
            return SafeNormalized(&to);
        }
    }
    const u8* f = params->mFrame;
    return {*(const f32*)(f + 0x8), *(const f32*)(f + 0x18), *(const f32*)(f + 0x28)};
}
