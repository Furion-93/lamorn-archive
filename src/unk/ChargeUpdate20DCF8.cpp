// The player's gun after each shot: shots of the power beam and the control beam heat it. That the value is a heat is a
// guess: it rises by the same amount with each shot and has a limit and a mark on the way there.
#include "game/PlayerGun.h"
#include "math/MinMax.h"

// the states that the gun fires with a shot; 0x710020CDB8 takes the second when the player has the control beam
extern u32 gStatePowerBeamShot __asm__("g_71019E996C");    // 0x71019E996C
extern u32 gStateControlBeamShot __asm__("g_71019E99C4");  // 0x71019E99C4

// 0x710020DCF8
void PlayerGun::OnShot(const u32* shot) {  // hot
    mUnk1D4 = 0;
    mUnk22D = true;
    if ((*shot == gStatePowerBeamShot) | (*shot == gStateControlBeamShot)) {
        mUnk1DC = 0;
        PlayerGunProps* props = mProps;
        f32 perShot = props->mHeatPerShot;
        f32 max = props->mMaxHeat;
        f32 old = mHeat;
        f32 mark = props->mHeatIsUp;
        f32 heat = perShot + old;
        heat = Min(heat, max);
        mHeat = heat;
        if (old < mark) {
            if (heat >= mark)  // warm 10
                mIsHeatUp = true;  // cold
        }
    }
    mLastShot = *shot;
}
