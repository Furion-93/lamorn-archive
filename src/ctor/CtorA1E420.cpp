// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_7100630E0C(void*) __asm__("Fn_7100630E0C");
void Fn_7100821E40(u64, void*) __asm__("Fn_7100821E40");
void Fn_71008E8FB8(void*) __asm__("Fn_71008E8FB8");
void Fn_71008E8FC4(void*, u64, void*) __asm__("Fn_71008E8FC4");
void Fn_7100A1E5D0(u64, u64) __asm__("Fn_7100A1E5D0");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_FlaggedBufferArray8E62B4_Free(void*) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");

struct ObjA1E420 {
    u8 mData[1];
};

struct RetA1E420 {
    u8 mPad0[0x18];
};

RetA1E420 InitA1E420(ObjA1E420* self);

// 0x7100A1E420
RetA1E420 InitA1E420(ObjA1E420* self) {
    alignas(16) u8 frame[0x80];
    RetA1E420 ret;
    At<u32>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x18) = 0x2;
    At<u64>(frame, 0x38) = 0x2000000020;
    At<u32>(frame, 0x40) = 0x20;
    At<u8>(frame, 0x44) = 0x1;
    At<u32>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x48) = 0x1;
    At<u64>(frame, 0x50) = 0x100000001;
    At<u64>(frame, 0x58) = 0x100000001;
    At<u64>(frame, 0x60) = 0xFFFFFFFF00000001;
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x68) = 0x4180000000000000;
    At<u64>(frame, 0x70) = 0xFFFFFFFF00000000;
    Fn_71008E8FB8((frame + 0x0));
    Fn_71008E8FC4((frame + 0x28), 0x1, (frame + 0x0));
    u32 v0 = (u32)At<u8>(frame, 0x0);
    if (v0 != 0) {
        u64 v1 = At<u64>(frame, 0x8);  // cold
        if (!(v1 == 0)) {  // cold
            u64 v2 = G_710182C358;
            u64 v3 = G_710182C348;
            u64 t0 = (u64)(v1 - v3);
            u64 t1 = (u64)(t0 >> 17);
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
            u64 t3 = (u64)((u8*)v2) + t2;
            u64 v4 = At<u64>((void*)t3, 0x0);
            u64 v5 = G_710182C368;
            u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);
            if (!(t4 == 0)) {
                u64 v6 = At<u64>((void*)t4, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x30);  // cold
                ((void (*)(u64, u64))v7)(t4, v1);  // cold
            }
        }
    }
    u64 v8 = At<u64>(frame, 0x30);
    At<u64>((void*)v8, 0x10) = 0x8000;
    u64 v9 = At<u64>(frame, 0x30);
    u64 v10 = At<u64>((void*)v9, 0x10);
    u64 r3 = Fn_AllocTagged(v10, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u64>(frame, 0x8) = r3;
    u64 v11 = At<u64>(frame, 0x30);
    u32 t5 = (u32)((r3 != 0x0ull) ? 1 : 0);
    At<u8>(frame, 0x0) = (u8)t5;
    Fn_7100821E40(v11, (frame + 0x0));
    u32 v12 = (u32)At<u8>(frame, 0x0);
    if (v12 != 0) {
        u64 v13 = At<u64>(frame, 0x8);  // warm 10
        if (!(v13 == 0)) {  // warm 10
            u64 v14 = G_710182C358;
            u64 v15 = G_710182C348;
            u64 t6 = (u64)(v13 - v15);
            u64 t7 = (u64)(t6 >> 17);
            u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
            u64 t9 = (u64)((u8*)v14) + t8;
            u64 v16 = At<u64>((void*)t9, 0x0);
            u64 v17 = G_710182C368;
            u64 t10 = (u64)((v16 == 0x0ull) ? v17 : v16);
            if (!(t10 == 0)) {
                u64 v18 = At<u64>((void*)t10, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x30);
                ((void (*)(u64, u64))v19)(t10, v13);
            }
        }
    }
    u64 v20 = At<u64>(frame, 0x30);
    u64 v21 = At<u64>((void*)v20, 0x8);
    u64 v22 = At<u64>((void*)v20, 0x10);
    Fn_7100A1E5D0(v21, v22);
    new (&ret) Result(Fn_7100630E0C((frame + 0x18)));
    Fn_FlaggedBufferArray8E62B4_Free((frame + 0x18));
    return ret;
}
