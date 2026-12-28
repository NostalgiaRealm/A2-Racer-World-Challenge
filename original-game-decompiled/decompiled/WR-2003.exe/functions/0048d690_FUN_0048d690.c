
/* ==== FUN_0048d690 @ 0048d690 ==== 
 * signature: undefined FUN_0048d690(void)
 * body: 0048d690-0048d6e8
 */

void FUN_0048d690(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00664c88 + (DAT_00664c8c & 0xffff) * 4;
  for (iVar2 = DAT_00664c88; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004780a0();
  }
  FUN_0047bb80(DAT_00664c88,(DAT_00664c8c >> 0x10) << 2);
  DAT_00664c8c = 0;
  DAT_00664c88 = 0;
  return;
}


