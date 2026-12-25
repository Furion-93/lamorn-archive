// Destructor of an object that holds six LocalArrays with inline storage. Names are guesses.
#include "util/LocalArrayRelease.h"

namespace b5 {

struct Object323B10 {
    u8 unk00[0x10];
    LocalArrayN<u8, 0x10> m10;  // 0x10
    LocalArrayN<u8, 0x18> m40;  // 0x40
    LocalArrayN<u8, 0x10> m78;  // 0x78
    LocalArrayN<u8, 0x18> mA8;  // 0xA8
    LocalArrayN<u8, 0x10> mE0;  // 0xE0
    LocalArray<u8> m110;        // 0x110

    ~Object323B10();  // 0x7100323B10
};
static_assert(offsetof(Object323B10, m110) == 0x110);

// 0x7100323B10
Object323B10::~Object323B10() {
    ReleaseLocalArray(m110);
    ReleaseLocalArray(mE0);
    ReleaseLocalArray(mA8);
    ReleaseLocalArray(m78);
    ReleaseLocalArray(m40);
    ReleaseLocalArray(m10);
}

}  // namespace b5
