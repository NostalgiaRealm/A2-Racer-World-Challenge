
/* ==== FUN_0048b450 @ 0048b450 ==== 
 * signature: undefined FUN_0048b450(void)
 * body: 0048b450-0048b4a3
 */

void FUN_0048b450(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_006566f0 + (uint)DAT_006566f4 * 4;
  for (iVar2 = DAT_006566f0; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_00475e70();
  }
  FUN_00479a20(DAT_006566f0,(uint)DAT_006566f6 << 2);
  DAT_006566f4 = 0;
  DAT_006566f6 = 0;
  DAT_006566f0 = 0;
  return;
}


