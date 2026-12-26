// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71000496C0(void*) __asm__("Fn_71000496C0");
Result Fn_7100340B20(u32) __asm__("Fn_7100340B20");

struct Obj340854 {
    u8 mPad00[0x90];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x17C];
    f32 mUnk22C;  // 0x22C
    u8 mPad230[0x4];
    u32 mUnk234;  // 0x234
    u8 mPad238[0x8];
    u64 mUnk240;  // 0x240
    void* mUnk248;  // 0x248
    u8 mPad250[0xC3];
    u8 mUnk313;  // 0x313
};

void Fn_7100340854(Obj340854* self) __asm__("Fn_7100340854");

// 0x7100340854
void Fn_7100340854(Obj340854* self) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 v0 = self->mUnk90;
    u8* v1 = (u8*)self->mUnkA8;
    if (v0 != 0 && v1 != 0) {
        u64 v2 = At<u64>(v1, 0x50);
        u8* v3 = At<u8*>(v2, 0);
        u64 v4 = At<u64>(v3, 0x68);
        u64 r0 = ((u64 (*)(u64, u32))v4)(v2, 0x12);
        u32 m1;
        if ((((u32)r0 >> 0) & 1) != 0) {
            f32 v5 = self->mUnk22C;  // warm 300
            u32 v6 = self->mUnk313;  // warm 300
            m1 = (v6 & 0xFFFFFFFDu) | ((v5 >= 0.0f) << 1);  // warm 300
        } else {
            u32 v7 = self->mUnk313;
            m1 = v7 & 0xFFFFFFFDu;
        }
        self->mUnk313 = (u8)m1;
        u64 v8 = At<u64>(v1, 0x50);
        u8* v9 = At<u8*>(v8, 0);
        u64 v10 = At<u64>(v9, 0x20);
        u64 r1 = ((u64 (*)(u64))v10)(v8);
        u64 m8;
        if ((u32)r1 == 0) {
            m8 = 0x100000402;
        } else {
            u64 m5;
            u64 l0 = 0;
            for (;;) {
                u64 v11 = At<u64>(v1, 0x50);
                u8* v12 = At<u8*>(v11, 0);
                u64 v13 = At<u64>(v12, 0x30);
                u8* r2 = (u8*)(((u64 (*)(u64, u64))v13)(v11, (u64)(u32)l0));
                u32 v14 = At<u8>(r2, 0x29);
                if (((v14 >> 4) & 1) != 0) {
                    u32 v15 = self->mUnk313;  // warm 1
                    if ((u32)(v15 & 6) == 0) {  // warm 1
                        m5 = 0x100000401;  // warm 1
                        break;
                    }
                    m5 = 0x100000402;  // warm 1
                    break;
                }
                u64 v16 = At<u64>(v1, 0x50);
                u32 t4 = (u32)l0 + 1;
                u8* v17 = At<u8*>(v16, 0);
                u64 v18 = At<u64>(v17, 0x20);
                u64 r3 = ((u64 (*)(u64))v18)(v16);
                if (t4 < (u32)r3) {
                    l0 = (u64)t4;
                    continue;
                }
                m5 = 0x100000402;
                break;
            }
            m8 = m5;
        }
        At<u64>(self, 0x234) = m8;
        ReleaseRefAtWarm1((u8*)self + 0x248);
        self->mUnk240 = 0;
        self->mUnk248 = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u32 v23 = self->mUnk313;
        u32 v24 = self->mUnk234;
        if (((v23 >> 1) & 1) != 0) {
            f32 v25 = self->mUnk22C;
            if (v25 >= 0.0f) {
                At<void*>(loc10, 0) = (u8*)self + 0x224;  // warm 1
                At<u64>(loc10, 0x8) = 1;  // warm 1
                new (loc0) Result(Fn_71000496C0(loc10));  // warm 1
                u64 v26 = self->mUnk240;  // warm 1
                u64 v27 = At<u64>(loc0, 0);  // warm 1
                if (v26 != v27) {  // warm 1
                    u64 v28 = At<u64>(self, 0x248);  // warm 1
                    if ((s32)DROP_REF_COUNT(v28) <= 0) {  // warm 1
                        u64 v29 = At<u64>(self, 0x248);  // warm 1
                        u8* v30 = At<u8*>(v29, 0);  // warm 1
                        u64 v31 = At<u64>(v30, 0x8);  // warm 1
                        ((void (*)(u64))v31)(v29);  // warm 1
                    }
                    u64 v32 = At<u64>(loc0, 0);  // warm 1
                    u64 v33 = At<u64>(loc0, 0x8);  // warm 1
                    self->mUnk240 = v32;  // warm 1
                    At<u64>(self, 0x248) = v33;  // warm 1
                    At<u64>(loc0, 0) = 0;  // warm 1
                    At<void*>(loc0, 0x8) = kEmptyOwner;  // warm 1
                    ADD_REF_COUNT(kEmptyOwner);  // warm 1
                }
                u64 v34 = At<u64>(loc0, 0x8);  // warm 1
                if ((s32)DROP_REF_COUNT(v34) <= 0) {  // warm 1
                    u64 v35 = At<u64>(loc0, 0x8);  // warm 1
                    u8* v36 = At<u8*>(v35, 0);  // warm 1
                    u64 v37 = At<u64>(v36, 0x8);  // warm 1
                    ((void (*)(u64))v37)(v35);  // warm 1
                }
            } else {
                if (v24 != 0x402u) {
                    new (loc10) Result(Fn_7100340B20(0));
                    u64 v38 = self->mUnk240;
                    u64 v39 = At<u64>(loc10, 0);
                    if (v38 != v39) {
                        ReleaseRefAtWarm1((u8*)self + 0x248);
                        u64 v44 = At<u64>(loc10, 0);
                        u64 v45 = At<u64>(loc10, 0x8);
                        self->mUnk240 = v44;
                        At<u64>(self, 0x248) = v45;
                        At<u64>(loc10, 0) = 0;
                        At<void*>(loc10, 0x8) = kEmptyOwner;
                        ADD_REF_COUNT(kEmptyOwner);
                    }
                    ReleaseRefAtWarm1((u8*)loc10 + 0x8);
                }
            }
        } else {
            if (v24 != 0x402u) {
                f32 v50 = self->mUnk22C;
                if (v50 >= 0.0f) {
                    At<void*>(loc10, 0) = (u8*)self + 0x224;  // warm 1
                    At<u64>(loc10, 0x8) = 1;  // warm 1
                    new (loc0) Result(Fn_71000496C0(loc10));  // warm 1
                    u8* v51 = (u8*)self->mUnk240;  // warm 1
                    u8* v52 = At<u8*>(loc0, 0);  // warm 1
                    if (v52 != v51) {  // warm 1
                        u64 v53 = At<u64>(self, 0x248);  // warm 1
                        if ((s32)DROP_REF_COUNT(v53) <= 0) {  // warm 1
                            u64 v54 = At<u64>(self, 0x248);  // warm 1
                            u8* v55 = At<u8*>(v54, 0);  // warm 1
                            u64 v56 = At<u64>(v55, 0x8);  // warm 1
                            ((void (*)(u64))v56)(v54);  // warm 1
                        }
                        u64 v57 = At<u64>(loc0, 0);  // warm 1
                        u64 v58 = At<u64>(loc0, 0x8);  // warm 1
                        self->mUnk240 = v57;  // warm 1
                        At<u64>(self, 0x248) = v58;  // warm 1
                        At<u64>(loc0, 0) = 0;  // warm 1
                        At<void*>(loc0, 0x8) = kEmptyOwner;  // warm 1
                        ADD_REF_COUNT(kEmptyOwner);  // warm 1
                    }
                    u64 v59 = At<u64>(loc0, 0x8);  // warm 1
                    if ((s32)DROP_REF_COUNT(v59) <= 0) {  // warm 1
                        u64 v60 = At<u64>(loc0, 0x8);  // warm 1
                        u8* v61 = At<u8*>(v60, 0);  // warm 1
                        u64 v62 = At<u64>(v61, 0x8);  // warm 1
                        ((void (*)(u64))v62)(v60);  // warm 1
                    }
                } else {
                    if (v24 != 0x402u) {
                        new (loc10) Result(Fn_7100340B20(0));
                        u64 v63 = self->mUnk240;
                        u64 v64 = At<u64>(loc10, 0);
                        if (v63 != v64) {
                            ReleaseRefAtWarm1((u8*)self + 0x248);
                            u64 v69 = At<u64>(loc10, 0);
                            u64 v70 = At<u64>(loc10, 0x8);
                            self->mUnk240 = v69;
                            At<u64>(self, 0x248) = v70;
                            At<u64>(loc10, 0) = 0;
                            At<void*>(loc10, 0x8) = kEmptyOwner;
                            ADD_REF_COUNT(kEmptyOwner);
                        }
                        ReleaseRefAtWarm1((u8*)loc10 + 0x8);
                    }
                }
            }
        }
    }
}
