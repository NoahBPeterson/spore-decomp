// tFXAuxiliaryType -- hand-written from the dev PDB (a global enum): the kinds of auxiliary effect descriptions.
#ifndef GAME_TFXAUXILIARYTYPE_H
#define GAME_TFXAUXILIARYTYPE_H

enum tFXAuxiliaryType {
  kFXAuxMaps = 0,
  kFXAuxMaterial = 1,
  kFXMaxExternalAuxilary = 16,
  kFXAuxExternalFirst = 16,
  kFXAuxExternalLast = 31,
  kMaxFXAuxiliaryTypes = 32,
};

#endif
