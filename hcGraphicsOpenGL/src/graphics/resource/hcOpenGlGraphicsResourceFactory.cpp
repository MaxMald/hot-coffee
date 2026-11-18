#include "hc/graphics/resource/hcOpenGlGraphicsResourceFactory.h"

#include "hc/graphics/resource/textureArray/hcOpenGlTextureArray.h"

namespace hc::graphics::resource
{
  SharedPtr<textureArray::ITextureArray>
    OpenGlGraphicsResourceFactory::createTextureArray()
  {
    return MakeShared<textureArray::OpenGlTextureArray>();
  }
}
