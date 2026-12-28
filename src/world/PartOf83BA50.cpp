// Guardian_ScriptedPathInto: the path that an entity follows, in the spline component behind its handle. Names are
// guesses, except that of the script function.
#include "ai/AiEntity.h"
#include "game/ComponentTypes.h"

struct SplinePath {
    u8 _00[8];
};
struct PathComponent : AiComponent {
    u8 _30[0xC0 - 0x30];
    SplinePath mPath;  // 0xC0
};

struct PathUser {
    u8 _00[0x110];
    u32 mPathComponent;  // 0x110

    SplinePath* FindPath(EntityWorld* world) __asm__("_ZN11Owner83BA508FindPartEP11EntityWorld");  // 0x710083BA50
};

// 0x710083BA50
SplinePath* PathUser::FindPath(EntityWorld* world) {  // hot
    PathComponent* component = (PathComponent*)FindTypedEntityOnce(world, mPathComponent, kTypeSplinePath);
    return component ? &component->mPath : nullptr;
}
