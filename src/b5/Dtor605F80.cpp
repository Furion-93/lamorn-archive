// Destructor of an object made of four strings. Names are guesses.
#include "util/String.h"

namespace b5 {

struct Dtor605F80 {
    String mUnk00;  // 0x00
    String mUnk18;  // 0x18
    String mUnk30;  // 0x30
    String mUnk48;  // 0x48

    ~Dtor605F80();  // 0x7100605F80
};

// 0x7100605F80
[[gnu::cold]] Dtor605F80::~Dtor605F80() {  // hot
}  // inline ~String ~String ~String ~String

}  // namespace b5
