
/* ==== FUN_004a6090 @ 004a6090 ==== 
 * signature: undefined FUN_004a6090(void)
 * body: 004a6090-004a60df
 */

undefined1 __fastcall FUN_004a6090(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0xc))(&local_4,4);
  uVar2 = thunk_FUN_00479a60(unaff_ESI + 1);
  uVar1 = (**(code **)(*param_1 + 0xc))(uVar2,unaff_ESI + 1);
  FUN_00475f00(uVar2);
  thunk_FUN_00479b20(uVar2);
  return uVar1;
}


