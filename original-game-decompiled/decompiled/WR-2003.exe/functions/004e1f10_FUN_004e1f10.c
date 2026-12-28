
/* ==== FUN_004e1f10 @ 004e1f10 ==== 
 * signature: undefined FUN_004e1f10(void)
 * body: 004e1f10-004e1f34
 */

void __fastcall FUN_004e1f10(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + -4 + *(int *)(param_1 + 0xc) * 4) != 0) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0xc) + -1;
      *(int *)(param_1 + 0xc) = iVar1;
    } while (iVar1 != 0);
  }
  return;
}


