
/* ==== FUN_005d7be0 @ 005d7be0 ==== 
 * signature: undefined FUN_005d7be0(void)
 * body: 005d7be0-005d7d6b
 */

void FUN_005d7be0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_005da4d0(param_1,param_2,param_3,param_4);
  if (DAT_00659810 == 0) {
    FUN_005db8c0(DAT_00658f18,8,0x12,0x10000,0x20000);
    FUN_005dba80(0x18);
    if (DAT_00658f48 != 0) {
      FUN_005dba80(0x10);
      FUN_005dba80(0x18);
    }
    FUN_005dba80(0x58);
    FUN_005dba80(0xc);
    iVar1 = DAT_006590ec * 4;
    FUN_005dba80(iVar1 + 4);
    FUN_005dba80(DAT_006596a4);
    FUN_005dba80(iVar1 + 8);
    FUN_00403770();
    FUN_005db980();
  }
  FUN_005da350();
  FUN_005db060(&DAT_00659108);
  if ((DAT_00659040 != 0) || ((DAT_00658ef0 != 0 && (DAT_0065903c != 0)))) {
    FUN_005e8820();
  }
  if (DAT_0065907c != 0) {
    FUN_005e8fb0();
  }
  if (-1 < DAT_00659078) {
    FUN_005e8d60(DAT_006597a4,DAT_006590ec,DAT_006597a8);
    if (DAT_00658ef0 != 0) {
      iVar1 = DAT_006590ec + -1;
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          iVar2 = *(int *)(DAT_006597a8 + iVar3 * 4);
          *(undefined4 *)(iVar2 + iVar1 * 8) = 0;
          *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = 0;
          iVar2 = *(int *)(DAT_006597a8 + iVar1 * 4);
          *(undefined4 *)(iVar2 + iVar3 * 8) = 0;
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = 0;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
      iVar3 = *(int *)(DAT_006597a8 + iVar1 * 4);
      *(undefined4 *)(iVar3 + iVar1 * 8) = 0;
      *(undefined4 *)(iVar3 + 4 + iVar1 * 8) = 0x3ff00000;
    }
    FUN_005e78e0(DAT_006590ec,DAT_006597a8);
    FUN_005e8de0(DAT_006597a8);
  }
  return;
}


