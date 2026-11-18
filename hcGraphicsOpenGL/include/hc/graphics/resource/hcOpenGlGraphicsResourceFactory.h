#pragma once

#include "hc/hcGraphicsOpenGlPrerequisites.h"

namespace hc::graphics::resource
{
  /**
   * @brief OpenGL implementation of the graphics resource factory interface.
   */
  class OpenGlGraphicsResourceFactory : public IGraphicsResourceFactory
  {
  public:
    OpenGlGraphicsResourceFactory() = default;
    ~OpenGlGraphicsResourceFactory() override = default;

    /**
     * @copydoc IGraphicsResourceFactory::createTextureArray
     */
    SharedPtr<textureArray::ITextureArray> createTextureArray() override;
  };
}
