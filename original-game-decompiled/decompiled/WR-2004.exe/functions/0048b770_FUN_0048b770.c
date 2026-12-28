
/* ==== FUN_0048b770 @ 0048b770 ==== 
 * signature: undefined FUN_0048b770(void)
 * body: 0048b770-0048b78d
 */

uint __fastcall FUN_0048b770(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)(*param_1 != 0);
  if (param_1[1] != 0) {
    iVar1 = FUN_0048b770();
    uVar2 = uVar2 + iVar1;
  }
  return uVar2;
}


