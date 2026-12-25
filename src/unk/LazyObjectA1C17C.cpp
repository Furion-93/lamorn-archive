// Returns the object an owner keeps at +0x70, creating it on first use (Fn_71001FBE10 builds it,
// Fn_71001FBD80 stores it like a unique_ptr reset). Names are guesses.
#include "types.h"

struct LazyObjA1C17C;

LazyObjA1C17C* CreateLazyObjA1C17C(u32 arg) __asm__("Fn_71001FBE10");
void ResetLazyObjA1C17C(LazyObjA1C17C** slot, LazyObjA1C17C* obj) __asm__("Fn_71001FBD80");

struct LazyOwnerA1C17C {
    LazyObjA1C17C* Get();  // 0x7100A1C17C

    u8 unk00[0x70];
    LazyObjA1C17C* mObj;  // 0x70
};

// 0x7100A1C17C
LazyObjA1C17C* LazyOwnerA1C17C::Get() {
    if (!mObj)
        ResetLazyObjA1C17C(&mObj, CreateLazyObjA1C17C(0));  // cold
    return mObj;
}
