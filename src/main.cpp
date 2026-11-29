#include <Geode/Geode.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    auto mod = Mod::get();

    bool particles = mod->getSettingValue<bool>("reduce-particles");
    bool effects = mod->getSettingValue<bool>("reduce-effects");
    bool shake = mod->getSettingValue<bool>("reduce-shake");
    bool fps = mod->getSettingValue<bool>("show-fps");

    log::info("GD Ultra Optimization cargado");
    log::info("Particles: {}", particles);
    log::info("Effects: {}", effects);
    log::info("Shake: {}", shake);
    log::info("FPS: {}", fps);
}
