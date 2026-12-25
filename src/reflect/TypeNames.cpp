// Names of the basic reflection types (Default, Bool, Int32, ... Length): a 44-entry static table
// {name, 0, length, hash} filled by a dynamic initializer, each entry registered with an exit handler.
#include "types.h"

struct TypeName {
    const char* name;
    u64 unk08;
    u64 length;
    u32 hash;
};

extern TypeName gTypeNames[44];  // 0x7101875498
extern u8 gTypeNamesDso;         // 0x71017725E0
void TypeNameDtor(void*) __asm__("Fn_710041D920");
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");

struct TypeNameInit {
    const char* name;
    u64 length;
    u32 hash;
};

static const TypeNameInit kInit[44] = {
    {"Default", 7, 0x19dc307e},
    {"Bool", 4, 0x2f742c5d},
    {"Int32", 5, 0xa19a545f},
    {"Real32", 6, 0x24c3f068},
    {"Real64", 6, 0x98bc583f},
    {"Guid", 4, 0xacc7cb2c},
    {"String", 6, 0x604f4858},
    {"Spline", 6, 0xa1e8349c},
    {"DataEnum", 8, 0x9b057620},
    {"Color4f", 7, 0xfb7e56e6},
    {"Vector2f", 8, 0x8fb0d762},
    {"Vector3f", 8, 0x71b2e6bf},
    {"Vector3d", 8, 0x73b2e9e5},
    {"Quaternionf", 11, 0xe1e90391},
    {"QuaternionD", 11, 0xffe932cb},
    {"Transform4f", 11, 0x5f7917a1},
    {"Coords", 6, 0x10e943c7},
    {"Asset", 5, 0x829f123b},
    {"Resource", 8, 0x23b0d815},
    {"TextureTransform", 16, 0xd9e44e80},
    {"Shape", 5, 0x4380ddc6},
    {"Sphere", 6, 0x222da338},
    {"OBBox", 5, 0x25807bfd},
    {"Capsule", 7, 0x23da456c},
    {"List", 4, 0x8d2937a1},
    {"CharSetFilter", 13, 0xc68920d5},
    {"Null", 4, 0xf73397c4},
    {"RotationOrder", 13, 0x2704631},
    {"Angle", 5, 0x39c493b8},
    {"Euler", 5, 0x18535612},
    {"EulerD", 6, 0xa130e962},
    {"ZYX", 3, 0x25e48eac},
    {"XYZ", 3, 0x77c0000},
    {"XZY", 3, 0x1279d2ba},
    {"YXZ", 3, 0xe249955a},
    {"YZX", 3, 0x9c4da456},
    {"ZXY", 3, 0xeae80362},
    {"BoneName", 8, 0x9515618c},
    {"Position", 8, 0xe27f342a},
    {"Radius", 6, 0x3a8111d3},
    {"Translation", 11, 0x249730cc},
    {"Rotation", 8, 0x232777f},
    {"Scale", 5, 0x28528e11},
    {"Length", 6, 0xcc5e1935},
};


void InitTypeNames() {  // 0x7100E52770
#pragma clang loop unroll(full)
    for (int i = 0; i < 44; i++) {
        TypeName& e = gTypeNames[i];
        e.name = kInit[i].name;
        e.unk08 = 0;
        e.length = kInit[i].length;
        e.hash = kInit[i].hash;
        RegisterExitHandler(TypeNameDtor, &e, &gTypeNamesDso);
    }
}
