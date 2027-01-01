// The light of the boss rush's rest room (launcher/BossRush.cpp): all of the room towards one colour, and a door that glows in another. Part of NvnGl.cpp, inside gl.
// The room has no lamps to turn, its light is baked into the textures. So the finished picture of the world is coloured, with its depth for the
// places, before the displays are drawn.

// The picture so far, for a pass that reads it and writes it anew
struct Before {
    GLuint copy = 0;
    GLenum format = 0;
    int w = 0, h = 0;
    port::Rect at;  // where it lies in the target
    // false: none, the log says so
    bool Take(GpuState& g, const char* key, const char* problem) {
        GlTexture* const t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
        if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || t->format.compressed || !glr.CopyImageSubData || !(g.viewportsSet & 1))
            return port::LogOnce(key, "gl: %s", problem), false;
        const float* const v = g.viewports[0];
        at = {std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
        at.w = std::min((int)v[2], t->desc.width - at.x), at.h = std::min((int)v[3], t->desc.height - at.y);
        if (at.w < 64 || at.h < 64) return false;
        if (w != at.w || h != at.h || format != t->format.internal) {
            if (copy) glf.DeleteTextures(1, &copy);
            glf.CreateTextures(GL_TEXTURE_2D, 1, &copy);
            glf.TextureStorage2D(copy, 1, t->format.internal, at.w, at.h);
            format = t->format.internal, w = at.w, h = at.h;
        }
        glf.CopyImageSubData(t->id, GL_TEXTURE_2D, 0, at.x, at.y, 0, copy, GL_TEXTURE_2D, 0, 0, 0, 0, at.w, at.h, 1);
        InvalidateState();
        PassState();
        glf.Disable(GL_SCISSOR_TEST);
        glf.Disable(GL_FRAMEBUFFER_SRGB);
        return true;
    }
};
#include "SoftPass.inc"
PassShader kMood{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(binding = 2) uniform sampler2D earlier;  // the last picture before a cut
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 10) uniform float ex; layout(location = 11) uniform float ey; layout(location = 12) uniform float ez;
layout(location = 13) uniform float depthA; layout(location = 14) uniform float depthB; layout(location = 15) uniform float partX;
layout(location = 16) uniform float partY; layout(location = 17) uniform float roomR; layout(location = 18) uniform float roomG;
layout(location = 19) uniform float roomB; layout(location = 20) uniform float roomPart; layout(location = 21) uniform float doorR;
layout(location = 22) uniform float doorG; layout(location = 23) uniform float doorB; layout(location = 24) uniform float reach;
layout(location = 25) uniform float halfX; layout(location = 26) uniform float halfY; layout(location = 27) uniform float halfZ;
layout(location = 28) uniform float night; layout(location = 29) uniform float pool;
layout(location = 30) uniform float lampX; layout(location = 31) uniform float lampZ; layout(location = 32) uniform float wide;
layout(location = 33) uniform float fadeX; layout(location = 34) uniform float fadeY; layout(location = 35) uniform float fadeZ;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    vec4 was = textureLod(before, pos, 0);
    if (wide < 0.0 && lampX > 0.0) was.rgb = mix(was.rgb, textureLod(earlier, pos, 0).rgb, lampX);
    float d = textureLod(depths, pos * vec2(partX, partY), 0).r;
    vec2 at = pos * 2.0 - 1.0;
    vec3 right = vec3(rx, ry, rz), up = vec3(ux, uy, uz), back = cross(right, up) / (length(right) * length(up));  // not a number more than Vulkan promises (32)
    vec3 ray = right * at.x + up * at.y - back, eye = vec3(ex, ey, ez);  // measured from the door
    bool gun = d < 0.0469;  // the front is the arm cannon's
    float ahead = d > 0.999999 ? 1000.0 : depthB / (depthA + clamp((d - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0);
    vec3 p = eye + ray * ahead, door = vec3(doorR, doorG, doorB);
    vec3 c = pow(was.rgb, vec3(2.2));
    float grey = dot(c, vec3(0.2126, 0.7152, 0.0722));
    float most = roomPart * (gun && roomR + roomG + roomB > 0.0 ? 0.6 : 1.0);  // black is black for all
    vec3 lit = mix(c, mix(c, vec3(grey), 0.5) * vec3(roomR, roomG, roomB), most) * (1.0 - 0.35 * most);
    vec3 beside = max(abs(p) - vec3(halfX, halfY, halfZ), vec3(0.0));  // how far from the door
    float away = length(beside);
    float shine = gun ? 0.0 : exp(-away * away / (reach * reach));
    vec3 inside = 1.0 - smoothstep(vec3(0.0), vec3(fadeX, fadeY, fadeZ), beside);
    float is = gun ? 0.0 : inside.x * inside.y * inside.z;
    lit += door * shine * (0.1 + 0.9 * grey) * (1.0 - is);
    float lamp = gun || wide <= 0.0 ? 0.0 : night * (1.0 - smoothstep(0.55, 1.0, length(p.xz - vec2(lampX, lampZ)) / wide));
    lit = mix(lit * mix(1.0, 0.01 + 0.03 * grey, smoothstep(0.2, 1.0, away / pool) * (gun ? 0.75 * night : night)), mix(vec3(1.0), door, 0.6) * (grey * (0.22 + 0.45 * grey)), lamp);  // the door alone has light, and what is near it
    if (wide < 0.0) {  // the title's menu at the lower left, and its button at the lower right: bright sand is held down there, what is dark stays
        lit = pow(max(lit, vec3(0.0)), vec3(pool));  // deeper in the evening: only the sun stays as light as it is
        float left = pos.x / 0.32, right = (1.0 - pos.x) / 0.20, bright = dot(lit, vec3(0.2126, 0.7152, 0.0722));
        float open = (1.0 - exp(-left * left) * (1.0 - smoothstep(0.32, 0.52, pos.y))) * (1.0 - exp(-right * right) * (1.0 - smoothstep(0.03, 0.26, pos.y)));
        lit *= mix(vec3(0.84, 0.76, 1.20) / (1.0 - wide * bright), vec3(1.0), max(open * (0.7 + 0.3 * smoothstep(0.0, 0.22, pos.y)), halfX));
    }
    lit = mix(lit, door * (0.07 + 2.2 * grey) + vec3(0.6 * grey * grey), is);  // brighter than it was: it glows
    lit = pow(max(lit, vec3(0.0)), vec3(1.0 / 2.2));
    lit += (fract(sin(dot(gl_FragCoord.xy, vec2(12.9898, 78.233))) * 43758.5453) - 0.5) / 255.0;  // no bands
    color = vec4(clamp(lit, 0.0, 1.0), was.a);
})"};
void Mood(GpuState& g, const MoodCmd& c) {
    static GLuint program = 0;
    static Before before, earlier;
    static bool failed = false;
    static int cut = 0;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    const SceneDepth::Seen* const world = WorldDepth(g);
    const GLuint depth = world ? world->id : 0;
    const float* const part = world ? world->part : nullptr;
    if (!depth || !glf.IsTexture(depth)) return port::LogOnce("mood", "gl: no depth for the light of the rest room"), (void)0;
    if (!program && !(program = PassProgram(kMood, "the rest room keeps its light"))) return failed = true, (void)0;
    if (c.mood.wide < 0) Soften(g, c, depth, part);
    if (cut != c.mood.cut) cut = c.mood.cut, std::swap(before, earlier);  // the last picture stays as it is
    if (!before.Take(g, "mood", "no picture for the light of the rest room")) return;
    glf.ProgramUniform1i(program, 0, 0);
    // the camera measured from the door: x along the wall, z into the room
    const auto& m = c.mood;
    const auto turned = [&](const float* a, float* to) { to[0] = a[0] * m.side[0] + a[2] * m.side[1], to[1] = a[1], to[2] = a[2] * m.side[0] - a[0] * m.side[1]; };
    const float from[3] = {c.view.eye[0] - m.place[0], c.view.eye[1] - m.place[1], c.view.eye[2] - m.place[2]};
    float values[35];
    turned(c.view.right, values), turned(c.view.up, values + 3), turned(c.view.back, values + 6), turned(from, values + 9);
    const float rest[] = {c.view.depthA, c.view.depthB, part[0], part[1], m.room[0], m.room[1], m.room[2], m.amount, m.door[0], m.door[1], m.door[2], m.reach, m.half[0], m.half[1], m.half[2], m.night, m.pool, m.wide < 0 && !earlier.copy ? 0.0f : m.lamp[0], m.lamp[1], m.wide, m.fade[0], m.fade[1], m.fade[2]};
    std::copy(std::begin(rest), std::end(rest), values + 12);
    for (int i = 0; i < (int)std::size(values); i++)
        if (i < 6 || i > 8) glf.ProgramUniform1f(program, i + 1, values[i]);
    glf.BindTextureUnit(2, earlier.copy ? earlier.copy : before.copy);
    glf.BindSampler(2, PassSampler());
    PassDraw(program, before.copy, before.at, depth);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
