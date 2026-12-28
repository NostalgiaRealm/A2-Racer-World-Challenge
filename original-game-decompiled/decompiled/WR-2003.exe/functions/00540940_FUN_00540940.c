
/* ==== FUN_00540940 @ 00540940 ==== 
 * signature: undefined FUN_00540940(void)
 * body: 00540940-00540967
 */

undefined4 __fastcall FUN_00540940(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 1;
  if (0 < *(int *)(param_1 + 0x40)) {
    piVar1 = *(int **)(param_1 + 0x45);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)(param_1 + 0x40));
  }
  return 1;
}


