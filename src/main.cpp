#include <Geode/Geode.hpp>
#include <Geode/modify/LevelEditorLayer.hpp>

using namespace geode::prelude;

class $modify(editor, LevelEditorLayer) {
    bool init(GJGameLevel* level, bool noUI) {
        if (!LevelEditorLayer::init(level, noUI) )
        return false; // stop if it fails to initialize (failsafe)
        
        if (level->isPlatformer()) // platformer mode has no percentage so i'm disabling it
        return true; // i'm too lazy to use another method so its staying for now

        auto ui = m_editorUI;
        auto slider = typeinfo_cast<Slider*>(ui->getChildByID("position-slider")); // gets the slider's position slider's
        float sliderval = slider->getValue(); // variable with the sliders value
        log::info("slider value: {}", sliderval);
        return true;
    }
};