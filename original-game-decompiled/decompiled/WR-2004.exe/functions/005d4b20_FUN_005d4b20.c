
/* ==== FUN_005d4b20 @ 005d4b20 ==== 
 * signature: undefined FUN_005d4b20(void)
 * body: 005d4b20-005d4ba2
 */

void FUN_005d4b20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_006596b0;
  if (DAT_0065970c != param_1) {
    for (; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0)); iVar1 = *(int *)(iVar1 + 0x30)) {
      uVar2 = DAT_006596a4;
      if (DAT_0065970c == 1) {
        uVar2 = DAT_006596a8;
      }
      if (*(int *)(iVar1 + 0x28) != 0) {
        FUN_005db770(*(int *)(iVar1 + 0x28),uVar2);
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
    }
    DAT_0065970c = param_1;
  }
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_clearcenters__switched_to_cen_006490d0,param_1);
  }
  return;
}


