// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
void Fn_71007349CC(void*, u64, u64, u64, void*) __asm__("Fn_71007349CC");
u64 Get54BB7C(void*, void*) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");

struct ObjF2C7C0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

struct Arg2_F2C7C0 {
    u64 mUnk00;  // 0x00
};

void Fn_7100F2C7C0(ObjF2C7C0* self, u8* a1, Arg2_F2C7C0* a2) __asm__("Fn_7100F2C7C0");

// 0x7100F2C7C0
void Fn_7100F2C7C0(ObjF2C7C0* self, u8* a1, Arg2_F2C7C0* a2) {
    alignas(8) u8 loc178[0x8];
    alignas(8) u8 loc150[0x28];
    alignas(8) u8 loc40[0x110];
    alignas(8) u8 loc8[0x38];
    u64 v0 = a2->mUnk00;
    if (v0 != 0) {
        if (At<u32>(v0, 0x8) == 0x8DAC8AE3u) {
            u8* v2 = (u8*)self->mUnk10;
            At<void*>(loc178, 0) = Vtable_71017BDB50;
            At<void*>(loc150, 0) = v2 + 0x40;
            At<void*>(loc150, 0x8) = self;
            At<void*>(loc150, 0x10) = (u8*)a1 + 0x38;
            At<u32>(loc150, 0x18) = 0x4C537739;
            At<void*>(loc150, 0x20) = loc178;
            new (loc40) Result(Fn_71003DD130(loc150));
            if (At<u64>(loc40, 0) != At<u64>(loc40, 0x8)) {
                for (;;) {
                    if (At<u32>(At<u64>(loc40, 0xE8), 0x8) == At<u32>(v0, 0xC)) {
                        u32 v8 = At<u32>(loc40, 0x108);
                        if (!((u32)(v8 + 1) == 0)) {
                            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v8 & 0x1FFFFull)];
                            u64 v9 = At<u64>(t2, 0);
                            if (v9 != 0) {
                                if (At<u32>(v9, 0x18) == v8) {
                                    if ((At<u8>(v9, 0x1C) & 6) == 2) {
                                        u64 v12 = At<u64>(v9, 0x20);
                                        if (v12 != 0) {
                                            At<u32>(loc8, 0) = At<u32>(self->mUnk20, 0x18);
                                            At<u8>(loc8, 0x34) = 0;
                                            u64 r1 = Get54BB7C(self, a1);
                                            u32 v15 = At<u32>(v0, 0x20);
                                            u64 t4 = (u64)((r1 == 0) ? 0 : (u64)((u64)r1 + 0x3F8));
                                            Fn_71007349CC(a1, v12, t4, (u64)v15, loc8);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    Fn_7100230F70(loc40);
                    if (At<u64>(loc40, 0) != At<u64>(loc40, 0x8)) {
                        continue;
                    }
                    break;
                }
            }
            if (At<u8>(loc40, 0x100) != 0) {
                if ((s32)DROP_REF_COUNT(At<u64>(loc40, 0xF0)) <= 0) {
                    u64 v20 = At<u64>(loc40, 0xF0);  // cold
                    ((void (*)(u64))VtableEntry(v20, 0x8))(v20);  // cold
                }
            }
        }
    }
}
