
/* ==== FUN_0050b570 @ 0050b570 ==== 
 * signature: undefined FUN_0050b570(void)
 * body: 0050b570-0050b5f2
 */

void __thiscall FUN_0050b570(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 8) + 0xc);
  if (*(short *)(param_1 + 0x74) != 0) {
    do {
      FUN_0048a400(*(undefined4 *)(*(int *)(param_1 + 0x70) + iVar3 * 4),uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x74));
  }
  piVar4 = *(int **)(param_1 + 0x70);
  piVar1 = piVar4 + *(ushort *)(param_1 + 0x74);
  for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      FUN_00401960();
    }
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x70),(uint)*(ushort *)(param_1 + 0x76) << 2);
  *(undefined2 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x76) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}


