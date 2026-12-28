
/* ==== FUN_00502950 @ 00502950 ==== 
 * signature: undefined FUN_00502950(void)
 * body: 00502950-00502a52
 */

void FUN_00502950(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  iVar4 = DAT_0065724c;
  piVar1 = (int *)(DAT_0065724c + 0x50);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  iVar3 = DAT_0065724c;
  piVar2 = (int *)(DAT_0065724c + 0x58);
  FUN_00501fe0();
  FUN_00501f80();
  FUN_005023f0();
  thunk_FUN_005023f0();
  iVar5 = 0;
  if (*(short *)(iVar4 + 0x54) != 0) {
    do {
      if (*(int *)(*piVar1 + iVar5 * 4) != 0) {
        FUN_004aefc0();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x54));
  }
  iVar5 = 0;
  if (*(short *)(iVar3 + 0x5c) != 0) {
    do {
      if (*(int *)(*piVar2 + iVar5 * 4) != 0) {
        FUN_004aefc0();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 0x5c));
  }
  FUN_005026a0(0);
  iVar5 = 0;
  if (*(short *)(iVar4 + 0x54) != 0) {
    do {
      if (*(int *)(*piVar1 + iVar5 * 4) != 0) {
        FUN_004aefc0();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x54));
  }
  iVar4 = 0;
  if (*(short *)(iVar3 + 0x5c) != 0) {
    do {
      if (*(int *)(*piVar2 + iVar4 * 4) != 0) {
        FUN_004aefc0();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0x5c));
  }
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  FUN_004aded0();
  FUN_005026a0(0);
  return;
}


