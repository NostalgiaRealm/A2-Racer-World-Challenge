
/* ==== FUN_005e35c0 @ 005e35c0 ==== 
 * signature: undefined FUN_005e35c0(void)
 * body: 005e35c0-005e3746
 */

void FUN_005e35c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_005e5ee0(param_1,param_2,param_3,param_4);
  if (DAT_00667ec8 == 0) {
    FUN_005e7310(DAT_006675d0,8,0x12,0x10000,0x20000);
    FUN_005e74d0(0x18);
    if (DAT_00667600 != 0) {
      FUN_005e74d0(0x10);
      FUN_005e74d0(0x18);
    }
    FUN_005e74d0(0x58);
    FUN_005e74d0(0xc);
    iVar1 = DAT_006677a4 * 4;
    FUN_005e74d0(iVar1 + 4);
    FUN_005e74d0(DAT_00667d5c);
    FUN_005e74d0(iVar1 + 8);
    FUN_00403800();
    FUN_005e73d0();
  }
  FUN_005e5d60();
  FUN_005e6a90(&DAT_006677c0);
  if ((DAT_006676f8 != 0) || ((DAT_006675a8 != 0 && (DAT_006676f4 != 0)))) {
    FUN_005f44d0();
  }
  if (DAT_00667734 != 0) {
    FUN_005f4d00();
  }
  if (-1 < DAT_00667730) {
    FUN_005f4a70(DAT_00667e5c,DAT_006677a4,DAT_00667e60);
    if (DAT_006675a8 != 0) {
      iVar1 = DAT_006677a4 + -1;
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          iVar2 = *(int *)(DAT_00667e60 + iVar3 * 4);
          *(undefined4 *)(iVar2 + iVar1 * 8) = 0;
          *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = 0;
          iVar2 = *(int *)(DAT_00667e60 + iVar1 * 4);
          *(undefined4 *)(iVar2 + iVar3 * 8) = 0;
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = 0;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
      iVar3 = *(int *)(DAT_00667e60 + iVar1 * 4);
      *(undefined4 *)(iVar3 + iVar1 * 8) = 0;
      *(undefined4 *)(iVar3 + 4 + iVar1 * 8) = 0x3ff00000;
    }
    FUN_005f3530(DAT_006677a4,DAT_00667e60);
    FUN_005f4b20(DAT_00667e60);
  }
  return;
}


