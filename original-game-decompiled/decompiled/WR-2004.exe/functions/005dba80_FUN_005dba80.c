
/* ==== FUN_005dba80 @ 005dba80 ==== 
 * signature: undefined FUN_005dba80(void)
 * body: 005dba80-005dbafb
 */

void FUN_005dba80(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_00659810 != 0) {
    FUN_004238b0(s_qhull_error__qh_memsize___called_0064bc38);
    FUN_005dbda0(5,0,0);
  }
  uVar3 = param_1 + DAT_00659814 & ~DAT_00659814;
  iVar2 = DAT_00659808;
  do {
    if (iVar2 == 0) {
      if (DAT_0065980c <= DAT_00659808) {
        FUN_004238b0(s_qhull_warning__memsize___free_li_0064bbf0,DAT_0065980c);
        return;
      }
      *(uint *)(DAT_0065981c + DAT_00659808 * 4) = uVar3;
      DAT_00659808 = DAT_00659808 + 1;
      return;
    }
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
  } while (*(uint *)(DAT_0065981c + -4 + iVar1) != uVar3);
  return;
}


