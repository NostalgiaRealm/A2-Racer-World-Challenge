
/* ==== FUN_004798f7 @ 004798f7 ==== 
 * signature: undefined FUN_004798f7(void)
 * body: 004798f7-004798ff
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined1 FUN_004798f7(int param_1)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int iVar8;
  undefined4 unaff_ESI;
  char *pcVar9;
  int iVar10;
  undefined4 unaff_retaddr;
  
  _AIL_start_sample_4();
  (**(code **)(unaff_EBX + -0x75))();
  if (unaff_EBX == 0) {
    return *(undefined1 *)(param_1 + 0x10);
  }
  *(undefined4 *)(param_1 + -4) = unaff_EBP;
  pcVar3 = *(char **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + -8) = unaff_ESI;
  *(undefined4 *)(param_1 + -0xc) = unaff_retaddr;
  uVar7 = 0xffffffff;
  pcVar9 = pcVar3;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar10 = 0;
  sVar2 = *(short *)(unaff_EBX + 8);
  *(uint *)(param_1 + 8) = ~uVar7 - 1;
  if (sVar2 != 0) {
    do {
      iVar8 = **(int **)(*(int *)(unaff_EBX + 4) + iVar10 * 4) + 6;
      *(undefined4 *)(param_1 + -0x10) = 0x3d;
      *(int *)(param_1 + -0x14) = iVar8;
      *(undefined4 *)(param_1 + -0x18) = 0x47987f;
      iVar6 = FUN_0055a250();
      *(undefined4 *)(param_1 + -0x18) = 0;
      *(undefined4 *)(param_1 + -0x1c) = *(undefined4 *)(param_1 + 8);
      *(char **)(param_1 + -0x20) = pcVar3;
      *(int *)(param_1 + -0x24) = iVar6 - iVar8;
      *(int *)(param_1 + -0x28) = iVar8;
      *(undefined4 *)(param_1 + -0x2c) = 0x479890;
      iVar6 = FUN_0047c8f0();
      if (iVar6 == 0) {
        piVar4 = *(int **)(*(int *)(unaff_EBX + 4) + iVar10 * 4);
        if (piVar4 != (int *)0x0) {
          iVar10 = *piVar4;
          *(undefined4 *)(param_1 + -0x10) = 0x3d;
          *(int *)(param_1 + -0x14) = iVar10 + 6;
          *(undefined4 *)(param_1 + -0x18) = 0x4798c4;
          iVar10 = FUN_0055a250();
          *(int *)(param_1 + -0x10) = iVar10 + 1;
          *(undefined4 *)(param_1 + -0x14) = 0x4798d2;
          FUN_00477f50();
          *(undefined4 *)(param_1 + -0x10) = 0x4798db;
          uVar5 = FUN_004776b0();
          *(undefined4 *)(param_1 + -0x10) = 0x4798e6;
          FUN_004780a0();
          return uVar5;
        }
        break;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(unaff_EBX + 8));
  }
  return *(undefined1 *)(param_1 + 0x10);
}


