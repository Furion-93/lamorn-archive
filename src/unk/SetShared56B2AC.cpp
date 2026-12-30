// Sets what a body collides with, or which bodies it is tested against: assigns the shared pointer and marks it as
// changed, even when it is the same object. Names are guesses.
#include "physics/Physics.h"
#include "util/Atomic.h"
#include "util/SharedPtr.h"

using phys::Body;
using phys::MotionState;

struct SurfaceFilter;
typedef TSharedPtr<SurfaceFilter> FilterRef;

void SetCollidesWith(Body* body, const FilterRef& filter)
    __asm__("_ZN12Holder56B2AC6SetResERK10TSharedPtrI9Res56B2ACE");  // 0x710056B2AC
void SetBodyGroups(Body* body, const FilterRef& groups) __asm__("Fn_7100E06090");  // 0x7100E06090

// 0x710056B2AC
void SetCollidesWith(Body* body, const FilterRef& filter) {
    FilterRef& own = (FilterRef&)body->mNow.mCollidesWith;
    // TSharedPtr::operator=, spelled out for its own profile counts
    if (own.mPtr != filter.mPtr) {
        if (DropCount(&own.mOwner->mRefCount) <= 0)  // warm 10
            own.mOwner->Destroy();  // cold
        own.mPtr = filter.mPtr;  // warm 10
        own.mOwner = filter.mOwner;  // warm 10
        own.mOwner->AddRef();  // warm 10
    }
    body->mNow.mChanged |= MotionState::kCollidesWith;  // hot
}

// 0x7100E06090
void SetBodyGroups(Body* body, const FilterRef& groups) {
    FilterRef& own = (FilterRef&)body->mNow.mBodyGroups;
    if (own.mPtr != groups.mPtr) {
        if (DropCount(&own.mOwner->mRefCount) <= 0)  // warm 10
            own.mOwner->Destroy();  // cold
        own.mPtr = groups.mPtr;  // warm 10
        own.mOwner = groups.mOwner;  // warm 10
        own.mOwner->AddRef();  // warm 10
    }
    body->mNow.mChanged |= MotionState::kBodyGroups;  // hot
}
