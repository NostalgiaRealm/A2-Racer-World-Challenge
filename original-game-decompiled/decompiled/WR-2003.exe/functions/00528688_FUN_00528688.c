
/* ==== FUN_00528688 @ 00528688 ==== 
 * signature: undefined FUN_00528688(void)
 * body: 00528688-00528707
 */

void __thiscall FUN_00528688(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0x3d] = param_2;
  iVar1 = param_1[0x3d];
  if (iVar1 == 1) {
    FUN_004024e0(0x40a00000);
    (**(code **)(*param_1 + 0x30))();
    FUN_00528708();
  }
  else if (iVar1 == 2) {
    (**(code **)(*param_1 + 0x30))();
    FUN_00528708();
  }
  else if (iVar1 == 3) {
    FUN_0051e284();
  }
  return;
}


