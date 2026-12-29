// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_71007E64EC(f32, f32) __asm__("Fn_71007E64EC");
u64 DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
void MotionOwner269CF0_ResetMotion(void*) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");
u64 Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");

struct Obj11310AC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

void Init11310AC(Obj11310AC* self, u64 a1, u8* a2);

// 0x71011310AC
void Init11310AC(Obj11310AC* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    f32 value3;
    f32 value = At<f32>(a2, 0x24);
    if (!(value <= 0.0)) {
        f32 value2 = At<f32>(a2, 0xE8);
        if (!(value2 >= 0.0)) {
            u64 item = self->mUnk08;
            if (At<u8>(item, 0x14) != 0) {
                u8* inner = a2 + 0x10;
                At<u32>(loc4, 4) = 0;
                At<f32>(loc4, 0) = At<f32>(a2, 0x84);
                At<f32>(loc4, 8) = At<f32>(a2, 0x8C);
                MotionOwner269CF0_ResetMotion(a2);
                DirtyVecHolder53E3D4_SetVec(inner, loc4);
                value2 = At<f32>(a2, 0xE8);
                value = At<f32>(a2, 0x24);
                item = self->mUnk08;
            }
            u32 second = At<u32>(item, 8);
            f32 made = (-value2) / value;
            if (second != 1) {
                if (second == 0) {
                    value = Fn_71007E64EC(At<f32>(item, 0xC), made);
                    value3 = At<f32>(a2, 0x24);
                    f32 made2 = value * value3;
                    f32 made3 = 0.0f;
                    f32 made4 = made2 * made3;
                    At<f32>(loc4, 0) = made4;
                    At<f32>(loc4, 4) = made2;
                    At<f32>(loc4, 8) = made4;
                    Mover7273B8_AddOffset(a2 + 0x10, loc4);
                }
            } else {
                value3 = made * At<f32>(item, 0x10);
                f32 made5 = value * value3;
                f32 made6 = 0.0f;
                f32 made7 = made5 * made6;
                At<f32>(loc4, 0) = made7;
                At<f32>(loc4, 4) = made5;
                At<f32>(loc4, 8) = made7;
                Mover7273B8_AddOffset(a2 + 0x10, loc4);
            }
        }
    }
}
