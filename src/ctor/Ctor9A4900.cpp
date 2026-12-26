// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_71006B540C(void*, void*, u64) __asm__("Fn_71006B540C");
void Fn_71006B56B8(void*, void*, u64) __asm__("Fn_71006B56B8");
u64 Untrack(void*, void*, u64, u64) __asm__("Fn_7100887368");
u64 Fn_71009A4A44(void*, u64) __asm__("Fn_71009A4A44");

struct Obj9A4900 {
    u8 mPad00[0x254];
    u32 mUnk254;  // 0x254
    u8 mPad258[0x20];
    u32 mUnk278;  // 0x278
};

u64 Get9A4900(Obj9A4900* self, u8* a1, u64 a2);

// 0x71009A4900
u64 Get9A4900(Obj9A4900* self, u8* a1, u64 a2) {
    u64 t0 = (u64)a2 & 0xFFFFFFFFull;
    u64 r0 = Fn_71009A4A44((u8*)self + 0x18, t0);
    if ((((u32)r0 >> 0) & 1) != 0) {
        if ((u32)((u32)a2 + 1) == 0) {
            return r0;
        }
        u64 t1 = (u64)a2 & 0x1FFFFull;
        u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
        u64 v0 = At<u64>(t3, 0);
        if (v0 == 0) {
            return r0;
        }
        u32 v1 = At<u32>(v0, 0x18);
        if (v1 != (u32)a2) {
            return r0;
        }
        if ((At<u8>(v0, 0x1C) & 6) != 2) {
            return r0;
        }
        u64 r1 = ((u64 (*)(u64))VtableEntry(v0, 0x10))(v0);
        if ((u32)r1 != 0xB2BEEA9Fu) {
            return r1;
        }
        u32 v5 = At<u32>(v0, 0x148);
        if (v5 == 4) {
            if ((s32)self->mUnk254 < (s32)1) {
                return r1;
            }
            Fn_71006B56B8((u8*)self + 0x18, a1, t0);
            u64 t5 = (u64)self->mUnk278 & 0x1FFFFull;
            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
            u64 v8 = At<u64>(t7, 0);
            u64 v9 = At<u64>(v8, 0);
            ((void (*)(u64))At<u64>(v9, 0x10))(v8);
            return Untrack((u8*)self + 0x18, a1, v8, t0);
        }
        return Fn_71006B540C(self, a1, v0);
    }
    return r0;
}
