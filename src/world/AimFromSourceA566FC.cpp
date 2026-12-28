// Makes a ray from the camera of the main view straight ahead. What it is for is not known. Names are guesses.
#include "camera/View.h"
#include "game/EntityWorld.h"

struct HashedObject;
struct HandleSource {
    HashedObject* Resolve(EntityWorld* world) const
        __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");  // 0x7100120764
};
u64 GetDirector(const MainView* view) __asm__("Fn_71005DD790");  // 0x71005DD790

struct CameraRay {
    u8 _00[0x1C];
    volatile f32 mOrigin[3];     // 0x1C
    volatile f32 mDirection[3];  // 0x28
    u8 _34[0x10];
    u32 mMode;  // 0x44
    u8 _48[0xC4];
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    u8 _114[4];
    u8 mUnk118;  // 0x118
    u8 mUnk119;  // 0x119
};

void SetRayFromCamera(CameraRay* ray,
                      EntityWorld* world) __asm__("_Z19AimFromSourceA566FCP9AimA566FCP11ObjectTable");  // 0x7100A566FC

// 0x7100A566FC
void SetRayFromCamera(CameraRay* ray, EntityWorld* world) {
    const HandleSource* director = (const HandleSource*)GetDirector(MainViewOf(world));
    HashedObject* camera = director->Resolve(world);
    const Matrix34* m = (const Matrix34*)((CameraEntity*)camera)->mTransform;
    f32 forwardX = m->m[0][2], x = m->m[0][3];
    f32 forwardY = m->m[1][2], y = m->m[1][3];
    f32 forwardZ = m->m[2][2], z = m->m[2][3];
    ray->mMode = 1;
    ray->mUnk10C = 0.0f;
    ray->mUnk110 = -1.0f;
    ray->mUnk118 = 0;
    ray->mUnk119 = 1;
    ray->mOrigin[0] = x;
    ray->mOrigin[1] = y;
    ray->mOrigin[2] = z;
    ray->mDirection[0] = forwardX;
    ray->mDirection[1] = forwardY;
    ray->mDirection[2] = forwardZ;
}
