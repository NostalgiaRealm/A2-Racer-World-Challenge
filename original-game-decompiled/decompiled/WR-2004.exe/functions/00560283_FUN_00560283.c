
/* ==== FUN_00560283 @ 00560283 ==== 
 * signature: undefined FUN_00560283(void)
 * body: 00560283-0056029d
 */

undefined4 __fastcall FUN_00560283(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0056026e();
  if ((iVar1 == 0) && ((*(byte *)(param_1 + 4) & 0x20) != 0)) {
    return 1;
  }
  return 0;
}


