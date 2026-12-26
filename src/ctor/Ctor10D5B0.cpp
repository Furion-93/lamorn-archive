// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_710010DB70(u64, u64, u64, f32) __asm__("Fn_710010DB70");
Result GuidSharedMap_Find(void*, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");

struct Obj10D5B0;

struct Arg2_10D5B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_710010D5B0(Obj10D5B0* self, u8* a1, Arg2_10D5B0* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1,
                   f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710010D5B0");

// 0x710010D5B0
void Fn_710010D5B0(Obj10D5B0* self, u8* a1, Arg2_10D5B0* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1,
                   f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0260ull);
    u8* v0 = At<u8*>(t0, 0);
    u64 v1 = At<u64>(v0, 0x30);
    u8* v2 = At<u8*>(v0, 0x38);
    if (!(v2 == (u8*)v1)) {
        u64 l11 = v1;
        for (;;) {
            u64 v3 = At<u64>(l11, 0x10);
            u64 v4 = At<u64>(l11, 0x18);
            u8* t1 = (u8*)(v3 + 0x3ECFull);
            ADD_REF_COUNT(v4);
            if (At<u8>(t1, 0) != 0) {
                if (At<u8>(t1, 0x1) == 0) {  // count 400
                    u64 v7 = At<u64>(v3, 0x78);
                    u8* t7 = (u8*)((u64)((v7 == 0) ? (v3 + 0x3CE0ull) : (u64)((u64)v7 + 0x1B4)));
                    u32 v8 = At<u32>(t7, 0);
                    if (v8 >= 3) {
                        if ((v8 - 7) <= 3) {
                            u32 v9 = At<u32>(v3, 0xC);
                            if (a2->mUnk00 == 0) {
                                if (a2->mUnk08 != 0) {
                                    new (frame) Result(GuidSharedMap_Find(self, a2));
                                    u64 v12 = At<u64>(frame, 0);
                                    if (v12 != 0) {
                                        if (!((u32)(v9 + 1) == 0)) {
                                            u64 t10 = v12 + (u64)(u32)((u64)v9 & 0xFFFFull) * (u64)(u32)0x50u;
                                            Fn_710010DB70(t10, a3, a4, f0);
                                        }
                                    }
                                    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                                        u64 v14 = At<u64>(frame, 0x8);  // cold
                                        ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
                                    }
                                }
                            } else {
                                new (frame) Result(GuidSharedMap_Find(self, a2));
                                u64 v17 = At<u64>(frame, 0);
                                if (v17 != 0) {
                                    if (!((u32)(v9 + 1) == 0)) {
                                        u64 t16 = v17 + (u64)(u32)((u64)v9 & 0xFFFFull) * (u64)(u32)0x50u;
                                        Fn_710010DB70(t16, a3, a4, f0);
                                    }
                                }
                                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                                    u64 v19 = At<u64>(frame, 0x8);  // cold
                                    ((void (*)(u64))VtableEntry(v19, 0x8))(v19);  // cold
                                }
                            }
                        }
                    } else {
                        u32 v22 = At<u32>(v3, 0xC);
                        if (a2->mUnk00 == 0) {
                            if (a2->mUnk08 != 0) {
                                new (frame) Result(GuidSharedMap_Find(self, a2));
                                u64 v25 = At<u64>(frame, 0);
                                if (v25 != 0) {
                                    if (!((u32)(v22 + 1) == 0)) {
                                        u64 t22 = v25 + (u64)(u32)((u64)v22 & 0xFFFFull) * (u64)(u32)0x50u;
                                        Fn_710010DB70(t22, a3, a4, f0);
                                    }
                                }
                                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                                    u64 v27 = At<u64>(frame, 0x8);  // cold
                                    ((void (*)(u64))VtableEntry(v27, 0x8))(v27);  // cold
                                }
                            }
                        } else {
                            new (frame) Result(GuidSharedMap_Find(self, a2));
                            u64 v30 = At<u64>(frame, 0);
                            if (v30 != 0) {
                                if (!((u32)(v22 + 1) == 0)) {
                                    u64 t28 = v30 + (u64)(u32)((u64)v22 & 0xFFFFull) * (u64)(u32)0x50u;
                                    Fn_710010DB70(t28, a3, a4, f0);
                                }
                            }
                            if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                                u64 v32 = At<u64>(frame, 0x8);  // cold
                                ((void (*)(u64))VtableEntry(v32, 0x8))(v32);  // cold
                            }
                        }
                    }
                }
            }
            if ((s32)DROP_REF_COUNT(v4) <= 0) {
                ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
            }
            u64 v37 = At<u64>(l11, 0x8);
            if (v2 != (u8*)v37) {
                l11 = v37;
                continue;
            }
            break;
        }
    }
}
