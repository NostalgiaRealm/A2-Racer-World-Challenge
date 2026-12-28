
/* ==== FUN_00507500 @ 00507500 ==== 
 * signature: undefined FUN_00507500(void)
 * body: 00507500-00507602
 */

void FUN_00507500(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  iVar4 = DAT_00665798;
  piVar1 = (int *)(DAT_00665798 + 0x50);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  iVar3 = DAT_00665798;
  piVar2 = (int *)(DAT_00665798 + 0x58);
  FUN_00506b80();
  FUN_00506b10();
  FUN_00506fa0();
  thunk_FUN_00506fa0();
  iVar5 = 0;
  if (*(short *)(iVar4 + 0x54) != 0) {
    do {
      if (*(int *)(*piVar1 + iVar5 * 4) != 0) {
        FUN_004b1b70();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x54));
  }
  iVar5 = 0;
  if (*(short *)(iVar3 + 0x5c) != 0) {
    do {
      if (*(int *)(*piVar2 + iVar5 * 4) != 0) {
        FUN_004b1b70();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 0x5c));
  }
  FUN_00507250(0);
  iVar5 = 0;
  if (*(short *)(iVar4 + 0x54) != 0) {
    do {
      if (*(int *)(*piVar1 + iVar5 * 4) != 0) {
        FUN_004b1b70();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x54));
  }
  iVar4 = 0;
  if (*(short *)(iVar3 + 0x5c) != 0) {
    do {
      if (*(int *)(*piVar2 + iVar4 * 4) != 0) {
        FUN_004b1b70();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0x5c));
  }
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b0a80();
  FUN_00507250(0);
  return;
}


