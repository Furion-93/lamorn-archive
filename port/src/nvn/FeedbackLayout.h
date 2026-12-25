// Which outputs transform feedback stores where. NVN's compiler puts that into the control section of the last stage
// before the rasterizer; how is not documented and was not seen yet. The hardware takes, per buffer, a stride and up to
// 128 bytes, one per stored word: the output's address / 4 (position 0x1C..0x1F, generic output n 0x20 + 4n).
// FindFeedbackLayout looks for these four tables as they are; Notes() describes whatever else looks like one.
#pragma once
#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace port::nvn {

struct FeedbackLayout {
    static constexpr int kBuffers = 4;
    static constexpr uint8_t kSkip = 0xFF;    // a word of the vertex that is not written
    std::vector<uint8_t> words[kBuffers];     // output word (address / 4) or kSkip; empty: buffer not used
    uint32_t stride[kBuffers] = {};           // bytes per vertex
    int offset = -1;                          // of the tables in the control section, -1: not found
    int strideOffset = -1;                    // of the strides, -1: not found, taken as tight
    bool Found() const { return offset >= 0; }
    uint32_t Used() const {                   // bit per buffer
        uint32_t m = 0;
        for (int b = 0; b < kBuffers; b++) m |= (uint32_t)!words[b].empty() << b;
        return m;
    }
};

// outputs: bit per generic output the stage writes
FeedbackLayout FindFeedbackLayout(const uint8_t* control, size_t size, uint32_t outputs);
// For the log: the layout, or every row of at least three different output words (8, 16 or 32 bits wide)
std::string DescribeFeedback(const FeedbackLayout& layout, const uint8_t* control, size_t size, uint32_t outputs);

}  // namespace port::nvn
