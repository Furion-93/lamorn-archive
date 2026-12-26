// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100DB3848(u64, u64, u64, u64) __asm__("Fn_7100DB3848");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34") NOCAPTURE;

struct ObjDB3500 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x56C];
    u32 mUnk594;  // 0x594
};

u64 InitDB3500(ObjDB3500* self, u64 a1, u64 a2, u64 a3, u32 a4, u32 a5);

// 0x7100DB3500
u64 InitDB3500(ObjDB3500* self, u64 a1, u64 a2, u64 a3, u32 a4, u32 a5) {
    alignas(16) u8 frame[0x40];
    self->mUnk594 = (u32)a4;
    Fn_7100DB3848(self->mUnk20, a1, a2, (u64)(u32)a5);
    new (frame + 0x10) Result(Fn_InvertMatrix34(a3));
    f32 v1 = At<f32>(frame, 0x30);
    At<f32>(frame, 0x8) = At<f32>(frame, 0x34);
    At<f32>(frame, 0xC) = v1;
    u64 v3 = self->mUnk20;
    f32 v4 = At<f32>(frame, 0x10);
    f32 v5 = At<f32>(frame, 0x14);
    f32 v6 = At<f32>(frame, 0x18);
    f32 v7 = At<f32>(frame, 0x1C);
    f32 v8 = At<f32>(frame, 0x38);
    f32 v9 = At<f32>(frame, 0x20);
    f32 v10 = At<f32>(frame, 0x24);
    f32 v11 = At<f32>(frame, 0x3C);
    At<f32>(frame, 0) = v11;
    At<f32>(frame, 0x4) = v8;
    f32 v12 = At<f32>(frame, 0x28);
    f32 v13 = At<f32>(frame, 0x2C);
    u64 v14 = At<u64>(v3, 0x14D8);
    u64 v15 = At<u64>(v3, 0x14D0);
    ADD_REF_COUNT(v14);
    u64 r2 = ((u64 (*)(u64, u64, f32, f32))VtableEntry(v15, 0x50))(v15, 0x53, v11, v8);
    f32 v18 = At<f32>(frame, 0xC);
    At<f32>(r2, 0) = v4;
    At<f32>(r2, 0x4) = v5;
    f32 v19 = At<f32>(frame, 0x8);
    At<f32>(r2, 0x8) = v6;
    At<f32>(r2, 0xC) = v7;
    At<f32>(r2, 0x10) = v9;
    At<f32>(r2, 0x14) = v10;
    At<f32>(r2, 0x18) = v12;
    At<f32>(r2, 0x1C) = v13;
    At<f32>(r2, 0x20) = v18;
    At<f32>(r2, 0x24) = v19;
    f32 v20 = At<f32>(frame, 0x4);
    f32 v21 = At<f32>(frame, 0);
    At<u64>(r2, 0x30) = 0;
    At<u64>(r2, 0x38) = FloatPair(0.0f, 1.0f);
    At<f32>(r2, 0x28) = v20;
    At<f32>(r2, 0x2C) = v21;
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n(&At<u32>(v14, 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = t4 - 1;
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v14, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 == 0) {
            m2 = t5;
            break;
        }
    }
    u64 m4;
    if ((s32)m2 <= 0) {
        u64 r3 = ((u64 (*)(u64, f32, f32))VtableEntry(v14, 0x8))(v14, v21, v20);
        m4 = r3;
    } else {
        m4 = r2;
    }
    return m4;
}
