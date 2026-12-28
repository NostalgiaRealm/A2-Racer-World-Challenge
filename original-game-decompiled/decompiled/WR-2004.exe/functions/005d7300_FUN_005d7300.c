
/* ==== FUN_005d7300 @ 005d7300 ==== 
 * signature: undefined FUN_005d7300(void)
 * body: 005d7300-005d73d0
 */

void FUN_005d7300(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_004238b0(s_qh_printlists__facets__00649cd4);
  for (iVar1 = DAT_006596b0; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    FUN_004238b0(&PTR_DAT_0062cdcc,*(undefined4 *)(iVar1 + 0x4c));
  }
  if (DAT_006596e0 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(uint *)(DAT_006596e0 + 0x14) & 0xffffff;
  }
  if (DAT_006596b8 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = *(undefined4 *)(DAT_006596b8 + 0x4c);
  }
  if (DAT_006596c0 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(undefined4 *)(DAT_006596c0 + 0x4c);
  }
  if (DAT_006596bc == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(DAT_006596bc + 0x4c);
  }
  FUN_004238b0(s_DM_New_facets__d_visible_facets___00649c78,uVar3,uVar5,uVar6,uVar4);
  for (piVar2 = DAT_006596d8; (piVar2 != (int *)0x0 && (*piVar2 != 0)); piVar2 = (int *)*piVar2) {
    FUN_004238b0(&PTR_DAT_0062cdcc,piVar2[5] & 0xffffff);
  }
  FUN_004238b0(&DAT_0062da7c);
  return;
}


