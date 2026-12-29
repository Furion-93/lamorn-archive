// Position of a request's anchor plus its offset: mode 0 the owner's transform, 1 the object the
// owner names under 0x97EDB496, 2 the world's current object (its own position); else the offset alone.
// Names are guesses.
#include "game/EntityWorld.h"
#include "math/Types.h"
#include "math/VectorMath.h"

static constexpr u32 kNameAnchor = 0x97EDB496;

struct World;
struct Handle {
    u32 mValue;
};
// a 3x4 matrix (translation in elements 3, 7, 11), then more floats (a position at 15..17)
struct Xform {
    f32 m[18];
};
struct HashedObject {
    u8 unk00[0x38];
    Xform* mXform;  // 0x38
};
HashedObject* FindEntityBehind(Handle handle, World* world)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");  // 0x7100062890

// a temporary name holder: its vtable 0x7101809EB8, destroyed by Fn_7100588AC0
struct NameArg {
    const void* mVtable;
};
extern const u8 kNameArgVtable[] __asm__("g_7101809EB8");
void DestroyNameArg(NameArg* arg) __asm__("Fn_7100588AC0");

struct Current {
    u8 unk00[0x20];
    HashedObject* mObject;  // 0x20
};
struct Owner {
    u8 unk00[0x20];
    HashedObject* mObject;  // 0x20
};
struct Request {
    // whose place mOffset is added to
    enum Mode : s32 {
        kOwn = 0,
        kOfNamed = 1,  // the object that FindNamed gives
        kOfPlayer = 2,
    };

    Vec3 mOffset;  // 0x00
    u8 unk0C[0x20];
    s32 mMode;     // 0x2C, Mode
};
u32 FindNamed(Owner* self, void* names, u32 hash, NameArg* arg) __asm__("Fn_71006E8924");

Vec3 AnchorPos(Owner* self, EntityWorld* world, const Request* req) __asm__("Fn_7100295434");

// 0x7100295434
Vec3 AnchorPos(Owner* self, EntityWorld* world, const Request* req) {  // hot
    Vec3 pos = {0.0f, 0.0f, 0.0f};
    s32 mode = req->mMode;
    if (mode == Request::kOfPlayer) {
        if (HashedObject* o = ((Current*)world->mPlayer)->mObject) {
            const Xform* x = o->mXform;
            pos = Vec3{x->m[15], x->m[16], x->m[17]};
        }
    } else if (mode == Request::kOfNamed) {
        NameArg arg;
        arg.mVtable = kNameArgVtable;
        u32 handle = FindNamed(self, world->mObjectTable, kNameAnchor, &arg);
        DestroyNameArg(&arg);
        if (HashedObject* o = FindEntityBehind(Handle{handle}, (World*)world)) {
            const Xform* x = o->mXform;  // cold
            pos = Vec3{x->m[3], x->m[7], x->m[11]};  // cold
        }
    } else if (mode == Request::kOwn) {
        const Xform* x = self->mObject->mXform;
        pos = Vec3{x->m[3], x->m[7], x->m[11]};
    }
    return pos + req->mOffset;
}
