/******************************************************************************
*                              SofaPython3 plugin                             *
*                  (c) 2021 CNRS, University of Lille, INRIA                  *
*                                                                             *
* This program is free software; you can redistribute it and/or modify it     *
* under the terms of the GNU Lesser General Public License as published by    *
* the Free Software Foundation; either version 2.1 of the License, or (at     *
* your option) any later version.                                             *
*                                                                             *
* This program is distributed in the hope that it will be useful, but WITHOUT *
* ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or       *
* FITNESS FOR A PARTICULAR PURPOSE. See the GNU Lesser General Public License *
* for more details.                                                           *
*                                                                             *
* You should have received a copy of the GNU Lesser General Public License    *
* along with this program. If not, see <http://www.gnu.org/licenses/>.        *
*******************************************************************************
* Contact information: contact@sofa-framework.org                             *
******************************************************************************/

#pragma once

#include <pybind11/pybind11.h>
// #include <SofaPython3/Sofa/Core/Binding_Component.h>
#include <sofa/core/objectmodel/Snapshot.h>
#include <type_traits>

#include <SofaPython3/PythonEnvironment.h>

namespace sofapython3 {

template<class Parent>
class Base_Trampoline : public Parent
{
public:
    void saveInternalStateIn(sofa::core::objectmodel::Snapshot::SnapshotObject &snapshot) const override;

    void loadInternalStateFrom(const sofa::core::objectmodel::Snapshot::SnapshotObject &snapshot) override;

};


} /// namespace sofapython3

#include <SofaPython3/Sofa/Core/Binding_BaseTrampoline.inl>