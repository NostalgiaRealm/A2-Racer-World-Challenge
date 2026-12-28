
/* ==== FUN_00443872 @ 00443872 ==== 
 * signature: undefined * __register FUN_00443872(undefined * param_1)
 * body: 00443872-00443873
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00443872(undefined *param_1)

{
  bool bVar1;
  
  bVar1 = _DAT_0044a7d0 == 0;
  _DAT_0044a7d0 = _DAT_0044a7d0 + -1;
  if (bVar1) {
    FUN_0040380c((int *)&DAT_00443810);
    param_1 = PTR_DAT_00449ac8;
    *(code **)PTR_DAT_00449ac8 = FUN_00439dd4;
  }
  return param_1;
}


