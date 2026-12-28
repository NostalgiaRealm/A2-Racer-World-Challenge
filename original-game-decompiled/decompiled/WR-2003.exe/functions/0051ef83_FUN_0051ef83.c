
/* ==== FUN_0051ef83 @ 0051ef83 ==== 
 * signature: undefined FUN_0051ef83(void)
 * body: 0051ef83-0051eff2
 */

void __fastcall FUN_0051ef83(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined1 local_c [4];
  uint local_8;
  
  FUN_005048c0();
  FUN_00538f00(local_c);
  piVar2 = (int *)FUN_0053d5f0();
  uVar1 = (**(code **)(*piVar2 + 4))();
  local_8 = CONCAT31(local_8._1_3_,uVar1);
  FUN_0053dbb0();
  if ((local_8 & 0xff) != 0) {
    (**(code **)(*param_1 + 8))(1);
    (**(code **)(*param_1 + 0x38))();
    (**(code **)(*param_1 + 0x34))();
  }
  return;
}


