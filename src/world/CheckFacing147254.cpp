// Checks whether the object a handle names (the handle of the link at +0x188 or +0x190, else the own
// one at +8) still lines up with this one: the offset to it (stored at +0x124) must be shorter than
// 10, the values at +0x394 / +0x108 closer than 5 degrees (in radians), and both axis pairs nearly
// parallel (signed squared cosine above 0.97). When disabled or any test fails, the world's value at
// 0x6F0924 is copied to +0x130. Names are guesses.
#include "types.h"

extern const f32 kAngleLimit147254 __asm__("g_71013BE798");  // 0x71013BE798, 0.0872665 (5 degrees)
extern const f32 kCosSqLimit147254 __asm__("g_71013BE4DC");  // 0x71013BE4DC, 0.9698474

struct Link147254 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

struct World147254 {
    u8 _000000[0x570160];
    struct {
        u8* mObject;
        u64 _08;
    } mSlots[0x20000];  // 0x570160
};

struct Self147254 {
    u8 _000[8];
    u32 mHandle;  // 0x08
    u8 _00C[0x120 - 0xC];
    u8 mEnabled;  // 0x120
    u8 _121[3];
    f32 mOffset[3];  // 0x124
    u32 mValue;      // 0x130
    u8 _134[0x188 - 0x134];
    Link147254* mLinkA;  // 0x188
    Link147254* mLinkB;  // 0x190
};

static inline f32 F147254(const void* p, u32 off) { return *(const f32*)((const u8*)p + off); }

void CheckFacing147254(Self147254* self, World147254* world) __asm__("fn_7100147254");

// 0x7100147254
void CheckFacing147254(Self147254* self, World147254* world) {
    if (self->mEnabled) {
        const u32* hp;
        if (self->mLinkA)
            hp = &self->mLinkA->mHandle;
        else
            hp = self->mLinkB ? &self->mLinkB->mHandle : &self->mHandle;
        const u8* o = world->mSlots[*hp & 0x1FFFF].mObject;
        f32 dx = F147254(o, 0x370) - F147254(self, 0xE4);
        f32 dy = F147254(o, 0x380) - F147254(self, 0xF4);
        f32 dz = F147254(o, 0x390) - F147254(self, 0x104);
        self->mOffset[0] = dx;
        self->mOffset[1] = dy;
        self->mOffset[2] = dz;
        if (!(__builtin_fabsf(F147254(o, 0x394) - F147254(self, 0x108)) >= kAngleLimit147254) &&
            !(dx * dx + dy * dy + dz * dz >= 100.0f)) {
            f32 k = kCosSqLimit147254;
            f32 oy = F147254(o, 0x37C), sy = F147254(self, 0xF0);
            f32 a = F147254(o, 0x36C) * F147254(self, 0xE0) + oy * sy + F147254(o, 0x38C) * F147254(self, 0x100);
            f32 sa = a >= 0.0f ? a * a : -(a * a);
            f32 lo = F147254(o, 0x36C) * F147254(o, 0x36C) + oy * oy + F147254(o, 0x38C) * F147254(o, 0x38C);
            f32 ls = F147254(self, 0xE0) * F147254(self, 0xE0) + sy * sy + F147254(self, 0x100) * F147254(self, 0x100);
            if (!(sa <= lo * k * ls)) {
                f32 by = F147254(o, 0x378), ty = F147254(self, 0xEC);
                f32 b = F147254(o, 0x368) * F147254(self, 0xDC) + by * ty + F147254(o, 0x388) * F147254(self, 0xFC);
                f32 lb = F147254(o, 0x368) * F147254(o, 0x368) + by * by + F147254(o, 0x388) * F147254(o, 0x388);
                f32 lt = F147254(self, 0xDC) * F147254(self, 0xDC) + ty * ty + F147254(self, 0xFC) * F147254(self, 0xFC);
                f32 sb = b >= 0.0f ? b * b : -(b * b);
                if (!(sb <= lb * k * lt))
                    return;
            }
        }
    }
    self->mValue = *(const u32*)((const u8*)world + 0x6F0924);
}
