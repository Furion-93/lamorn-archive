// Returns the object an owner keeps at +0x70, creating it on first use (Fn_71001FBE10 builds it,
// Fn_71001FBD80 stores it like a unique_ptr reset). Names are guesses.
#include "types.h"

struct LazyObj;

LazyObj* CreateLazyObj(u32 arg) __asm__("Fn_71001FBE10");
void ResetLazyObj(LazyObj** slot, LazyObj* obj) __asm__("Fn_71001FBD80");

struct LazyOwnerA1C17C {
    LazyObj* Get() __asm__("_ZN15LazyOwnerA1C17C3GetEv");  // 0x7100A1C17C

    u8 unk00[0x70];
    LazyObj* mObj;  // 0x70
};

// 0x7100A1C17C
LazyObj* LazyOwnerA1C17C::Get() {
    if (!mObj)
        ResetLazyObj(&mObj, CreateLazyObj(0));  // cold
    return mObj;
}
