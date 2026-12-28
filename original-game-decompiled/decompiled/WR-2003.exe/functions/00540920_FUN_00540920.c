
/* ==== FUN_00540920 @ 00540920 ==== 
 * signature: undefined FUN_00540920(void)
 * body: 00540920-0054093f
 */

void __fastcall FUN_00540920(int param_1)

{
  int iVar1;
  
  iVar1 = 1;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      iVar1 = iVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x45) + -4 + iVar1 * 4) = 0;
    } while (iVar1 <= *(int *)(param_1 + 0x40));
  }
  return;
}


