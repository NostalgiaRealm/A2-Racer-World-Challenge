
/* ==== FUN_0048b500 @ 0048b500 ==== 
 * signature: undefined FUN_0048b500(void)
 * body: 0048b500-0048b553
 */

void FUN_0048b500(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00656748 + (uint)DAT_0065674c * 4;
  for (iVar2 = DAT_00656748; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_00475e70();
  }
  FUN_00479a20(DAT_00656748,(uint)DAT_0065674e << 2);
  DAT_0065674c = 0;
  DAT_0065674e = 0;
  DAT_00656748 = 0;
  return;
}


