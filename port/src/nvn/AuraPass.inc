// The aura of a boss in the world (nvn::Aura): flames of one colour that rise along his outline, and a gleam of it on him. What he is, the depth of
// the world tells: all that is near an upright line over the place where he stands. Part of NvnGl.cpp, inside gl; before the displays, like Mood.
// Without the world's depth, or when he is not in the picture, there is nothing to draw.
void Aura(GpuState& g, const AuraCmd& c) {
    static const char* const kFragment = R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float ex; layout(location = 11) uniform float ey; layout(location = 12) uniform float ez;
layout(location = 13) uniform float depthA; layout(location = 14) uniform float depthB; layout(location = 15) uniform float partX;
layout(location = 16) uniform float partY; layout(location = 17) uniform float amount; layout(location = 18) uniform float seconds;
layout(location = 19) uniform float middleX; layout(location = 20) uniform float middleY; layout(location = 21) uniform float sizeX;
layout(location = 22) uniform float sizeY; layout(location = 23) uniform float away; layout(location = 24) uniform float wide;
layout(location = 25) uniform float high; layout(location = 26) uniform float colR; layout(location = 27) uniform float colG;
layout(location = 28) uniform float colB;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Hash(vec2 p) { return fract(sin(dot(p, vec2(12.9898, 78.233))) * 43758.5453); }
float Noise(vec2 p) {
    vec2 i = floor(p), f = fract(p);
    f = f * f * (3.0 - 2.0 * f);
    return mix(mix(Hash(i), Hash(i + vec2(1, 0)), f.x), mix(Hash(i + vec2(0, 1)), Hash(i + vec2(1, 1)), f.x), f.y);
}
float Far(vec2 p) {  // meters into the picture, 0: the arm cannon, there is nothing of the world
    float d = textureLod(depths, p * vec2(partX, partY), 0).r;
    return d < 0.0469 ? 0.0 : d > 0.999999 ? 1e6 : depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0);
}
float Him(vec2 p) {  // 0..1
    if (p.x < 0.0 || p.y < 0.0 || p.x > 1.0 || p.y > 1.0) return 0.0;
    vec2 at = p * 2.0 - 1.0;
    vec3 w = vec3(ex, ey, ez) + (vec3(rx, ry, rz) * at.x + vec3(ux, uy, uz) * at.y - vec3(bx, by, bz)) * Far(p);  // from the place where he stands
    return (1.0 - smoothstep(0.85, 1.0, length(w.xz) / wide)) * smoothstep(0.1, 0.2, w.y) * (1.0 - step(high, w.y));
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    vec2 d = (pos - vec2(middleX, middleY)) / vec2(sizeX, sizeY);  // 1 is his height
    float here = Far(pos);
    color = was;
    if (here <= 0.0 || abs(d.x) > 1.3 || abs(d.y) > 1.3) return;
    vec3 c = pow(was.rgb, vec3(2.2)), own = vec3(colR, colG, colB);
    float body = Him(pos);
    if (body < 1.0 && here > away - wide) {  // what stands before him hides the flames
        // up from him: the points below this one, further down the longer the flame; to all sides only a little
        float flame = 0.35 + 0.65 * Noise(vec2(d.x * 9.0, d.y * 5.0 - seconds * 3.1)), lick = Noise(vec2(d.x * 21.0 + 7.0, d.y * 11.0 - seconds * 5.3));
        float near = 0.0, shift = Hash(gl_FragCoord.xy + seconds);
        for (int i = 0; i < 12; i++) {
            float turn = (float(i) + shift) * 2.3999632, part = sqrt((float(i) + shift) / 12.0);
            vec2 way = vec2(cos(turn), sin(turn)) * part * 0.13;
            near += Him(pos + way * vec2(sizeX, sizeY));
            near += Him(pos + vec2(way.x * 0.7, -part * 0.55 * flame) * vec2(sizeX, sizeY)) * (1.1 - part);
        }
        near /= 9.0;
        float light = smoothstep(0.0, 0.8, near) * (0.6 + 0.9 * lick);
        float over = light * amount * (1.0 - body);
        c = c * (1.0 - 0.6 * min(over, 1.0)) + (own * 1.7 + vec3(0.3) * light * light) * over;  // also before a bright sky
    }
    float grey = dot(c, vec3(0.2126, 0.7152, 0.0722));  // what is dark on him stays dark
    c = mix(c, own * (0.02 + 1.3 * sqrt(grey) * smoothstep(0.0, 0.05, grey)) + vec3(0.5) * grey * grey, body * amount * 0.6);
    color = vec4(clamp(pow(c, vec3(1.0 / 2.2)), 0.0, 1.0), was.a);
})";
    static GLuint program = 0;
    static Before before;
    static bool failed = false;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    const auto& a = c.aura;
    const auto& v = c.view;
    const auto dot = [](const float* p, const float* q) { return p[0] * q[0] + p[1] * q[1] + p[2] * q[2]; };
    const float from[3] = {v.eye[0] - a.place[0], v.eye[1] - a.place[1], v.eye[2] - a.place[2]};
    const float middle[3] = {from[0], from[1] - a.high / 2, from[2]};  // from half his height
    const float ahead = dot(middle, v.back);
    if (a.amount <= 0 || ahead < 0.3f) return;
    const float x = -dot(middle, v.right) / (dot(v.right, v.right) * ahead), y = -dot(middle, v.up) / (dot(v.up, v.up) * ahead);
    const float sizeX = 0.5f * a.high / (std::sqrt(dot(v.right, v.right)) * ahead), sizeY = 0.5f * a.high / (std::sqrt(dot(v.up, v.up)) * ahead);  // parts of the picture
    if (std::abs(x) > 1 + 2.6f * sizeX || std::abs(y) > 1 + 2.6f * sizeY) return;
    BindTargets(g);
    const SceneDepth::Seen* const world = WorldDepth(g);
    if (!world || !glf.IsTexture(world->id)) return;
    if (!program && !(program = PassProgram(kFragment, "no aura"))) return failed = true, (void)0;
    if (!before.Take(g, "aura", "no picture for the aura")) return;
    glf.ProgramUniform1i(program, 0, 0);
    const float values[] = {v.right[0], v.right[1], v.right[2], v.up[0], v.up[1], v.up[2], v.back[0], v.back[1], v.back[2], from[0], from[1], from[2], v.depthA, v.depthB,
                            world->part[0], world->part[1], a.amount, a.seconds, 0.5f + 0.5f * x, 0.5f + 0.5f * y, sizeX, sizeY, ahead, a.wide, a.high, a.colour[0], a.colour[1], a.colour[2]};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    PassDraw(program, before.copy, before.at, world->id);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
