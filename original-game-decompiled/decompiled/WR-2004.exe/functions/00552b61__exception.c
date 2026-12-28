
/* ==== exception::~exception @ 00552b61 ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 00552b61-00552b65
 * thunk to: exception::~exception
 */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_00611574;
  if (*(int *)(this + 8) != 0) {
    thunk_FUN_00479b20(*(undefined4 *)(this + 4));
  }
  return;
}


