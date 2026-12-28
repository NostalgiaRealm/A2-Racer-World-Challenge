
/* ==== FUN_005e04e0 @ 005e04e0 ==== 
 * signature: undefined FUN_005e04e0(void)
 * body: 005e04e0-005e055e
 */

void FUN_005e04e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_00667d68;
  if (DAT_00667dc4 != param_1) {
    for (; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0)); iVar1 = *(int *)(iVar1 + 0x30)) {
      uVar2 = DAT_00667d5c;
      if (DAT_00667dc4 == 1) {
        uVar2 = DAT_00667d60;
      }
      if (*(int *)(iVar1 + 0x28) != 0) {
        FUN_005e71c0(*(int *)(iVar1 + 0x28),uVar2);
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
    }
    DAT_00667dc4 = param_1;
  }
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_clearcenters__switched_to_cen_006576ec,param_1);
  }
  return;
}


