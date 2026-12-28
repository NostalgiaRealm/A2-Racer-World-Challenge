
/* ==== exception::~exception @ 005586cd ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 005586cd-005586d1
 * thunk to: exception::~exception
 */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_0061d48c;
  if (*(int *)(this + 8) != 0) {
    FUN_00423dd0(*(undefined4 *)(this + 4));
  }
  return;
}


