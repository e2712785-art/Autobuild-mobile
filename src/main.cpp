
#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(AutoBuildEditor, EditorUI) {
    bool init(LevelEditorLayer* layer) {
        if (!EditorUI::init(layer))
            return false;

        log::info("AutoBuild Mobile iniciado");
        return true;
    }

    void onPlaytest(CCObject* sender) {
        auto selected = this->getSelectedObjects();

        log::info(
            "AutoBuild: {} objetos seleccionados",
            selected->count()
        );

        EditorUI::onPlaytest(sender);
    }
};

