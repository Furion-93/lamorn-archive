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
u64 CountVisibleReceivers(void*, void*, u64) __asm__("Fn_71007D6F8C");
void ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjBD4094 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void InitBD4094(ObjBD4094* self, u8* a1);

// 0x7100BD4094
void InitBD4094(ObjBD4094* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    u64 r0 = Fn_7100683414(self, (u8*)a1 + 0x38, 0x9ECCE46D);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u64 r1 = CountVisibleReceivers(self, (u8*)a1 + 0x38, 0x9ECCE46D);
        ReserveU32HeapArray((u8*)self + 0x38, (u64)(u32)r1);
        new (frame + 0x220) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x9ECCE46D, 0xCFC535BC, 0));
        new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));
        new (frame) Result(Fn_71001DE28C(frame + 0x220));
        if (At<u8*>(frame, 0x110) != At<u8*>(frame, 0x118)) {
            for (;;) {
                u32 v2 = self->mUnk38;
                u32 v3 = self->mUnk3C;
                u32 m0;
                if ((s32)v2 >= (s32)v3) {
                    u64 t2 = (u64)(s32)((v3 == 0) ? 4 : (v3 << 1));
                    ReserveU32HeapArray((u8*)self + 0x38, t2);
                    m0 = self->mUnk38;
                } else {
                    m0 = v2;
                }
                u32 t3 = m0 + 1;
                u8* v5 = (u8*)self->mUnk40;
                self->mUnk38 = t3;
                u32 v6 = At<u32>(frame, 0x218);
                u8* t4 = (u8*)((u64)(v5) + ((u64)(s32)m0 << 2));
                At<u32>(t4, 0) = v6;
                Fn_71002439E0(frame + 0x110);
                if (At<u8*>(frame, 0x110) == At<u8*>(frame, 0x118)) {
                    break;
                }
            }
        }
        if (At<u8>(frame, 0x100) != 0) {
            u8* v10 = At<u8*>(frame, 0xF0);
            u32 m9;
            for (;;) {
                u32 t5 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                u32 t6 = t5 - 1;
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 == 0) {
                    m9 = t6;
                    break;
                }
            }
            if ((s32)m9 <= 0) {
                u64 v11 = At<u64>(frame, 0xF0);
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
            }
        }
        if (At<u8>(frame, 0x210) != 0) {
            u8* v15 = At<u8*>(frame, 0x200);
            u32 m11;
            for (;;) {
                u32 t9 = __atomic_load_n(&At<u32>(v15, 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = t9 - 1;
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v15, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t12 == 0) {
                    m11 = t10;
                    break;
                }
            }
            if ((s32)m11 <= 0) {
                u64 v16 = At<u64>(frame, 0x200);
                ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
            }
        }
    }
}
