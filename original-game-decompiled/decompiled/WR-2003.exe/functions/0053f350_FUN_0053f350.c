
/* ==== FUN_0053f350 @ 0053f350 ==== 
 * signature: undefined FUN_0053f350(void)
 * body: 0053f350-0053f3be
 */

int __thiscall FUN_0053f350(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x30);
  piVar1 = piVar2 + (uint)*(ushort *)(param_1 + 0x34) * 2;
  for (; piVar2 != piVar1; piVar2 = piVar2 + 2) {
    if (*piVar2 != 0) {
      FUN_004019a0();
    }
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) << 3);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a6cd0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


