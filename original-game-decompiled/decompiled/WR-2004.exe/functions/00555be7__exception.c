
/* ==== exception::~exception @ 00555be7 ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 00555be7-00555bfc
 * note: Library Function - Single Match  public: virtual __thiscall exception::~exception(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_00611574;
  if (*(int *)(this + 8) != 0) {
    thunk_FUN_00479b20(*(undefined4 *)(this + 4));
  }
  return;
}


