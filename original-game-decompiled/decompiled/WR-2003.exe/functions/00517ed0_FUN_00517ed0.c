
/* ==== FUN_00517ed0 @ 00517ed0 ==== 
 * signature: undefined FUN_00517ed0(void)
 * body: 00517ed0-00517f53
 */

int __thiscall FUN_00517ed0(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x88);
  piVar1 = piVar2 + *(ushort *)(param_1 + 0x8c);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_004019a0();
    }
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x88),(uint)*(ushort *)(param_1 + 0x8e) << 2);
  *(undefined2 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x8e) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


