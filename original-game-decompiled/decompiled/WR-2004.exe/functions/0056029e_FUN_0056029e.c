
/* ==== FUN_0056029e @ 0056029e ==== 
 * signature: undefined FUN_0056029e(void)
 * body: 0056029e-005602b8
 */

undefined4 __fastcall FUN_0056029e(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0056026e();
  if ((iVar1 == 0) && ((*(byte *)(param_1 + 4) & 0x40) != 0)) {
    return 1;
  }
  return 0;
}


