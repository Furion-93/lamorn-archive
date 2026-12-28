// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 ResolveTarget29C0D4(u64, u64, s32,
                        void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBFDBC4 {
    u8 mPad00[0x134];
    u32 mUnk134;  // 0x134
};

struct RetBFDBC4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetBFDBC4 InitBFDBC4(ObjBFDBC4* self, u64 a1);

// 0x7100BFDBC4
RetBFDBC4 InitBFDBC4(ObjBFDBC4* self, u64 a1) {  // hot
    alignas(16) u8 frame[0x30];
    RetBFDBC4 ret;
    EntityBase* entity = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk134, 0x931B692F);
    if (!entity) {
        ret.mUnk0C = 0;
    } else {
        u32 v6 = At<u32>(entity, 0x258);
        if (v6 >> 31 != 0) {
            ret.mUnk0C = 0;
        } else {
            u8* v7 = At<u8*>(entity, 0x30);
            if ((s32)(At<u32>(v7, 0x18)) <= (s32)v6) {
                ret.mUnk0C = 0;
            } else {
                u64 v9 = At<u64>(v7, 0x20);
                if (v9 == 0) {
                    ret.mUnk0C = 0;
                } else {
                    if (At<u8>(((u8*)((u64)(v9 + (u64)v6 * 0x1D8))), 0x1CF) == 0) {
                        ret.mUnk0C = 0;
                    } else {
                        RawMemcpy(frame, kIdentity, 0x30);
                        if ((((u32)(ResolveTarget29C0D4((u64)entity, a1, (u64)v6, frame)) >> 0) & 1) == 0) {
                            ret.mUnk0C = 0;
                        } else {
                            f32 v11 = At<f32>(frame, 0x8);  // count 1001
                            ret.mUnk0C = 1;
                            ret.mUnk00 = v11;
                            ret.mUnk04 = At<f32>(frame, 0x18);
                            ret.mUnk08 = At<f32>(frame, 0x28);
                        }
                    }
                }
            }
        }
    }
    return ret;
}
