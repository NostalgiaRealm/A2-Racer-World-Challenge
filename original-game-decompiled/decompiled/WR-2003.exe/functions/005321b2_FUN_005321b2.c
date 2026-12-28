
/* ==== FUN_005321b2 @ 005321b2 ==== 
 * signature: undefined FUN_005321b2(void)
 * body: 005321b2-00532226
 */

undefined4 __fastcall FUN_005321b2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004e1fc0();
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    *(undefined4 *)(param_1 + 0x7c) = 1;
    FUN_0051ccd4(0);
    FUN_0051e284();
    uVar2 = 1;
  }
  else if (iVar1 == 3000) {
    *(undefined4 *)(param_1 + 0x7c) = 2;
    FUN_0051ccf2(0);
    FUN_0051e284();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


