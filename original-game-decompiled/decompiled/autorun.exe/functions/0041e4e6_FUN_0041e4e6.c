
/* ==== FUN_0041e4e6 @ 0041e4e6 ==== 
 * signature: undefined4 __register FUN_0041e4e6(undefined4 param_1)
 * body: 0041e4e6-0041e4e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e4e6(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = _DAT_0044a718 == 0;
  _DAT_0044a718 = _DAT_0044a718 + -1;
  if (bVar1) {
    param_1 = FUN_0041e234();
  }
  return param_1;
}


