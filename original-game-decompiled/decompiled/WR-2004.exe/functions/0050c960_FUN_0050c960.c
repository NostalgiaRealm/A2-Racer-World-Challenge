
/* ==== FUN_0050c960 @ 0050c960 ==== 
 * signature: undefined FUN_0050c960(void)
 * body: 0050c960-0050c9e1
 */

void __thiscall FUN_0050c960(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1[10] + 0x4c);
  param_1[0x39] = iVar1;
  if ((char)param_1[0x3a] == '\0') {
    param_1[0x38] = iVar1;
  }
  *(undefined1 *)(param_1 + 0x3a) = 1;
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    iVar1 = *param_1;
    uVar2 = FUN_00475d20(s_Collide_00633ff0);
    (**(code **)(iVar1 + 0x34))(0,uVar2);
    FUN_00475e70();
  }
  if (param_1[0x35] != 0) {
    FUN_00512e80();
  }
  if (-1 < param_1[0x27]) {
    FUN_0050d4b0(param_2);
  }
  return;
}


