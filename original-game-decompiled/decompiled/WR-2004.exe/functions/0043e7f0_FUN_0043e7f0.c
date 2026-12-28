
/* ==== FUN_0043e7f0 @ 0043e7f0 ==== 
 * signature: undefined FUN_0043e7f0(void)
 * body: 0043e7f0-0043e803
 */

int __fastcall FUN_0043e7f0(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    do {
      iVar1 = param_1;
      param_1 = *(int *)(param_1 + 0x1cc);
    } while (param_1 != 0);
    return iVar1;
  }
  return 0;
}


