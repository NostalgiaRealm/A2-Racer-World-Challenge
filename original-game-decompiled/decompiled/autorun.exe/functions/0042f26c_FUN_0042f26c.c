
/* ==== FUN_0042f26c @ 0042f26c ==== 
 * signature: undefined __register FUN_0042f26c(void)
 * body: 0042f26c-0042f28f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f26c(void)

{
  DWORD DVar1;
  bool bVar2;
  
  bVar2 = _DAT_0044a748 == 0;
  _DAT_0044a748 = _DAT_0044a748 + -1;
  if (bVar2) {
    DVar1 = GetVersion();
    DAT_0044a744 = 3 < ((ushort)DVar1 & 0xff);
    FUN_0042f10c();
  }
  return;
}


