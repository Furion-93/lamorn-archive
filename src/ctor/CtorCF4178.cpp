// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

extern u8 G_71013BE71C[] __asm__("g_71013BE71C") __attribute__((aligned(4)));
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 kZero3[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 gTargetState[] __asm__("g_7101A67700") __attribute__((aligned(8)));
u32 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjCF4178 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5B0];
    f32 mUnk5D8;  // 0x5D8
    f32 mUnk5DC;  // 0x5DC
    f32 mUnk5E0;  // 0x5E0
    u8 mUnk5E4;  // 0x5E4
    u8 mPad5E5[0x3];
    u64 mUnk5E8;  // 0x5E8
    u32 mUnk5F0;  // 0x5F0
};

void Fn_7100CF4178(ObjCF4178* self, u8* a1) __asm__("Fn_7100CF4178");

// the value as one register holds it: what is known about its bits is forgotten
template <class T>
static inline T Held(T value) {
    asm("" : "+r"(value));
    return value;
}

// where the world keeps the entity of an id; index, offset and slot each stay in a register of their own
static inline u64 EntityAt(u64 world, u32 id) {
    u64 index = Held(u32(id & 0x1FFFF));
    u64 offset = Held(u64(0x570160));
    return At<u64>(Held(world + (index << 4)) + offset, 0);
}

// 0x7100CF4178
void Fn_7100CF4178(ObjCF4178* self, u8* a1) {
    f32 value3;
    u64 entity;
    u64 value20;
    self->mUnk5E4 = 0;
    u8* copy = (u8*)kZero3;
    u64 first = At<u64>(copy, 0);
    u32 second = At<u32>(copy, 8);
    u8* inner = a1 + 0x38;
    self->mUnk5F0 = second;
    self->mUnk5E8 = first;
    u32 first2 = At<u32>(gTargetState, 0);
    u32 found = FindLinkedTarget0A6F8C(self, inner, first2);
    if (found != -1 && (entity = EntityAt((u64)a1, found)) != 0 &&
        At<u32>(entity, 0x18) == found && (At<u8>(entity, 0x1C) & 6) == 2 &&
        (value20 = At<u64>(entity, 0x20)) != 0) {
        u64 field20 = self->mUnk20;
        u64 value38 = At<u64>(field20, 0x38);
        u64 value382 = At<u64>(value20, 0x38);
        f32 value3C = At<f32>(value382, 0x3C);
        f32 value3C2 = At<f32>(value38, 0x3C);
        f32 made = 0.0f;
        f32 value44 = At<f32>(value38, 0x44);
        f32 made2 = value3C - value3C2;
        f32 value442 = At<f32>(value382, 0x44);
        f32 made3 = value442 - value44;
        f32 made4 = made2 * made2;
        f32 value2 = 0.0f;
        f32 inner2 = made3 * made3 + made4;
        if (inner2 > 0.0) {
            float32x2_t made5 = vdup_n_f32(1.0f);
            asm volatile("" : "+w"(made5));
            asm volatile("" : : : "memory");
            float32x2_t first3 = At<float32x2_t>(kRsqrtMin, 0);
            float32x2_t made6 = vset_lane_f32(inner2, made5, 0);
            float32x2_t part = made6;
            asm volatile("" : "+w"(part));
            float32x2_t made7 = vmax_f32(part, first3);
            float32x2_t made8 = vrsqrte_f32(made7);
            float32x2_t made9 = vmul_f32(made8, made8);
            float32x2_t made10 = vrsqrts_f32(made7, made9);
            float32x2_t made11 = vmul_f32(made8, made10);
            float32x2_t made12 = vmul_f32(made11, made11);
            float32x2_t made13 = vrsqrts_f32(made7, made12);
            float32x2_t made14 = vmul_f32(made11, made13);
            value2 = inner2 * vget_lane_f32(made14, 0);
        }
        f32 made15 = 1.0f;
        u32 constant = FloatBits(27.5f);
        f32 made16 = made15 / value2;
        f32 made17 = made16 * made2;
        f32 made18 = made16 * made;
        f32 made19 = made16 * made3;
        f32 made20 = __builtin_bit_cast(f32, constant);
        f32 made21 = made20 * made17;
        f32 part2 = made18;
        f32 made22 = made20 * part2;
        f32 made23 = made19 * made20;
        f32 value40 = At<f32>(value382, 0x40);
        u32 field5E4 = self->mUnk5E4;
        asm volatile("" : "+r"(field5E4));
        f32 inner3 = made21 + value3C;
        f32 inner4 = value40 + made22;
        f32 inner5 = value442 + made23;
        self->mUnk5D8 = inner3;
        self->mUnk5DC = inner4;
        asm volatile("" : : : "memory");
        self->mUnk5E0 = inner5;
        if (field5E4 == 0) {
            u32 constant2 = 1;
            self->mUnk5E4 = (u8)constant2;
        }
        f32 made24 = 12.5f;
        if (!(value2 <= made24)) {
            f32 first4 = At<f32>(G_71013BE71C, 0);
            value3 = value2 / first4;
        } else {
            f32 made25 = 10.0f;  // count 50
            f32 made26 = value2 / made25;  // count 50
            f32 made27 = made15 - made26;  // count 50
            value3 = made27 >= 0.0 ? made15 : made26;  // count 50
        }
        u32 constant3 = FloatBits(1.0f);
        At<f32>(self, 0x5E8) = value3;
        At<f32>(self, 0x5F0) = value3;
        At<u32>(self, 0x5EC) = constant3;
    }
}
