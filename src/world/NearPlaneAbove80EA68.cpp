// The point straight above a camera's target, as far away as the ball around the camera is wide. Names are guesses.
#include "camera/View.h"

// an entity's component, only its matrix is used
struct Placed {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual const Matrix34* GetTransform(const void* world);  // +0xA8
};

ViewVec3 GetPointAbove(const void* world, Placed* target, const CameraLens* lens)
    __asm__("_Z20NearPlaneAbove80EA68PK9ViewWorldP12Camera80EA68PK10ViewParams");  // 0x710080EA68

// 0x710080EA68
ViewVec3 GetPointAbove(const void* world, Placed* target, const CameraLens* lens) {
    f32 radius = GetCameraRadius(world, lens);
    const Matrix34* m = target->GetTransform(world);
    ViewVec3 pos = {m->m[0][3], m->m[1][3], m->m[2][3]};
    ViewVec3 up = {radius * 0.0f, radius * 1.0f, radius * 0.0f};
    return {up.x + pos.x, up.y + pos.y, up.z + pos.z};
}
