// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100159000(void*, u64) __asm__("Fn_7100159000");
void Fn_7100159618(void*, u64) __asm__("Fn_7100159618");
Result Finish(void*, u64) __asm__("Fn_710015A42C");
void Fn_7100844764(void*, void*, void*) __asm__("Fn_7100844764");
void Free(u64) __asm__("_Z4FreePv");
void OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");
void OptionalRecordBuilder_SetVec4XY(void*, u64, void*) __asm__("_ZN21OptionalRecordBuilder9SetVec4XYEiPKf");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjDB3F4C;

struct RetDB3F4C {
    u8 mPad0[0x18];
};

struct Arg1_DB3F4C {
    u8 mPad00[0x4];
    f32 mUnk04;  // 0x04
    u8 mPad08[0x4];
    f32 mUnk0C;  // 0x0C
};

struct Arg2_DB3F4C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

RetDB3F4C Fn_7100DB3F4C(ObjDB3F4C* self, Arg1_DB3F4C* a1, Arg2_DB3F4C* a2, u32 a3, f32 f0) __asm__("Fn_7100DB3F4C");

// 0x7100DB3F4C
RetDB3F4C Fn_7100DB3F4C(ObjDB3F4C* self, Arg1_DB3F4C* a1, Arg2_DB3F4C* a2, u32 a3, f32 f0) {
    alignas(16) u8 frame[0x230];
    RetDB3F4C ret;
    RawMemset((frame + 0x98), 0, 0x104);
    f32 v0 = a1->mUnk04;
    At<u64>(frame, 0x19C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(frame, 0x1A4) = 0xFFFFFFFFFFFFFFFF;
    u8* t0 = (u8*)((u64)(((u32)a3 == 1) ? (u64)((u64)a1 + 0x8) : (u64)a1));
    f32 v1 = At<f32>(t0, 0);
    f32 v2 = a2->mUnk00;
    f32 v3 = a2->mUnk04;
    f32 v4 = a2->mUnk08;
    f32 v5 = a2->mUnk0C;
    At<f32>(frame, 0x38) = f0;
    u32 t1 = (u32)(((u32)a3 == 1) ? 1 + 1 : 1);
    u32 t2 = (u32)(((u32)a3 != 1) ? 1 + 1 : 1);
    u8* t3 = (u8*)((u64)(((u32)a3 == 1) ? (u64)a1 : (u64)((u64)a1 + 0x8)));
    At<f32>(frame, 0x30) = v1;
    At<f32>(frame, 0x34) = v0;
    OptionalRecordBuilder_Begin((frame + 0x98), (frame + 0x30));
    At<f32>(frame, 0x30) = v2;
    At<f32>(frame, 0x34) = v3;
    OptionalRecordBuilder_SetVec4XY((frame + 0x98), 0, (frame + 0x30));
    f32 v6 = At<f32>(t0, 0);
    f32 v7 = a1->mUnk0C;
    At<f32>(frame, 0x38) = f0;
    At<f32>(frame, 0x30) = v6;
    At<f32>(frame, 0x34) = v7;
    OptionalRecordBuilder_Begin((frame + 0x98), (frame + 0x30));
    At<f32>(frame, 0x30) = v2;
    At<f32>(frame, 0x34) = v5;
    OptionalRecordBuilder_SetVec4XY((frame + 0x98), 0, (frame + 0x30));
    f32 v8 = At<f32>(t3, 0);
    f32 v9 = a1->mUnk04;
    At<f32>(frame, 0x38) = f0;
    At<f32>(frame, 0x30) = v8;
    At<f32>(frame, 0x34) = v9;
    OptionalRecordBuilder_Begin((frame + 0x98), (frame + 0x30));
    At<f32>(frame, 0x30) = v4;
    At<f32>(frame, 0x34) = v3;
    OptionalRecordBuilder_SetVec4XY((frame + 0x98), 0, (frame + 0x30));
    f32 v10 = At<f32>(t3, 0);
    f32 v11 = a1->mUnk0C;
    At<f32>(frame, 0x38) = f0;
    At<f32>(frame, 0x30) = v10;
    At<f32>(frame, 0x34) = v11;
    OptionalRecordBuilder_Begin((frame + 0x98), (frame + 0x30));
    At<f32>(frame, 0x30) = v4;
    At<f32>(frame, 0x34) = v5;
    OptionalRecordBuilder_SetVec4XY((frame + 0x98), 0, (frame + 0x30));
    Fn_7100159618((frame + 0x98), 0);
    Fn_7100159618((frame + 0x98), (u64)t2);
    Fn_7100159618((frame + 0x98), (u64)t1);
    Fn_7100159618((frame + 0x98), 3);
    new ((frame + 0x30)) Result(Finish((frame + 0x98), (u64)(u32)(u64)self));
    new ((frame + 0)) Result(Fn_7100159000((frame + 0x98), (u64)(u32)(u64)self));
    Fn_7100844764(&ret, (frame + 0x30), (frame + 0));
    if (((u32)At<u8>(frame, 0x28)) != 0) {
        ((void (*)(void*))VtableEntry(frame, 0))((frame + 0));
    }
    if (((u32)At<u8>(frame, 0x90)) != 0) {
        if (!((s32)At<u32>(frame, 0x30) < (s32)1)) {
            u64 l0 = (u64)(frame + 0x38);
            u64 l1 = 0;
            u64 l2 = (u64)(frame + 0x38);
            for (;;) {
                ((void (*)(u64))(At<u64>(At<u8*>((void*)l2, 0), 0)))(l0);
                u64 v19 = (u64)(s32)At<u32>(frame, 0x30);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v19) {
                    l0 = (u64)((u64)l2 + 0x28);
                    l1 = (u64)((u64)l1 + 0x1);
                    l2 = (u64)((u64)l2 + 0x28);
                    continue;
                }
                break;
            }
        }
    }
    Free(At<u64>(frame, 0x190));
    Free(At<u64>(frame, 0xA8));
    return ret;
}
