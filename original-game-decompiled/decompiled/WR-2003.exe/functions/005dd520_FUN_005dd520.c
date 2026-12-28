
/* ==== FUN_005dd520 @ 005dd520 ==== 
 * signature: undefined FUN_005dd520(void)
 * body: 005dd520-005dd623
 */

void FUN_005dd520(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar3 = FUN_005dc790(DAT_00667e58);
  iVar2 = DAT_00667d78;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_deletevisible__delete__d_visi_00656058,DAT_00667d7c,iVar3);
    iVar2 = DAT_00667d78;
  }
  while ((iVar2 != 0 && ((*(uint *)(iVar2 + 0x50) & 0x400) != 0))) {
    iVar1 = *(int *)(iVar2 + 0x30);
    iVar5 = iVar5 + 1;
    FUN_005dd3c0(iVar2);
    iVar2 = iVar1;
  }
  if (iVar5 != DAT_00667d7c) {
    FUN_00424060(s_qhull_internal_error__qh_deletev_00655ff8,DAT_00667d7c,iVar5);
    FUN_005e77f0(5,0,0);
  }
  DAT_00668510 = DAT_00668510 + iVar5;
  DAT_00667d7c = 0;
  if (DAT_00668518 < iVar5) {
    DAT_00668518 = iVar5;
  }
  DAT_00668098 = DAT_00668098 + iVar3;
  if (DAT_006680a0 < iVar3) {
    DAT_006680a0 = iVar3;
  }
  if (DAT_00667e58 != 0) {
    piVar4 = (int *)(DAT_00667e58 + 4);
    iVar5 = *(int *)(DAT_00667e58 + 4);
    while (iVar5 != 0) {
      piVar4 = piVar4 + 1;
      FUN_005e0740(iVar5);
      iVar5 = *piVar4;
    }
  }
  FUN_005dce40(DAT_00667e58,0);
  return;
}


