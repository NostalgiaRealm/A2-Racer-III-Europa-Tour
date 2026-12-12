
/* ==== std::locale::~locale @ 0046fbec ==== 
 * signature: void __thiscall ~locale(locale * this)
 * body: 0046fbec-0046fc03
 * note: Library Function - Single Match  public: __thiscall std::locale::~locale(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: __thiscall std::locale::~locale(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall std::locale::~locale(locale *this)

{
  facet *pfVar1;
  
  if (*(facet **)this != (facet *)0x0) {
    pfVar1 = facet::_Decref(*(facet **)this);
    if (pfVar1 != (facet *)0x0) {
      (*(code *)**(undefined4 **)pfVar1)(1);
    }
  }
  return;
}


