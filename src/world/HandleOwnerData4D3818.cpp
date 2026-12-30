// The place of the camera entity that is used now, without a check that it is there. Names are guesses.
#include "camera/View.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

EntityPlace* GetCameraPlace(const MainView* view, EntityWorld* world)
    __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");  // 0x71004D3818

// 0x71004D3818
EntityPlace* GetCameraPlace(const MainView* view, EntityWorld* world) {
    return EntityAt<ParamSet>(world, *GetCameraHandleRare(view->mDirector))->mPlace;
}
