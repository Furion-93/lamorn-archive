// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
Result BuildBlock(void*, u64, u64, u64) __asm__("Fn_71001392A0");
u64 AddAsset(u64, u32, void*, void*) __asm__("Fn_7100157020");
void InitNodePool(void*) __asm__("Fn_7100185F04");
u64 AddShared(void*, u64, u64) __asm__("Fn_7100185F34");
void Fn_7100289C90(void*) __asm__("Fn_7100289C90");
void Fn_7100B848F0(void*, u64) __asm__("Fn_7100B848F0");
u32 Fn_7100DB4930() __asm__("Fn_7100DB4930");
u32 Fn_7100DB4940() __asm__("Fn_7100DB4940");
u32 Fn_7100DB4950() __asm__("Fn_7100DB4950");
u32 Fn_7100DB4960() __asm__("Fn_7100DB4960");
void NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct ObjDB4730;

void Fn_7100DB4730(ObjDB4730* self, u64 a1, u8* a2) __asm__("Fn_7100DB4730");

// 0x7100DB4730
void Fn_7100DB4730(ObjDB4730* self, u64 a1, u8* a2) {
    alignas(8) u8 loc60[0x440];
    alignas(8) u8 loc40[0x20];
    alignas(8) u8 loc20[0x20];
    alignas(8) u8 loc0[0x20];
    InitNodePool(loc60);
    u32 r1 = Fn_7100DB4930();
    u64 r2 = AddShared(loc60, (u64)(u32)r1, a1);
    u32 r3 = Fn_7100DB4940();
    u8* early0 = (u8*)a2 + 0x8;
    Fn_7100289C90(loc40);
    u64 r5 = AddAsset(r2, (u64)(u32)r3, early0, loc40);
    u32 r6 = Fn_7100DB4950();
    u8* early1 = (u8*)a2 + 0x20;
    Fn_7100289C90(loc20);
    u64 r8 = AddAsset(r5, (u64)(u32)r6, early1, loc20);
    u32 r9 = Fn_7100DB4960();
    u8* early2 = (u8*)a2 + 0x38;
    Fn_7100289C90(loc0);
    AddAsset(r8, (u64)(u32)r9, early2, loc0);
    new (loc40) Result(BuildBlock(loc60, (u64)Got_71018231E8, 0, 0));
    u64 v1 = At<u64>(loc40, 0);
    At<u64>(loc40, 0) = 0;
    Fn_7100B848F0(self, v1);
    u64 v2 = At<u64>(loc40, 0);
    if (v2 != 0) {
        At<u64>(loc40, 0) = 0;
        ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
    }
    NodePool_Clear(loc60);
}
