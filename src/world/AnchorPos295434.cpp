// Position of a request's anchor plus its offset: mode 0 the owner's transform, 1 the object the
// owner names under 0x97EDB496, 2 the player's entity (its own position); else the offset alone.
// Names are guesses.
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "math/MatrixMath.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

static constexpr u32 kNameAnchor = 0x97EDB496;

struct World;
struct Handle {
    u32 mValue;
};
ParamSet* FindEntityBehind(Handle handle, World* world)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");  // 0x7100062890

// a temporary name holder: its vtable 0x7101809EB8, destroyed by Fn_7100588AC0
struct NameArg {
    const void* mVtable;
};
extern const u8 kNameArgVtable[] __asm__("g_7101809EB8");
void DestroyNameArg(NameArg* arg) __asm__("Fn_7100588AC0");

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
u32 FindNamed(EntityComponent* self, void* names, u32 hash, NameArg* arg) __asm__("Fn_71006E8924");

Vec3 AnchorPos(EntityComponent* self, EntityWorld* world, const Request* req) __asm__("Fn_7100295434");

// 0x7100295434
Vec3 AnchorPos(EntityComponent* self, EntityWorld* world, const Request* req) {  // hot
    Vec3 pos = {0.0f, 0.0f, 0.0f};
    s32 mode = req->mMode;
    if (mode == Request::kOfPlayer) {
        if (ParamSet* o = world->mPlayer->mParams) {
            const EntityPlace* place = o->mPlace;
            pos = place->mPosition;
        }
    } else if (mode == Request::kOfNamed) {
        NameArg arg;
        arg.mVtable = kNameArgVtable;
        u32 handle = FindNamed(self, world->mObjectTable, kNameAnchor, &arg);
        DestroyNameArg(&arg);
        if (ParamSet* o = FindEntityBehind(Handle{handle}, (World*)world)) {
            const Matrix34& place = o->mPlace->mToWorld;  // cold
            pos = PositionOf(place);  // cold
        }
    } else if (mode == Request::kOwn) {
        const Matrix34& place = self->mEntity->mPlace->mToWorld;
        pos = PositionOf(place);
    }
    return pos + req->mOffset;
}
