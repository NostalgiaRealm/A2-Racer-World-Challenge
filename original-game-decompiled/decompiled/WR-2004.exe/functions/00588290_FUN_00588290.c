
/* ==== FUN_00588290 @ 00588290 ==== 
 * signature: undefined FUN_00588290(void)
 * body: 00588290-005882f1
 */

uint __thiscall FUN_00588290(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == param_2) {
    return in_EAX & 0xffffff00;
  }
  if (*(char *)(param_2 + 0xc) != '\0') {
    *(undefined1 *)(param_2 + 0xc) = 0;
    FUN_00584780(param_2 + 0x1c);
  }
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_00584780(param_1 + 0x1c);
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))(*(undefined4 *)(param_2 + 8),param_3,param_4);
  return uVar1;
}


