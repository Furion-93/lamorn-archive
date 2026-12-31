// What all games of a save.bin share: the options of the game (control type, sticks, tutorials, ...) and what else it keeps beside the games.
// The file: crc and length of the rest (8 bytes), a head of 22 bytes, the last 6 of which tell the slots with a game, then what is shared, then the games.
#pragma once
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <string>

namespace port::saves {
constexpr size_t kSharedEnd = 0x4022;  // a file without a game ends here
constexpr uint32_t kSaveVersion = 0x35, kSaveSign = 0x55534534;

inline uint32_t SaveCrc(const std::string& file) {  // as the game counts it: not turned round at the end
    uint32_t crc = ~0u;
    for (size_t i = 8; i < file.size(); i++) {
        crc ^= (uint8_t)file[i];
        for (int k = 0; k < 8; k++) crc = crc >> 1 ^ (0xEDB88320u & (0u - (crc & 1)));
    }
    return crc;
}
// A save.bin with the shared part of `file` and no game; empty: that is none, or damaged, or of a version we do not know
inline std::string SharedOnly(std::string file) {
    uint32_t head[4];
    if (file.size() < kSharedEnd) return {};
    std::memcpy(head, file.data(), sizeof head);
    if (head[1] != file.size() - 8 || head[2] != kSaveVersion || head[3] != kSaveSign || head[0] != SaveCrc(file)) return {};
    file.resize(kSharedEnd);
    std::memset(file.data() + 0x10, 0, 4), std::memset(file.data() + 0x18, 0, 6);  // the slot of the last game; which slots have one
    head[1] = (uint32_t)file.size() - 8, std::memcpy(file.data(), head, sizeof head);
    head[0] = SaveCrc(file), std::memcpy(file.data(), head, 4);
    return file;
}
inline std::string ReadAll(const std::filesystem::path& path) {
    std::ifstream f(path, std::ios::binary);
    return {std::istreambuf_iterator<char>(f), {}};
}
inline bool WriteAll(const std::filesystem::path& path, const std::string& bytes) {
    std::ofstream f(path, std::ios::binary | std::ios::trunc);
    f.write(bytes.data(), (std::streamsize)bytes.size());
    return f.flush().good();
}
// For a mode with a folder of its own, at its start. `own`: its save.bin, left without a game; `taken`: what it took from the player's the last time.
// The player's options count whenever they are other ones than then; else those of the mode stay, which may have been changed in it
inline void TakeShared(const std::filesystem::path& player, const std::filesystem::path& own, const std::filesystem::path& taken) {
    const std::string theirs = SharedOnly(ReadAll(player)), before = ReadAll(taken);
    std::string mine = SharedOnly(ReadAll(own));
    if (mine.empty()) mine = SharedOnly(before);
    const std::string& now = !theirs.empty() && (mine.empty() || theirs != before) ? theirs : mine;
    std::error_code ec;
    if (now.empty()) return (void)std::filesystem::remove(own, ec);
    WriteAll(own, now);
    WriteAll(taken, theirs.empty() ? now : theirs);
}
}  // namespace port::saves
