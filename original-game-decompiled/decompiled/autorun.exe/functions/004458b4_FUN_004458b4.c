
/* ==== FUN_004458b4 @ 004458b4 ==== 
 * signature: undefined __register FUN_004458b4(void)
 * body: 004458b4-004458cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004458b4(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0044a80c == 0;
  _DAT_0044a80c = _DAT_0044a80c + -1;
  if (bVar1) {
    FUN_0040380c((int *)&DAT_004457a0);
    FUN_00445704();
  }
  return;
}


