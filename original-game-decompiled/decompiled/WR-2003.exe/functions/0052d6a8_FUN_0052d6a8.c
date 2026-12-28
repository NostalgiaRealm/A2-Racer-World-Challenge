
/* ==== FUN_0052d6a8 @ 0052d6a8 ==== 
 * signature: undefined FUN_0052d6a8(void)
 * body: 0052d6a8-0052d70e
 */

undefined4 __fastcall FUN_0052d6a8(int param_1)

{
  int iVar1;
  
  FUN_004e1fc0();
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    *(undefined1 *)(param_1 + 0xb0) = 1;
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  else if (iVar1 == 3000) {
    *(undefined1 *)(param_1 + 0xb0) = 1;
    *(undefined4 *)(param_1 + 0xac) = 1;
  }
  return 1;
}


