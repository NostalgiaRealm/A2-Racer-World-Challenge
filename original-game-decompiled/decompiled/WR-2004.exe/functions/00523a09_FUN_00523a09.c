
/* ==== FUN_00523a09 @ 00523a09 ==== 
 * signature: undefined FUN_00523a09(void)
 * body: 00523a09-00523a88
 */

void __thiscall FUN_00523a09(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0x3d] = param_2;
  iVar1 = param_1[0x3d];
  if (iVar1 == 1) {
    FUN_004024a0(0x40a00000);
    (**(code **)(*param_1 + 0x30))();
    FUN_00523a89();
  }
  else if (iVar1 == 2) {
    (**(code **)(*param_1 + 0x30))();
    FUN_00523a89();
  }
  else if (iVar1 == 3) {
    FUN_005195f1();
  }
  return;
}


