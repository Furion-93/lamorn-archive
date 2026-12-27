// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
u64 Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u32 CountVisibleReceivers(void*, void*, u64) __asm__("Fn_71007D6F8C");
void ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjBD4094 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void InitBD4094(ObjBD4094* self, u8* a1);

// 0x7100BD4094
void InitBD4094(ObjBD4094* self, u8* a1) {  // hot
    alignas(8) u8 loc220[0x40];
    alignas(8) u8 loc110[0x110];
    alignas(8) u8 loc0[0x110];
    u64 r0 = Fn_7100683414(self, (u8*)a1 + 0x38, 0x9ECCE46D);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        ReserveU32HeapArray((u8*)self + 0x38, (u64)(u32)(u64)(CountVisibleReceivers(self, (u8*)a1 + 0x38, 0x9ECCE46D)));
        new (loc220) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x9ECCE46D, 0xCFC535BC, 0));
        new (loc110) Result(Fn_71001DE51C(loc220));
        new (loc0) Result(Fn_71001DE28C(loc220));
        if (At<u8*>(loc110, 0x0) != At<u8*>(loc110, 0x8)) {
            for (;;) {
                u32 v2 = self->mUnk38;
                u32 v3 = self->mUnk3C;
                u32 m0;
                if ((s32)v2 >= (s32)v3) {
                    u64 t2 = (u64)(s32)((v3 == 0) ? 4 : (v3 << 1));  // cold
                    ReserveU32HeapArray((u8*)self + 0x38, t2);  // cold
                    m0 = self->mUnk38;  // cold
                } else {
                    m0 = v2;
                }
                u8* v5 = (u8*)self->mUnk40;
                u32 t3 = m0 + 1;
                self->mUnk38 = t3;
                u8* t4 = (u8*)((u64)(v5) + ((u64)(s32)m0 << 2));
                u32 v6 = At<u32>(loc110, 0x108);
                At<u32>(t4, 0) = v6;
                Fn_71002439E0(loc110);
                if (At<u8*>(loc110, 0x0) == At<u8*>(loc110, 0x8)) {
                    break;
                }
            }
        }
        if (At<u8>(loc0, 0x100) != 0) {
            u8* v10 = At<u8*>(loc0, 0xF0);
            if ((s32)DROP_REF_COUNT(v10) <= 0) {
                u64 v11 = At<u64>(loc0, 0xF0);  // warm 100
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 100
            }
        }
        if (At<u8>(loc110, 0x100) != 0) {
            u8* v15 = At<u8*>(loc110, 0xF0);
            if ((s32)DROP_REF_COUNT(v15) <= 0) {
                u64 v16 = At<u64>(loc110, 0xF0);  // warm 100
                ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // warm 100
            }
        }
    }
}
