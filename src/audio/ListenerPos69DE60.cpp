// Stores a new listener position in the audio globals when the caller is active (+8 == 1) and raises
// the "moved" flag when it changed. Names are guesses.
#include "types.h"

struct Vec3_69DE60 {
    f32 x, y, z;
};

extern Vec3_69DE60 gListenerPos69DE60 __asm__("g_7101833080");  // 0x7101833080
extern u8 gListenerMoved69DE60 __asm__("g_7101850DDD");          // 0x7101850DDD

struct Listener69DE60 {
    u8 _00[8];
    s32 mActive;  // 0x08
};

void SetListenerPos69DE60(const Listener69DE60* self, const Vec3_69DE60* pos);  // 0x710069DE60

// 0x710069DE60
void SetListenerPos69DE60(const Listener69DE60* self, const Vec3_69DE60* pos) {  // hot
    if (self->mActive != 1)
        return;
    bool moved;  // count 5
    if (gListenerPos69DE60.x == pos->x &&  // count 5
        gListenerPos69DE60.y == pos->y && gListenerPos69DE60.z == pos->z) {  // count 1
        moved = false;  // count 1
    } else {
        gListenerPos69DE60 = *pos;  // count 4
        moved = true;  // count 4
    }
    gListenerMoved69DE60 = moved;  // count 5
}
