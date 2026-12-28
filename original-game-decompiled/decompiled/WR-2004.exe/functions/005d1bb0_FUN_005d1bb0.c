
/* ==== FUN_005d1bb0 @ 005d1bb0 ==== 
 * signature: undefined FUN_005d1bb0(void)
 * body: 005d1bb0-005d1cb6
 */

void FUN_005d1bb0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar3 = FUN_005d0e40(DAT_006597a0);
  iVar2 = DAT_006596c0;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_deletevisible__delete__d_visi_006479e0,DAT_006596c4,iVar3);
    iVar2 = DAT_006596c0;
  }
  while ((iVar2 != 0 && ((*(uint *)(iVar2 + 0x50) & 0x400) != 0))) {
    iVar1 = *(int *)(iVar2 + 0x30);
    iVar5 = iVar5 + 1;
    FUN_005d1a60(iVar2);
    iVar2 = iVar1;
  }
  if (iVar5 != DAT_006596c4) {
    FUN_004238b0(s_qhull_internal_error__qh_deletev_00647980,DAT_006596c4,iVar5);
    FUN_005dbda0(5,0,0);
  }
  DAT_00659e58 = DAT_00659e58 + iVar5;
  DAT_006596c4 = 0;
  if (DAT_00659e60 < iVar5) {
    DAT_00659e60 = iVar5;
  }
  DAT_006599e0 = DAT_006599e0 + iVar3;
  if (DAT_006599e8 < iVar3) {
    DAT_006599e8 = iVar3;
  }
  if (DAT_006597a0 != 0) {
    piVar4 = (int *)(DAT_006597a0 + 4);
    iVar5 = *(int *)(DAT_006597a0 + 4);
    while (iVar5 != 0) {
      piVar4 = piVar4 + 1;
      FUN_005d4d80(iVar5);
      iVar5 = *piVar4;
    }
  }
  FUN_005d14e0(DAT_006597a0,0);
  return;
}


