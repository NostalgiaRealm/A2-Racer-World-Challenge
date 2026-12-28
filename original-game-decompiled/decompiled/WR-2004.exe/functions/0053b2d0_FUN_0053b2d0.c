
/* ==== FUN_0053b2d0 @ 0053b2d0 ==== 
 * signature: undefined FUN_0053b2d0(void)
 * body: 0053b2d0-0053b2ef
 */

void __fastcall FUN_0053b2d0(int param_1)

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


