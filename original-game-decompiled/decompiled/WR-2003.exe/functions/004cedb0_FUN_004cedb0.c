
/* ==== FUN_004cedb0 @ 004cedb0 ==== 
 * signature: undefined FUN_004cedb0(void)
 * body: 004cedb0-004cee1e
 */

int __thiscall FUN_004cedb0(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x3c);
  piVar1 = piVar2 + *(ushort *)(param_1 + 0x40);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_00401e50();
    }
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x3c),(uint)*(ushort *)(param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_004a6cd0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


