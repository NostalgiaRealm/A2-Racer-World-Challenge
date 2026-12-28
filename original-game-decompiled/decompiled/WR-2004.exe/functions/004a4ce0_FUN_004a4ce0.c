
/* ==== FUN_004a4ce0 @ 004a4ce0 ==== 
 * signature: undefined FUN_004a4ce0(void)
 * body: 004a4ce0-004a4d65
 */

void __thiscall FUN_004a4ce0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if ((*(char *)(param_1 + 0x44) != '\0') &&
     (uVar2 = *(undefined4 *)(*(int *)(param_2 + 8) + 0xc), *(short *)(param_1 + 0x34) != 0)) {
    iVar3 = 0;
    do {
      FUN_0048a400(*(undefined4 *)(*(int *)(param_1 + 0x30) + iVar3 * 4),uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x34));
  }
  piVar4 = *(int **)(param_1 + 0x30);
  piVar1 = piVar4 + *(ushort *)(param_1 + 0x34);
  for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      FUN_00401960();
    }
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


