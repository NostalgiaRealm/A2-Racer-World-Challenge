
/* ==== FUN_0044d6e0 @ 0044d6e0 ==== 
 * signature: undefined FUN_0044d6e0(void)
 * body: 0044d6e0-0044d73d
 */

void __thiscall FUN_0044d6e0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != 0) {
    if (param_4 == 4) {
      piVar1 = (int *)(param_2 + 0x34);
      iVar2 = 3;
      do {
        if (*piVar1 != 0) {
          (**(code **)(&DAT_00663d78 + piVar1[-4] * 4))(*piVar1);
        }
        *piVar1 = 0;
        piVar1[-7] = 0;
        piVar1[-4] = 0;
        piVar1 = piVar1 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(&DAT_00663da0 + *(int *)(param_1 + 0x10) * 4))(param_2);
  }
  return;
}


