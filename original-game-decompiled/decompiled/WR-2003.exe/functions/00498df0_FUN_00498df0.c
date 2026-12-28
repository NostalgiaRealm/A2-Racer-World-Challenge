
/* ==== FUN_00498df0 @ 00498df0 ==== 
 * signature: undefined FUN_00498df0(void)
 * body: 00498df0-00498e83
 */

void __fastcall FUN_00498df0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  FUN_00498d50();
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x18) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0041bad0();
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar4 = *(int **)(param_1 + 0x20);
  piVar2 = piVar4 + *(ushort *)(param_1 + 0x24);
  for (; piVar4 != piVar2; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      FUN_00401e50();
    }
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x26) << 2);
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


