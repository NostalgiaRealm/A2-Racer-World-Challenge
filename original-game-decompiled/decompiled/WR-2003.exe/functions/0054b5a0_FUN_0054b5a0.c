
/* ==== FUN_0054b5a0 @ 0054b5a0 ==== 
 * signature: undefined FUN_0054b5a0(void)
 * body: 0054b5a0-0054b626
 */

void __thiscall FUN_0054b5a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x40) != 0) {
    do {
      FUN_0048c5d0(*(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar2 * 4),
                   *(undefined4 *)(*(int *)(param_2 + 8) + 0xc));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x40));
  }
  piVar3 = *(int **)(param_1 + 0x3c);
  piVar1 = piVar3 + *(ushort *)(param_1 + 0x40);
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      FUN_004019a0();
    }
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x3c),(uint)*(ushort *)(param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}


