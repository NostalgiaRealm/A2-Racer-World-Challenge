
/* ==== FUN_005e2cf0 @ 005e2cf0 ==== 
 * signature: undefined FUN_005e2cf0(void)
 * body: 005e2cf0-005e2dbc
 */

void FUN_005e2cf0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_00424060(s_qh_printlists__facets__00658324);
  for (iVar1 = DAT_00667d68; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    FUN_00424060(&PTR_s_CORONA_0063ae98,*(undefined4 *)(iVar1 + 0x4c));
  }
  if (DAT_00667d98 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(uint *)(DAT_00667d98 + 0x14) & 0xffffff;
  }
  if (DAT_00667d70 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = *(undefined4 *)(DAT_00667d70 + 0x4c);
  }
  if (DAT_00667d78 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(undefined4 *)(DAT_00667d78 + 0x4c);
  }
  if (DAT_00667d74 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(DAT_00667d74 + 0x4c);
  }
  FUN_00424060(s_DM_New_facets__d_visible_facets___006582c8,uVar3,uVar5,uVar6,uVar4);
  for (piVar2 = DAT_00667d90; (piVar2 != (int *)0x0 && (*piVar2 != 0)); piVar2 = (int *)*piVar2) {
    FUN_00424060(&PTR_s_CORONA_0063ae98,piVar2[5] & 0xffffff);
  }
  FUN_00424060(&DAT_0063bb6c);
  return;
}


