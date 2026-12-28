
/* ==== FUN_00517980 @ 00517980 ==== 
 * signature: undefined FUN_00517980(void)
 * body: 00517980-005179ee
 */

int __thiscall FUN_00517980(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x30);
  piVar1 = piVar2 + *(ushort *)(param_1 + 0x34);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_00401e50();
    }
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a6cd0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


