// The point one near-plane corner distance above a camera's position (its transform's column 3,
// offset along world up). Names are guesses.
#include "types.h"

struct ViewWorld;
struct ViewParams;
f32 NearPlaneCornerDistance(const ViewWorld* world, const ViewParams* view);  // 0x71004AFAA0

struct Vec3_80EA68 {
    f32 x, y, z;
};

struct Mtx34_80EA68 {
    f32 m[3][4];
};

struct Camera80EA68 {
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
    virtual const Mtx34_80EA68* Transform(const ViewWorld* world);  // +0xA8
};

Vec3_80EA68 NearPlaneAbove80EA68(const ViewWorld* world, Camera80EA68* camera,
                                 const ViewParams* view);  // 0x710080EA68

// 0x710080EA68
Vec3_80EA68 NearPlaneAbove80EA68(const ViewWorld* world, Camera80EA68* camera,
                                 const ViewParams* view) {
    f32 d = NearPlaneCornerDistance(world, view);
    const Mtx34_80EA68* m = camera->Transform(world);
    Vec3_80EA68 pos = {m->m[0][3], m->m[1][3], m->m[2][3]};
    Vec3_80EA68 up = {d * 0.0f, d * 1.0f, d * 0.0f};
    return {up.x + pos.x, up.y + pos.y, up.z + pos.z};
}
