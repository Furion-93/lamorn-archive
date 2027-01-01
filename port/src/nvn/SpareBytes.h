// Copies of the game's memory that live for an image or two (what a draw's storage buffers held: NvnGl.cpp BuildGmem). Dozens of 64 KB and more
// per image: giving them back to the system each time cost the drawing thread up to a tenth of its work, so their memory is used again.
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

namespace port::nvn::spare {

using Bytes = std::shared_ptr<std::vector<uint8_t>>;
// A copy of [from, from + size). Its memory comes back when the last owner lets go, on any thread
Bytes CopyOf(const uint8_t* from, size_t size);
size_t Idle();  // bytes that wait for their next use, at most `MostIdle`
size_t MostIdle();

}  // namespace port::nvn::spare
