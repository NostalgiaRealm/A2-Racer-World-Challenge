
/* ==== FUN_00525d7e @ 00525d7e ==== 
 * signature: undefined FUN_00525d7e(void)
 * body: 00525d7e-00525df9
 */

void __fastcall FUN_00525d7e(int param_1)

{
  int iVar1;
  undefined4 local_10;
  
  FUN_0051c054();
  FUN_0051c270();
  iVar1 = FUN_00423d90(0xf8);
  if (iVar1 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_0052f9f5(param_1);
  }
  FUN_0053ddc0(local_10);
  FUN_0053d5f0();
  FUN_0051e23f();
  *(undefined1 *)(param_1 + 0xf4) = 1;
  return;
}


