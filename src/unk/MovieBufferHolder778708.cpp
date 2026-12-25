// Releases an owned heap object that holds a movie::Buffer at +0x10 (SDK class). Names are guesses.
#include "shapes/HeapFreeCold.h"

namespace movie {
class Buffer {
public:
    ~Buffer();
    u8 unk00[0x10];
};
}  // namespace movie

struct MovieBufferBox778708 {
    u8 unk00[0x10];
    movie::Buffer mBuffer;  // 0x10
};

struct MovieBufferHolder778708 {
    MovieBufferBox778708* mBox;

    void Reset();  // 0x7100778708
};

// 0x7100778708
void MovieBufferHolder778708::Reset() {
    MovieBufferBox778708* box = mBox;
    if (!box)
        return;  // hot
    mBox = nullptr;  // warm 10
    box->mBuffer.~Buffer();  // warm 10
    HeapFreeNonNull(box);  // warm 10
}
