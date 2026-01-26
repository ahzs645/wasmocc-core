/*
 * OccHandle for JavaScript/WASM bindings
 * Adapted from pythonOCC for OpenCASCADE.js
 *
 * This handles OpenCASCADE's Handle<T> reference-counted smart pointers
 */

namespace opencascade {
template <typename T> class handle{};
}
#define Handle(TYPE) opencascade::handle<TYPE>

#define DEFINE_STANDARD_HANDLE(C1,C2)

%define WRAP_OCC_TRANSIENT_JS(CONST, TYPE)

%typemap(out) opencascade::handle<TYPE> {
  TYPE * presult = !$1.IsNull() ? $1.get() : 0;
  if (presult) presult->IncrementRefCounter();
  %set_output(SWIG_NewPointerObj(%as_voidptr(presult), $descriptor(TYPE *), SWIG_POINTER_OWN));
}

%typemap(out) Handle_ ## TYPE {
  TYPE * presult = !$1.IsNull() ? $1.get() : 0;
  if (presult) presult->IncrementRefCounter();
  %set_output(SWIG_NewPointerObj(%as_voidptr(presult), $descriptor(TYPE *), SWIG_POINTER_OWN));
}

%typemap(out) CONST TYPE {
  TYPE * presult = new TYPE(static_cast< CONST TYPE& >($1));
  presult->IncrementRefCounter();
  %set_output(SWIG_NewPointerObj(%as_voidptr(presult), $descriptor(TYPE *), SWIG_POINTER_OWN));
}

%typemap(out) CONST opencascade::handle<TYPE>& {
  TYPE * presult = !$1->IsNull() ? $1->get() : 0;
  if (presult) presult->IncrementRefCounter();
  %set_output(SWIG_NewPointerObj(%as_voidptr(presult), $descriptor(TYPE *), SWIG_POINTER_OWN));
}

%typemap(out) CONST Handle_ ## TYPE& {
  TYPE * presult = !$1->IsNull() ? $1->get() : 0;
  if (presult) presult->IncrementRefCounter();
  %set_output(SWIG_NewPointerObj(%as_voidptr(presult), $descriptor(TYPE *), SWIG_POINTER_OWN));
}

%typemap(out) CONST TYPE&, CONST TYPE* {
  if ($1) $1->IncrementRefCounter();
  %set_output(SWIG_NewPointerObj(%as_voidptr($1), $descriptor(TYPE *), SWIG_POINTER_OWN));
}

%typemap(in) opencascade::handle< TYPE > (void *argp, int res = 0) {
  int newmem = 0;
  res = SWIG_ConvertPtrAndOwn($input, &argp, $descriptor(TYPE *), %convertptr_flags, &newmem);
  if (!SWIG_IsOK(res)) {
    %argument_fail(res, "$type", $symname, $argnum);
  }
  if (argp) $1 = opencascade::handle< TYPE >(%reinterpret_cast(argp, TYPE*));
}

%typemap(in) opencascade::handle<TYPE> &(void *argp, int res = 0, $*1_ltype tempshared) {
  int newmem = 0;
  res = SWIG_ConvertPtrAndOwn($input, &argp, $descriptor(TYPE *), %convertptr_flags, &newmem);
  if (!SWIG_IsOK(res)) {
    %argument_fail(res, "$type", $symname, $argnum);
  }

  if (argp) tempshared = opencascade::handle< TYPE >(%reinterpret_cast(argp, TYPE*));
  $1 = &tempshared;
}

%typemap(in) Handle_ ## TYPE &(void *argp, int res = 0, $*1_ltype tempshared) {
  int newmem = 0;
  res = SWIG_ConvertPtrAndOwn($input, &argp, $descriptor(TYPE *), %convertptr_flags, &newmem);
  if (!SWIG_IsOK(res)) {
    %argument_fail(res, "$type", $symname, $argnum);
  }

  if (argp) tempshared = opencascade::handle< TYPE >(%reinterpret_cast(argp, TYPE*));
  $1 = &tempshared;
}

%typemap(typecheck,precedence=SWIG_TYPECHECK_POINTER,noblock=1)
                      TYPE CONST,
                      TYPE CONST &,
                      TYPE CONST *,
                      TYPE *CONST&,
                      CONST opencascade::handle<TYPE>,
                      CONST opencascade::handle<TYPE> &,
                      CONST opencascade::handle<TYPE> *,
                      CONST opencascade::handle<TYPE> *& {
  int res = SWIG_ConvertPtr($input, 0, $descriptor(TYPE *), 0);
  $1 = SWIG_CheckState(res);
}

%enddef

%define %wrap_handle(TYPE)

class TYPE;

// Avoid creating ValueWrappers
%template() opencascade::handle<TYPE>;

#if (defined(_MSC_VER) && _MSC_VER >= 1800)
class Handle_ ## TYPE : public opencascade::handle< TYPE >{
public:
  template <typename T2>
  inline Handle_## TYPE(const T2* theOther) : opencascade::handle< TYPE >(theOther) {}
};
#else
typedef opencascade::handle< TYPE > Handle_ ## TYPE;
#endif

// deactivate warnings
%ignore TYPE::operator=;
%ignore opencascade::handle< TYPE >;
%ignore Handle_ ## TYPE;

#define SWIGEMPTYHACK
WRAP_OCC_TRANSIENT_JS(SWIGEMPTYHACK, TYPE)
WRAP_OCC_TRANSIENT_JS(const, TYPE)

%feature("unref") TYPE "if($this && $this->DecrementRefCounter()==0) delete $this;"

%inline %{
    opencascade::handle<TYPE> Handle_ ## TYPE ## _Create() {
        return opencascade::handle<TYPE>();
    }

    opencascade::handle<TYPE> Handle_ ## TYPE ## _DownCast(const opencascade::handle<Standard_Transient>& t) {
        opencascade::handle<TYPE> downcasted_handle = opencascade::handle<TYPE>::DownCast(t);
        if (downcasted_handle.IsNull()) {
            throw std::runtime_error("Failed to downcast to " #TYPE);
        }
        return downcasted_handle;
    }

    bool Handle_ ## TYPE ## _IsNull(const opencascade::handle<TYPE> & t) {
        return t.IsNull();
    }
%}

%enddef

%define %make_alias(TYPE)
using Handle_ ## TYPE = opencascade::handle<TYPE>;
%enddef
