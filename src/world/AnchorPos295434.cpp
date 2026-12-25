// Position of a request's anchor plus its offset: mode 0 the owner's transform, 1 the object the
// owner names under 0x97EDB496, 2 the world's current object (its own position); else the offset alone.
// Names are guesses.
#include "types.h"

struct Vec3_295434 {
    f32 x, y, z;
};
static inline Vec3_295434 operator+(const Vec3_295434& a, const Vec3_295434& b) {
    return Vec3_295434{a.x + b.x, a.y + b.y, a.z + b.z};
}

struct World062890;
struct Handle062890 {
    u32 mValue;
};
// a 3x4 matrix (translation in elements 3, 7, 11), then more floats (a position at 15..17)
struct Xform295434 {
    f32 m[18];
};
struct HashedObject062890 {
    u8 unk00[0x38];
    Xform295434* mXform;  // 0x38
};
HashedObject062890* ResolveParamObject062890(Handle062890 handle, World062890* world)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");  // 0x7100062890

// a temporary name holder: its vtable 0x7101809EB8, destroyed by Fn_7100588AC0
struct NameArg295434 {
    const void* mVtable;
};
extern const u8 kNameArgVtable295434[] __asm__("g_7101809EB8");
void DestroyNameArg295434(NameArg295434* arg) __asm__("Fn_7100588AC0");

struct Current295434 {
    u8 unk00[0x20];
    HashedObject062890* mObject;  // 0x20
};
struct World295434 {
    u8 unk00[0x38];
    u8 mNames[0x6F0268 - 0x38];  // 0x38
    Current295434* mCurrent;     // 0x6F0268
};
struct Owner295434 {
    u8 unk00[0x20];
    HashedObject062890* mObject;  // 0x20
};
struct Request295434 {
    Vec3_295434 mOffset;  // 0x00
    u8 unk0C[0x20];
    s32 mMode;            // 0x2C
};
u32 FindNamed295434(Owner295434* self, void* names, u32 hash, NameArg295434* arg) __asm__("Fn_71006E8924");

Vec3_295434 AnchorPos295434(Owner295434* self, World295434* world, const Request295434* req) __asm__("Fn_7100295434");

// 0x7100295434
Vec3_295434 AnchorPos295434(Owner295434* self, World295434* world, const Request295434* req) {  // hot
    Vec3_295434 pos = {0.0f, 0.0f, 0.0f};
    s32 mode = req->mMode;
    if (mode == 2) {
        if (HashedObject062890* o = world->mCurrent->mObject) {
            const Xform295434* x = o->mXform;
            pos = Vec3_295434{x->m[15], x->m[16], x->m[17]};
        }
    } else if (mode == 1) {
        NameArg295434 arg;
        arg.mVtable = kNameArgVtable295434;
        u32 handle = FindNamed295434(self, world->mNames, 0x97EDB496, &arg);
        DestroyNameArg295434(&arg);
        if (HashedObject062890* o = ResolveParamObject062890(Handle062890{handle}, (World062890*)world)) {
            const Xform295434* x = o->mXform;  // cold
            pos = Vec3_295434{x->m[3], x->m[7], x->m[11]};  // cold
        }
    } else if (mode == 0) {
        const Xform295434* x = self->mObject->mXform;
        pos = Vec3_295434{x->m[3], x->m[7], x->m[11]};
    }
    return pos + req->mOffset;
}
