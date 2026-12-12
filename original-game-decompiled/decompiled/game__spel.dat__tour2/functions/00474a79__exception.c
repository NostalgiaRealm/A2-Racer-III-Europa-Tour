
/* ==== exception::~exception @ 00474a79 ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 00474a79-00474a8e
 * note: Library Function - Single Match  public: virtual __thiscall exception::~exception(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_00481d50;
  if (*(int *)(this + 8) != 0) {
    FUN_00471287(*(LPVOID *)(this + 4));
  }
  return;
}


