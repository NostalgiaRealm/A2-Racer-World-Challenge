
/* ==== FUN_00443874 @ 00443874 ==== 
 * signature: undefined __register FUN_00443874(void)
 * body: 00443874-00443892
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00443874(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0044a7d0 == 0;
  _DAT_0044a7d0 = _DAT_0044a7d0 + -1;
  if (bVar1) {
    FUN_0040380c((int *)&DAT_00443810);
    *(code **)PTR_DAT_00449ac8 = FUN_00439dd4;
  }
  return;
}


