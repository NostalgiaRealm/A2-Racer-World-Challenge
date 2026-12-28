
/* ==== FUN_006010f0 @ 006010f0 ==== 
 * signature: undefined FUN_006010f0(void)
 * body: 006010f0-006011e3
 */

void FUN_006010f0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_facets__make_newfa_00661f68);
  }
  FUN_005de8c0(param_2);
  FUN_005dcf70(param_2);
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffefff | 0x10000200;
  for (uVar3 = *(uint *)(param_1 + 0x20); uVar3 != 0; uVar3 = (uVar3 == param_1) - 1 & uVar1) {
    uVar1 = *(uint *)(uVar3 + 0x20);
    FUN_005de8c0(uVar3);
    FUN_005e2ac0(uVar3,&DAT_00667d78);
    DAT_00667d7c = DAT_00667d7c + 1;
    *(uint *)(uVar3 + 0x50) = *(uint *)(uVar3 + 0x50) | 0x400;
    *(int *)(uVar3 + 0x20) = param_2;
  }
  if ((*(int *)(param_2 + 0x28) != 0) &&
     (iVar2 = FUN_005dc790(*(undefined4 *)(param_2 + 0x34)), iVar2 <= DAT_006677a4 + 5)) {
    FUN_005e71c0(*(undefined4 *)(param_2 + 0x28),DAT_00667d5c);
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  if (2 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_facets__merged_fac_00661f28,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  return;
}


