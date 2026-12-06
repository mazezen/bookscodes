/*
 * Copyright (c) 2003-2025, hello-algo  https://github.com/krahets/hello-algo/blob/main/codes/c/utils/vertex.h
 * All rights reserved.
 * @Author: mazezen
 * @Date: 2026-05-19
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-19
 * @FilePath: /practice-algorithm/hello-algo/c/utils/vertex.h
 * @Description:
 */

#ifndef VERTEX_H
#define VERTEX_H

#ifdef __cplusplus
extern "C"
{
#endif

    /* 顶点结构体 */
    typedef struct
    {
        int val;
    } Vertex;

    Vertex *newVertex(int val)
    {
        Vertex *vet;
        vet = (Vertex *)malloc(sizeof(Vertex));
        vet->val = val;
        return vet;
    }

    /* 将数值转换为顶点数组 */
    Vertex **valsToVets(int *vals, int size)
    {
        Vertex **vertices = (Vertex **)malloc(size * sizeof(Vertex *));
        for (int i = 0; i < size; ++i)
        {
            vertices[i] = newVertex(vals[i]);
        }
        return vertices;
    }

    /* 将顶点数组转换为值数组 */
    int *vetsToVals(Vertex **vertics, int size)
    {
        int *vals = (int *)malloc(size * sizeof(int));
        for (int i = 0; i < size; ++i)
        {
            vals[i] = vertics[i]->val;
        }
        return vals;
    }

#ifdef __cplusplus
}
#endif

#endif
