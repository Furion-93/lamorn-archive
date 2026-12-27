// Sets the listener position of the audio system while the caller is active, and the flag that says whether it moved.
// Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

extern Vec3 gListenerPos __asm__("g_7101833080");  // 0x7101833080
extern u8 gListenerMoved __asm__("g_7101850DDD");          // 0x7101850DDD

struct Listener {
    u8 _00[8];
    s32 mActive;  // 0x08
};

void SetListenerPos(const Listener* self, const Vec3* pos)
    __asm__("_Z20SetListenerPos69DE60PK14Listener69DE60PK11Vec3_69DE60");  // 0x710069DE60

// 0x710069DE60
void SetListenerPos(const Listener* self, const Vec3* pos) {  // hot
    if (self->mActive != 1)
        return;
    bool moved;  // count 5
    if (gListenerPos.x == pos->x &&  // count 5
        gListenerPos.y == pos->y && gListenerPos.z == pos->z) {  // count 1
        moved = false;  // count 1
    } else {
        gListenerPos = *pos;  // count 4
        moved = true;  // count 4
    }
    gListenerMoved = moved;  // count 5
}
