
/* ==== FUN_00496a00 @ 00496a00 ==== 
 * signature: undefined FUN_00496a00(void)
 * body: 00496a00-00496a95
 */

void __fastcall FUN_00496a00(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  FUN_00496970();
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x18) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0041b5d0();
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar4 = *(int **)(param_1 + 0x20);
  piVar2 = piVar4 + *(ushort *)(param_1 + 0x24);
  for (; piVar4 != piVar2; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      FUN_00401e10();
    }
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x26) << 2);
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


