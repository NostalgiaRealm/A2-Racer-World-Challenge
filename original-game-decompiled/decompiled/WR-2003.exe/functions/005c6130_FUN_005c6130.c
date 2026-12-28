
/* ==== FUN_005c6130 @ 005c6130 ==== 
 * signature: undefined FUN_005c6130(void)
 * body: 005c6130-005c6171
 */

undefined4 __thiscall FUN_005c6130(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x20);
  do {
    if (iVar1 == 0) {
LAB_005c6151:
      iVar1 = FUN_00423d90(0xac);
      if (iVar1 != 0) {
        FUN_005c9310(param_2,param_1);
      }
      return 1;
    }
    if (*(int *)(iVar1 + 0xc) == param_1) {
      if (iVar1 != 0) {
        return 1;
      }
      goto LAB_005c6151;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


