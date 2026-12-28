
/* ==== exception::~exception @ 0055b737 ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 0055b737-0055b74c
 * note: Library Function - Single Match  public: virtual __thiscall exception::~exception(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_0061d48c;
  if (*(int *)(this + 8) != 0) {
    FUN_00423dd0(*(undefined4 *)(this + 4));
  }
  return;
}


