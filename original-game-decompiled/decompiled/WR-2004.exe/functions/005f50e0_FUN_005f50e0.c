
/* ==== FUN_005f50e0 @ 005f50e0 ==== 
 * signature: undefined FUN_005f50e0(void)
 * body: 005f50e0-005f51d3
 */

void FUN_005f50e0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_facets__make_newfa_00653a78);
  }
  FUN_005d2f30(param_2);
  FUN_005d1620(param_2);
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffefff | 0x10000200;
  for (uVar3 = *(uint *)(param_1 + 0x20); uVar3 != 0; uVar3 = (uVar3 == param_1) - 1 & uVar1) {
    uVar1 = *(uint *)(uVar3 + 0x20);
    FUN_005d2f30(uVar3);
    FUN_005d7100(uVar3,&DAT_006596c0);
    DAT_006596c4 = DAT_006596c4 + 1;
    *(uint *)(uVar3 + 0x50) = *(uint *)(uVar3 + 0x50) | 0x400;
    *(int *)(uVar3 + 0x20) = param_2;
  }
  if ((*(int *)(param_2 + 0x28) != 0) &&
     (iVar2 = FUN_005d0e40(*(undefined4 *)(param_2 + 0x34)), iVar2 <= DAT_006590ec + 5)) {
    FUN_005db770(*(undefined4 *)(param_2 + 0x28),DAT_006596a4);
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  if (2 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_facets__merged_fac_00653a38,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  return;
}


