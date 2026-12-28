
/* ==== FUN_0041e0d2 @ 0041e0d2 ==== 
 * signature: undefined4 __register FUN_0041e0d2(undefined4 param_1)
 * body: 0041e0d2-0041e0e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e0d2(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = _DAT_0044a6d4 == 0;
  _DAT_0044a6d4 = _DAT_0044a6d4 + -1;
  if (bVar1) {
    param_1 = FUN_0041e038();
  }
  return param_1;
}


