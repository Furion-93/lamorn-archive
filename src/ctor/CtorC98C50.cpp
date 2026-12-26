// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void EntityBox(void*, void*, u64) __asm__("Fn_71001AAD50");
u64 GetState(void*) __asm__("Fn_7100EC74A8");
u64 TestBox1B51E0(void*, void*) __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");

struct ObjC98C50 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

void InitC98C50(ObjC98C50* self, u8* a1, u64 a2, u64 a3, u8* a4);

// 0x7100C98C50
void InitC98C50(ObjC98C50* self, u8* a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x50];
    if (((u32)self->mUnk30) != 0) {
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, At<u32>(a4, 0));
        if (ent0) {
            u64 v5 = At<u64>((u8*)((u64)ent0), 0x20);
            if (v5 != 0) {
                EntityBox((frame + 0x8), a1, v5);
                u64 v6 = At<u64>(a1, 0x6F0298);
                u64 v7 = At<u64>(a1, 0x6F02A0);
                if ((u32)(0xAu & (u32)~((u32)At<u8>((void*)v7, 0xF8))) == 0) {
                    if (At<u32>((void*)v7, 0xC4) != 0) {  // warm 300
                        u8* v10 = At<u8*>((void*)v7, 0x20);
                        if (v10 != 0) {
                            At<u64>(frame, 0x38) = v6;
                            At<u64>(frame, 0) = v7;
                            u8* r1 = (u8*)GetState(v10 + 0x68);
                            u8* v12 = At<u8*>(frame, 0);
                            u8* v13 = At<u8*>(frame, 0x38);
                            if (((u32)At<u8>(r1, 0x8)) == 0) {
                                u64 r2 = TestBox1B51E0(v13 + 0x18, (frame + 0x8));
                                if (!((((u32)r2 >> 0) & 1) == 0)) {
                                    At<f32>(a4, 0x4) = self->mUnk18 + At<f32>(a4, 0x4);
                                }
                            } else {
                                if (!(((((u32)At<u8>(v12, 0xF8)) >> 1) & 1) != 0)) {
                                    GetState(At<u8*>(v12, 0x20) + 0x68);
                                }
                                At<f32>(a4, 0x4) = self->mUnk18 + At<f32>(a4, 0x4);
                            }
                        } else {
                            u64 r4 = TestBox1B51E0((u8*)v6 + 0x18, (frame + 0x8));
                            if (!((((u32)r4 >> 0) & 1) == 0)) {
                                At<f32>(a4, 0x4) = self->mUnk18 + At<f32>(a4, 0x4);
                            }
                        }
                    } else {  // warm 300
                        At<u64>(frame, 0x38) = v6;
                        At<u64>(frame, 0) = v7;
                        u8* v23 = At<u8*>(frame, 0);
                        u8* v24 = At<u8*>(frame, 0x38);
                        if (((u32)At<u8>((void*)v7, 0xB8)) == 0) {
                            u64 r5 = TestBox1B51E0(v24 + 0x18, (frame + 0x8));
                            if (!((((u32)r5 >> 0) & 1) == 0)) {
                                At<f32>(a4, 0x4) = self->mUnk18 + At<f32>(a4, 0x4);
                            }
                        } else {
                            if (!(((((u32)At<u8>(v23, 0xF8)) >> 1) & 1) != 0)) {
                                GetState(At<u8*>(v23, 0x20) + 0x68);
                            }
                            At<f32>(a4, 0x4) = self->mUnk18 + At<f32>(a4, 0x4);
                        }
                    }
                } else {
                    u8* v31 = At<u8*>((void*)v7, 0x20);
                    if (v31 != 0) {
                        At<u64>(frame, 0x38) = v6;
                        At<u64>(frame, 0) = v7;
                        u8* r7 = (u8*)GetState(v31 + 0x68);
                        u8* v33 = At<u8*>(frame, 0);
                        u8* v34 = At<u8*>(frame, 0x38);
                        if (((u32)At<u8>(r7, 0x8)) == 0) {
                            u64 r8 = TestBox1B51E0(v34 + 0x18, (frame + 0x8));
                            if (!((((u32)r8 >> 0) & 1) == 0)) {
                                At<f32>(a4, 0x4) = self->mUnk18 + At<f32>(a4, 0x4);
                            }
                        } else {
                            if (!(((((u32)At<u8>(v33, 0xF8)) >> 1) & 1) != 0)) {
                                GetState(At<u8*>(v33, 0x20) + 0x68);
                            }
                            At<f32>(a4, 0x4) = self->mUnk18 + At<f32>(a4, 0x4);
                        }
                    } else {
                        u64 r10 = TestBox1B51E0((u8*)v6 + 0x18, (frame + 0x8));
                        if (!((((u32)r10 >> 0) & 1) == 0)) {
                            At<f32>(a4, 0x4) = self->mUnk18 + At<f32>(a4, 0x4);
                        }
                    }
                }
            }
        }
    }
}
