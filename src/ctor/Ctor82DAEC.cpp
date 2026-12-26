// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result BuildBlock(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void InitNodePool(void*) __asm__("Fn_7100185F04");
void AddShared(void*, u64, void*) __asm__("Fn_7100185F34");
u64 Fn_710082DBF0() __asm__("Fn_710082DBF0");
void NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj82DAEC {
    u64 mUnk00;  // 0x00
};

void Fn_710082DAEC(Obj82DAEC* self) __asm__("Fn_710082DAEC");

// 0x710082DAEC
void Fn_710082DAEC(Obj82DAEC* self) {
    alignas(16) u8 frame[0x450];
    self->mUnk00 = 0;
    InitNodePool(frame + 0x10);
    At<u64>(frame, 0) = 0;
    At<void*>(frame, 0x8) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    AddShared(frame + 0x10, 0x18, frame);
    u64 v0 = At<u64>(frame, 0x8);
    u32 m3;
    for (;;) {
        u32 t4 = __atomic_load_n(&At<u32>(v0, 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = t4 - 1;
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        }
        m3 = t5;
        break;
    }
    if ((s32)m3 <= 0) {
        u64 v1 = At<u64>(frame, 0x8);
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
    }
    u64 r3 = Fn_710082DBF0();
    new (frame) Result(BuildBlock(frame + 0x10, r3, 0, 0));
    u64 v4 = At<u64>(frame, 0);
    At<u64>(frame, 0) = 0;
    u64 v5 = self->mUnk00;
    if (v5 != v4) {
        self->mUnk00 = v4;
        if (v5 != 0) {
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
            u64 v8 = At<u64>(frame, 0);
            if (v8 != 0) {
                At<u64>(frame, 0) = 0;
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
            }
        }
    }
    NodePool_Clear(frame + 0x10);
}
