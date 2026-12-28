
/* ==== FUN_005c64a0 @ 005c64a0 ==== 
 * signature: undefined FUN_005c64a0(void)
 * body: 005c64a0-005c64df
 */

void __thiscall FUN_005c64a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x410);
  do {
    if (iVar1 == 0) {
LAB_005c64c4:
      iVar1 = FUN_00423d90(0x18);
      if (iVar1 != 0) {
        FUN_005c28f0(param_2,param_1);
      }
      return;
    }
    if (*(int *)(iVar1 + 0xc) == param_1) {
      if (iVar1 != 0) {
        return;
      }
      goto LAB_005c64c4;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


