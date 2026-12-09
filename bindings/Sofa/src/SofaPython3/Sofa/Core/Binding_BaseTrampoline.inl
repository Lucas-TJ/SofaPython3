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

#include <SofaPython3/Sofa/Core/Binding_BaseTrampoline.h>

/// Makes an alias for the pybind11 namespace to increase readability.
namespace py { using namespace pybind11; }

namespace sofapython3
{

template<class Parent>
void Base_Trampoline<Parent>::saveInternalStateIn(sofa::core::objectmodel::Snapshot::SnapshotObject &snapshot) const
{
    bool handled = false;
    PythonEnvironment::executePython(this, [&]() {
        pybind11::object overload =
            pybind11::get_overload(static_cast<const Parent*>(this), "saveInternalStateIn");
        if (overload) {
            overload(&snapshot);
            handled = true;
        }
    });
    if (!handled)
        Parent::saveInternalStateIn(snapshot);
}

template<class Parent>
void Base_Trampoline<Parent>::loadInternalStateFrom(const sofa::core::objectmodel::Snapshot::SnapshotObject &snapshot)
{
    bool handled = false;
    PythonEnvironment::executePython(this, [&]() {
        pybind11::object overload =
            pybind11::get_overload(static_cast<const Parent*>(this), "loadInternalStateFrom");
        if (overload) {
            overload(&snapshot);
            handled = true;
        }
    });
    if (!handled)
        Parent::loadInternalStateFrom(snapshot);
}


} // namespace sofapython3
