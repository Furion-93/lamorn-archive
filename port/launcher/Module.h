// The game's data comes from the player's own dump: the program holds none of it (tools/x86link.py leaves the bytes
// of the block mp4x_image zero and keeps only the pointers it rewrote), and this fills them in at the start.
#pragma once
#include <cstdint>
#include <filesystem>
#include <string>
#include <vector>

namespace launcher {

// tools/x86link.py module_lines(): what the block has to hold
struct ModuleInfo {
    uint32_t start;         // the block's module offset (.rodata)
    uint32_t size;          // bytes that come from the file; .bss follows
    uint32_t keepCount;     // 8-byte words the link filled in: offsets in the block, ascending
    uint32_t reserved;
    uint8_t sha256[32];     // of the original's bytes [start, start + size)
};

void Sha256(const uint8_t* data, size_t size, uint8_t out[32]);
// one LZ4 block; false unless it gives exactly dstSize bytes
bool Lz4Block(const uint8_t* src, size_t srcSize, uint8_t* dst, size_t dstSize);

enum class Fit { Right, NotMain, OtherVersion, Damaged, Unreadable };
// MP4X_CHECK=1: the program only looks at MP4_MAIN and ends with 0 or kCheckExit + Fit (the setup asks it that way)
constexpr int kCheckExit = 20;
// "Restart Now" in the game's menu: the launcher (MP4X_LAUNCHER=1) starts the program again when it ends with this
constexpr int kRestartExit = 86;

// Fills the block from an NSO file; it is only written when all is right.
Fit FillImage(const std::vector<uint8_t>& nso, const ModuleInfo& info, const uint32_t* keep, uint8_t* image);

// Where the game's main may be, in order: `chosen` (MP4_MAIN: the file or its folder) alone when it is set (or the dump's), else next to
// the program, next to the RomFS (a dump has exefs/ and romfs/), and orig/main.nso of the repository it was built in.
std::vector<std::filesystem::path> ModulePlaces(const std::string& chosen, const std::string& romfs,
                                                const std::filesystem::path& programFolder);
// The first of them that fits fills the block. Returns the text for the player, empty = done; `fit`: of the last one tried.
std::string LoadModule(const std::vector<std::filesystem::path>& places, const ModuleInfo& info, const uint32_t* keep,
                       uint8_t* image, Fit* fit = nullptr);

}  // namespace launcher
