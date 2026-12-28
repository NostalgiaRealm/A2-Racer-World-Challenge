
/* ==== FUN_004eb730 @ 004eb730 ==== 
 * signature: undefined FUN_004eb730(void)
 * body: 004eb730-004eb756
 */

undefined1 __fastcall FUN_004eb730(int param_1)

{
  undefined1 uVar1;
  
  if ((*(int *)(param_1 + 0x6c) == 0) || (uVar1 = 1, *(int *)(param_1 + 0x30) != 1)) {
    if (*(char *)(param_1 + 0xa3) == '\0') {
      return 0;
    }
    uVar1 = *(undefined1 *)(param_1 + 0xa0);
  }
  return uVar1;
}


