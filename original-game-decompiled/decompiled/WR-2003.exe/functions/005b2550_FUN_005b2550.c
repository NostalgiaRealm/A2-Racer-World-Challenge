
/* ==== FUN_005b2550 @ 005b2550 ==== 
 * signature: undefined FUN_005b2550(void)
 * body: 005b2550-005b2591
 */

void __thiscall FUN_005b2550(int param_1,undefined2 param_2,int param_3,int param_4)

{
  if (param_3 != *(int *)(param_1 + 0x3c)) {
    FUN_00423dd0(*(int *)(param_1 + 0x3c));
  }
  if (param_4 != *(int *)(param_1 + 0x40)) {
    FUN_00423dd0(*(int *)(param_1 + 0x40));
  }
  *(int *)(param_1 + 0x40) = param_4;
  *(int *)(param_1 + 0x3c) = param_3;
  *(undefined2 *)(param_1 + 0x38) = param_2;
  return;
}


