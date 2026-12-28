
/* ==== FUN_00457810 @ 00457810 ==== 
 * signature: undefined FUN_00457810(void)
 * body: 00457810-00457878
 */

void FUN_00457810(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (1 < param_2) {
    FUN_00452ad0(param_1,param_2);
    FUN_004575b0(param_1,param_1 + 0x44);
    if (1 < param_2 - 1) {
      iVar2 = param_2 - 2;
      iVar1 = param_1;
      do {
        FUN_004575b0(iVar1,iVar1 + 0x88);
        iVar2 = iVar2 + -1;
        iVar1 = iVar1 + 0x44;
      } while (iVar2 != 0);
    }
    FUN_004575b0((param_2 - 2) * 0x44 + param_1,(param_2 - 1) * 0x44 + param_1);
  }
  return;
}


