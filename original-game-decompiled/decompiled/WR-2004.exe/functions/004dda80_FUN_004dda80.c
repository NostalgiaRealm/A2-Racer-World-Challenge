
/* ==== FUN_004dda80 @ 004dda80 ==== 
 * signature: undefined FUN_004dda80(void)
 * body: 004dda80-004ddaa9
 */

void __fastcall FUN_004dda80(int param_1)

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


