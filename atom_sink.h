#ifndef ATOM_SINK_H
#define ATOM_SINK_H

#include "lv2/atom/atom.h"
#include "lv2/atom/forge.h"
#include "lv2/atom/util.h"

#include <stdint.h>
#include <string.h>

static LV2_Atom_Forge_Ref
atom_sink(LV2_Atom_Forge_Sink_Handle handle, const void* buf, uint32_t size)
{
  LV2_Atom*      atom   = (LV2_Atom*)handle;
  const uint32_t offset = lv2_atom_total_size(atom);
  memcpy((char*)atom + offset, buf, size);
  atom->size += size;
  return offset;
}

static LV2_Atom*
atom_sink_deref(LV2_Atom_Forge_Sink_Handle handle, LV2_Atom_Forge_Ref ref)
{
  return (LV2_Atom*)((char*)handle + ref);
}

#endif /* ATOM_SINK_H */
