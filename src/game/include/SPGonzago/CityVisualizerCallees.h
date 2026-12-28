// The city visualizer's functions that other files call, under the names the definitions have. Hand-maintained.
#ifndef GAME_SPGONZAGO_CITYVISUALIZERCALLEES_H
#define GAME_SPGONZAGO_CITYVISUALIZERCALLEES_H
struct CCitizen;
struct cCityVisualizer {                     // SPGonzago/SPCityVisualizer.cpp
    void AddNearbySentient(CCitizen* creature);                  // 0x00d5ccf0
    void AddAnimal(CCitizen* creature);                          // 0x00d5f780
};
#endif
