
/* ==== FUN_0048d5e0 @ 0048d5e0 ==== 
 * signature: undefined FUN_0048d5e0(void)
 * body: 0048d5e0-0048d638
 */

void FUN_0048d5e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00664c20 + (DAT_00664c24 & 0xffff) * 4;
  for (iVar2 = DAT_00664c20; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004780a0();
  }
  FUN_0047bb80(DAT_00664c20,(DAT_00664c24 >> 0x10) << 2);
  DAT_00664c24 = 0;
  DAT_00664c20 = 0;
  return;
}


