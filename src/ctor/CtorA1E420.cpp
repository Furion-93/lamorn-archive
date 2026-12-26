// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_7100630E0C(void*) __asm__("Fn_7100630E0C");
void MoveBuf(u64, void*) __asm__("Fn_7100821E40");
void Fn_71008E8FB8(void*) __asm__("Fn_71008E8FB8");
void Fn_71008E8FC4(void*, u64, void*) __asm__("Fn_71008E8FC4");
void Fn_7100A1E5D0(u64, u64) __asm__("Fn_7100A1E5D0");
u64 AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void FlaggedBufferArray8E62B4_Free(void*) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");

struct ObjA1E420;

struct RetA1E420 {
    u8 mPad0[0x18];
};

RetA1E420 InitA1E420(ObjA1E420* self);

// 0x7100A1E420
RetA1E420 InitA1E420(ObjA1E420* self) {
    alignas(16) u8 frame[0x80];
    RetA1E420 ret;
    At<u32>(frame, 0x20) = 0;
    At<u64>(frame, 0x18) = 2;
    At<u64>(frame, 0x38) = 0x2000000020;
    At<u32>(frame, 0x40) = 0x20;
    At<u8>(frame, 0x44) = 1;
    At<u32>(frame, 0x78) = 0;
    At<u64>(frame, 0x48) = 1;
    At<u64>(frame, 0x50) = 0x100000001;
    At<u64>(frame, 0x58) = 0x100000001;
    At<u64>(frame, 0x60) = 0xFFFFFFFF00000001;
    At<u64>(frame, 0x28) = 0;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x68) = FloatPair(0.0f, 16.0f);
    At<u64>(frame, 0x70) = 0xFFFFFFFF00000000;
    Fn_71008E8FB8(frame);
    Fn_71008E8FC4(frame + 0x28, 1, frame);
    if (At<u8>(frame, 0) != 0) {
        u64 v1 = At<u64>(frame, 0x8);  // cold
        if (v1 != 0) {  // cold
            u64 t3 = (u64)((u8*)G_710182C358) + (((v1 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull);
            u64 v4 = At<u64>(t3, 0);
            u64 t4 = (v4 == 0) ? G_710182C368 : v4;
            if (t4 != 0) {
                ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v1);  // cold
            }
        }
    }
    At<u64>(At<u64>(frame, 0x30), 0x10) = 0x8000;
    u64 r3 = AllocTagged(At<u64>(At<u64>(frame, 0x30), 0x10), 0, 1, 8, kAllocTag, G_710139F555);
    At<u64>(frame, 0x8) = r3;
    u64 v11 = At<u64>(frame, 0x30);
    At<u8>(frame, 0) = (u8)(r3 != 0);
    MoveBuf(v11, frame);
    if (At<u8>(frame, 0) != 0) {
        u64 v13 = At<u64>(frame, 0x8);  // warm 10
        if (v13 != 0) {  // warm 10
            u64 t9 = (u64)((u8*)G_710182C358) + (((v13 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull);
            u64 v16 = At<u64>(t9, 0);
            u64 t10 = (v16 == 0) ? G_710182C368 : v16;
            if (t10 != 0) {
                ((void (*)(u64, u64))VtableEntry(t10, 0x30))(t10, v13);
            }
        }
    }
    u64 v20 = At<u64>(frame, 0x30);
    Fn_7100A1E5D0(At<u64>(v20, 0x8), At<u64>(v20, 0x10));
    new (&ret) Result(Fn_7100630E0C(frame + 0x18));
    FlaggedBufferArray8E62B4_Free(frame + 0x18);
    return ret;
}
