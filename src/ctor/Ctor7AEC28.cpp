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

extern u8 Vtable_71017BF900[] __asm__("g_71017BF900");
u64 Fn_71007AEE1C(u64, void*, void*, u64, void*) __asm__("Fn_71007AEE1C");
u64 Fn_71007AEF7C(u64, void*) __asm__("Fn_71007AEF7C");
Result SelectedShared7AEDC8(u64) __asm__("_Z20SelectedShared7AEDC8P11Owner7AEDC8");

struct Obj7AEC28 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u64 Fn_71007AEC28(Obj7AEC28* self, u8* a1) __asm__("Fn_71007AEC28");

// 0x71007AEC28
u64 Fn_71007AEC28(Obj7AEC28* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnk134;
    u64 m25;
    if ((u32)(v0 + 1) == 0) {
        m25 = (u64)self;
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        u64 m24;
        if (v1 == 0) {
            m24 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m23;
            if (v2 != v0) {
                m23 = (u64)self;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m22;
                if (t3 != 2) {
                    m22 = (u64)self;
                } else {
                    u8* v4 = At<u8*>(v1, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
                    u64 m21;
                    if ((u32)r0 != 0x931B692Fu) {
                        m21 = r0;
                    } else {
                        new (frame + 0x50) Result(SelectedShared7AEDC8(v1));
                        u64 v6 = At<u64>(frame, 0x50);
                        u64 m17;
                        if (v6 == 0) {
                            m17 = v6;
                        } else {
                            u8* v7 = At<u8*>(v6, 0);
                            u64 v8 = self->mUnk20;
                            u64 r2 = ((u64 (*)(u64, void*, u64, u64))At<u64>(v7, 0x18))(v6, a1, v8, 0);
                            u64 m15;
                            if ((((u32)r2 >> 0) & 1) == 0) {
                                m15 = r2;
                            } else {
                                u64 r3 = Fn_71007AEF7C(self->mUnk20, a1);
                                u64 m13;
                                if (r3 == 0) {
                                    m13 = r3;
                                } else {
                                    u32 v11 = At<u32>(v1, 0x27C);
                                    void* m10;
                                    if ((u32)(v11 + 1) == 0) {
                                        m10 = frame + 0x48;  // cold
                                    } else {
                                        u64 t4 = (u64)v11 & 0x1FFFFull;
                                        u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                                        u8* v12 = At<u8*>(t6, 0);
                                        void* m8;
                                        if (v12 == 0) {
                                            m8 = frame + 0x48;  // cold
                                        } else {
                                            u32 v13 = At<u32>(v12, 0x18);
                                            void* m6;
                                            if (v13 != v11) {
                                                m6 = frame + 0x48;  // cold
                                            } else {
                                                u32 t7 = At<u8>(v12, 0x1C) & 6;
                                                void* m3;
                                                if (t7 != 2) {
                                                    m3 = frame + 0x48;  // cold
                                                } else {
                                                    u64 v15 = At<u64>(v12, 0x20);
                                                    void* m1;
                                                    if (v15 != 0) {
                                                        At<u8>(frame, 0x48) = 1;  // cold
                                                        At<void*>(frame, 0) = Vtable_71017BF900;  // cold
                                                        At<u64>(frame, 0x8) = v15;  // cold
                                                        m1 = frame + 0x40;  // cold
                                                    } else {
                                                        m1 = frame + 0x48;
                                                    }
                                                    m3 = m1;
                                                }
                                                m6 = m3;
                                            }
                                            m8 = m6;
                                        }
                                        m10 = m8;
                                    }
                                    At<u8>(m10, 0) = 0;
                                    u64 r4 = Fn_71007AEE1C(r3, a1, frame + 0x50, 1, frame);
                                    u32 v16 = At<u8>(frame, 0x48);
                                    u64 m11;
                                    if (v16 == 0) {
                                        m11 = r4;
                                    } else {
                                        u64 r5 = ((u64 (*)(void*))VtableEntry(frame, 0))(frame);
                                        m11 = r5;
                                    }
                                    m13 = m11;
                                }
                                m15 = m13;
                            }
                            m17 = m15;
                        }
                        u32 m19 = DROP_REF_COUNT(At<u64>(frame, 0x58));
                        u64 m20;
                        if ((s32)m19 <= 0) {
                            u64 v20 = At<u64>(frame, 0x58);  // warm 1
                            u64 r6 = ((u64 (*)(u64))VtableEntry(v20, 0x8))(v20);  // warm 1
                            m20 = r6;  // warm 1
                        } else {
                            m20 = m17;
                        }
                        m21 = m20;
                    }
                    m22 = m21;
                }
                m23 = m22;
            }
            m24 = m23;
        }
        m25 = m24;
    }
    return m25;
}
