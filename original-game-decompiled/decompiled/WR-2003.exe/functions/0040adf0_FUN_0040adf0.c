
/* ==== FUN_0040adf0 @ 0040adf0 ==== 
 * signature: undefined FUN_0040adf0(void)
 * body: 0040adf0-0040aef4
 */

void __thiscall FUN_0040adf0(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0x38] = DAT_00666fb8;
  param_1[0x39] = DAT_00666fbc;
  param_1[0x3a] = DAT_00666fc0;
  (**(code **)(*param_1 + 0x2c))(param_2,param_3);
  param_1[0x11] = param_1[0x14];
  param_1[0x12] = param_1[0x15];
  param_1[0x13] = param_1[0x16];
  (**(code **)(*param_1 + 0x40))(param_2,param_3);
  piVar1 = (int *)FUN_00550b20(&stack0xffffffcc,&stack0xffffffc0);
  piVar3 = param_1 + 0x3d;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  param_1[0x3c] = *param_2;
  return;
}


