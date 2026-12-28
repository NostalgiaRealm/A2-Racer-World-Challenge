
/* ==== FUN_00565db3 @ 00565db3 ==== 
 * signature: undefined FUN_00565db3(void)
 * body: 00565db3-00565dcd
 */

undefined4 __fastcall FUN_00565db3(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00565d9e();
  if ((iVar1 == 0) && ((*(byte *)(param_1 + 4) & 0x20) != 0)) {
    return 1;
  }
  return 0;
}


