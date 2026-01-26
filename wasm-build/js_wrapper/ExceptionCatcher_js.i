/*
 * ExceptionCatcher for JavaScript/WASM bindings
 * Adapted from pythonOCC for OpenCASCADE.js
 */

%{
#include <Standard_Failure.hxx>
#include <Standard_ErrorHandler.hxx>
#include <sstream>
#include <stdexcept>
%}

%inline %{
void process_exception_js(const Standard_Failure& error, const std::string& method_name, const std::string& class_name) {
    std::ostringstream oss;
    oss << error.DynamicType()->Name() << ": " << error.GetMessageString()
        << " raised from method " << method_name << " of class " << class_name;
    throw std::runtime_error(oss.str());
}
%}

%exception
{
    try
    {
        OCC_CATCH_SIGNALS
        $action
    }
    catch(const Standard_Failure& error)
    {
        process_exception_js(error, "$name", "$parentclassname");
        SWIG_fail;
    }
    catch(const std::exception& e)
    {
        SWIG_exception(SWIG_RuntimeError, e.what());
    }
}
