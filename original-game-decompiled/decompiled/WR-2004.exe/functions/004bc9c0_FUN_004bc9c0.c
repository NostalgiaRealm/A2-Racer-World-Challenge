
/* ==== FUN_004bc9c0 @ 004bc9c0 ==== 
 * signature: undefined FUN_004bc9c0(void)
 * body: 004bc9c0-004bca81
 */

void __thiscall FUN_004bc9c0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (0 < *(int *)(param_1 + 8)) {
    if (*(char *)(param_1 + 0xc) != '\0') {
      iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(param_2 + 0x2c) + 0x14) + 8) +
                      *(int *)(param_1 + 8) * 4);
      iVar4 = 0;
      if (*(ushort *)(iVar2 + 0x34) != 0) {
        piVar5 = *(int **)(iVar2 + 0x30);
        do {
          iVar3 = 0;
          if (*piVar5 != 0) {
            iVar3 = *(int *)(*piVar5 + 8);
          }
          if (iVar3 == param_2) goto LAB_004bca18;
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0x34));
      }
      iVar4 = -1;
LAB_004bca18:
      uVar1 = *(ushort *)(iVar2 + 0x34);
      iVar3 = *(int *)(iVar2 + 0x30);
      for (iVar4 = iVar3 + 4 + iVar4 * 4; iVar4 != iVar3 + (uint)uVar1 * 4; iVar4 = iVar4 + 4) {
        FUN_004ddc20(iVar4);
      }
      iVar3 = *(int *)(iVar2 + 0x30) + (uint)*(ushort *)(iVar2 + 0x34) * 4;
      for (iVar4 = iVar3 + -4; iVar4 != iVar3; iVar4 = iVar4 + 4) {
        FUN_004acd70(0);
      }
      *(short *)(iVar2 + 0x34) = *(short *)(iVar2 + 0x34) + -1;
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  return;
}


