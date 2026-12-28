
/* ==== FUN_0040ac90 @ 0040ac90 ==== 
 * signature: undefined FUN_0040ac90(void)
 * body: 0040ac90-0040ad9c
 */

void __thiscall FUN_0040ac90(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0x38] = DAT_00658938;
  param_1[0x39] = DAT_0065893c;
  param_1[0x3a] = DAT_00658940;
  (**(code **)(*param_1 + 0x2c))(param_2,param_3);
  param_1[0x11] = param_1[0x14];
  param_1[0x12] = param_1[0x15];
  param_1[0x13] = param_1[0x16];
  (**(code **)(*param_1 + 0x40))(param_2,param_3);
  piVar1 = (int *)FUN_0054b2a0(&stack0xffffffcc,&stack0xffffffc0);
  piVar3 = param_1 + 0x3d;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  param_1[0x3c] = *param_2;
  return;
}


