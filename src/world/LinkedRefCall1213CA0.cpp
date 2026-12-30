// 0x7101213CA0: the kind of the shape of the player's body, -1 when the player has no character physics (component of
// type kTypeCharacterPhysics, which names the body). Without the body it is asked of an empty reference, which has no
// object; so that never seems to happen. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "util/Atomic.h"
#include "util/ExitHandler.h"
#include "util/StaticGuard.h"

// the shape and what counts its users, as in phys::MotionState
struct ShapeRef {
    phys::Shape* mPtr;
    u8* mCtrl;  // use count at +8
};

extern u8 gNullRefGuard __asm__("g_7101946828");    // 0x7101946828
extern ShapeRef gNullRef __asm__("g_7101946818");  // 0x7101946818
extern u8 gNullCtrl[] __asm__("g_7101825338");      // 0x7101825338
void DestroyNullRef(void* ref) __asm__("fn_7100FCFCF0");

s32 GetPlayerShapeKind(EntityWorld* world) __asm__("_Z20LinkedRefCall1213CA0P11EntityWorld");  // 0x7101213CA0

// 0x7101213CA0
s32 GetPlayerShapeKind(EntityWorld* world) {
    const ParamSet* params = world->mPlayer->mParams;
    if (!params)
        return -1;  // cold
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(kTypeCharacterPhysics), kTypeCharacterPhysics);  // inline GetCounted inline hot FindTypedEntityTwiceOnce
    if (!e)
        return -1;  // cold
    phys::World* physics = world->GetPhysics();
    u32 handle;
    phys::Body* body;
    const ShapeRef* ref;
    if (physics && (handle = e->mLinkHandle) != kNullHandle && (body = physics->mBodies[BodySlotOf(handle)]) &&
        body->mHandle == handle) {
        ref = (const ShapeRef*)&body->mNow.mShape;
    } else {
        if (!IsInitialized(&gNullRefGuard)) {  // warm 50
            if (__cxa_guard_acquire((u64*)&gNullRefGuard)) {               // cold
                gNullRef.mPtr = nullptr;                                        // cold
                gNullRef.mCtrl = gNullCtrl;                              // cold
                __atomic_fetch_add((s32*)(gNullCtrl + 8), 1, __ATOMIC_SEQ_CST); // cold
                RegisterExitHandler(DestroyNullRef, &gNullRef, gProgramHandle);  // cold
                __cxa_guard_release((u64*)&gNullRefGuard);                      // cold
            }
        }
        ref = &gNullRef;  // warm 50
    }
    return ref->mPtr->GetKind();
}
