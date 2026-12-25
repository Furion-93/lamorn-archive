// Sorts an nn::Result (description in bits 9-21) into the game's error categories. Names are
// guesses; 7 is the generic category.
#include "types.h"

u32 GetResultCategory(u32 result);  // 0x71002263C0

// 0x71002263C0
u32 GetResultCategory(u32 result) {
    if (result == 0)
        return 0;
    switch (result >> 9 & 0x1FFF) {
    case 1:
        return 15;
    case 2:
        return 6;
    case 7:
        return 17;
    case 8:
        return 16;
    case 13:
        return 18;
    case 30:
    case 31:
    case 33:
        return 12;
    case 50:
        return 19;
    case 60:
    case 70:
        return 6;
    case 1001:
    case 1002:
        return 15;
    case 1004:
        return 18;
    case 2000:
    case 2500:
    case 2530:
    case 2629:
        return 1;
    case 3001:
    case 3002:
    case 3006:
        return 19;
    case 3003:
        return 6;
    case 3004:
        return 17;
    case 3005:
        return 1;
    case 3200:
        return 13;
    case 3500:
        return 1;
    case 4000:
    case 4241:
    case 4242:
    case 4243:
    case 4244:
    case 4245:
    case 4441:
    case 4442:
    case 4443:
    case 4444:
        return 4;
    case 4445:
        return 10;
    case 4701:
    case 4702:
    case 4703:
    case 4704:
        return 4;
    case 4705:
        return 10;
    case 4781:
        return 4;
    case 5000:
        return 18;
    default:
        return 7;
    }
}
