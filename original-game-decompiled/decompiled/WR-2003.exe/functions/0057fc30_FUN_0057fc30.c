
/* ==== FUN_0057fc30 @ 0057fc30 ==== 
 * signature: undefined FUN_0057fc30(void)
 * body: 0057fc30-0057fcc0
 */

void __thiscall
FUN_0057fc30(int param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (param_3 != *(int *)(param_1 + 0x1c)) {
    FUN_00423dd0(*(int *)(param_1 + 0x1c));
  }
  if (param_4 != *(int *)(param_1 + 0x20)) {
    FUN_00423dd0(*(int *)(param_1 + 0x20));
  }
  if (param_5 != *(int *)(param_1 + 0x24)) {
    FUN_00423dd0(*(int *)(param_1 + 0x24));
  }
  if (param_6 != *(int *)(param_1 + 0x28)) {
    FUN_00423dd0(*(int *)(param_1 + 0x28));
  }
  *(undefined2 *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0x1c) = param_3;
  *(int *)(param_1 + 0x20) = param_4;
  *(ushort *)(param_1 + 10) = (ushort)(param_6 != 0);
  if (param_3 != 0) {
    FUN_005b9c80(param_2,param_3);
  }
  *(int *)(param_1 + 0x28) = param_6;
  *(int *)(param_1 + 0x24) = param_5;
  return;
}


