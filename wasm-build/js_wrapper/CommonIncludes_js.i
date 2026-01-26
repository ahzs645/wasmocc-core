/*
 * CommonIncludes for JavaScript/WASM bindings
 * Adapted from pythonOCC for OpenCASCADE.js
 */

%include typemaps.i
%include cpointer.i
%include carrays.i
%include exception.i
%include std_string.i
%include std_vector.i

// JavaScript-specific array handling
%include <javascript/v8/std_vector.i>

// Helper to convert JS arrays to C++ vectors
%typemap(in) std::vector<double> {
    if ($input->IsArray()) {
        v8::Local<v8::Array> arr = v8::Local<v8::Array>::Cast($input);
        $1.resize(arr->Length());
        for (uint32_t i = 0; i < arr->Length(); i++) {
            $1[i] = arr->Get(i)->NumberValue();
        }
    }
}

%typemap(out) std::vector<double> {
    v8::Local<v8::Array> arr = Nan::New<v8::Array>($1.size());
    for (size_t i = 0; i < $1.size(); i++) {
        arr->Set(i, Nan::New($1[i]));
    }
    $result = arr;
}
