#pragma once

#include "hc/hcCorePrerequisites.h"

namespace hc::graphics::resource
{
  namespace textureArray
  {
    class ITextureArray;
  }

  /**
   * @brief Interface for a factory that creates graphics resources.
   */
  class IGraphicsResourceFactory
  {
  public:
    /**
     * @brief Virtual destructor for the graphics resource factory interface.
     */
    virtual ~IGraphicsResourceFactory() = default;

    /**
     * @brief Creates a new texture array.
     * @return A shared pointer to the newly created texture array.
     */
    virtual SharedPtr<textureArray::ITextureArray>
      createTextureArray() = 0;

  protected:
    /**
     * @brief Protected constructor to prevent direct instantiation of the interface.
     */
    IGraphicsResourceFactory() = default;
  };
}
