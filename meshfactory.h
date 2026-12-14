#pragma once

#include "mesh.h"
#include <cfloat>
#include <memory>

class MeshFactory
{
public:
    static std::unique_ptr<Mesh> CreateCube(const float width, const float height, const float depth);
    static std::unique_ptr<Mesh> CreateCylinder(const float radius, const float height, const int segments = 24);

private:
    //ну это отстой лучше бы прибрать
    static std::vector<float> GenerateVertices(const float width, const float height, const float depth);
    static std::vector<float> GenerateVertices(const float radius, const float height, const int segments);
    static std::vector<unsigned int> GenerateCylinderVerticesIndecies(const int verticesSize);
    static std::vector<unsigned int> GenerateCylinderEdgeIndices(int segments);

    //генерация граней по вершина
    static std::vector<Face> GenerateFaces(const std::vector<uint32_t> &indicies, const std::vector<float> &vertices);
};
