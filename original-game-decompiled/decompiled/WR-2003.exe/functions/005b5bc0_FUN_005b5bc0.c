
/* ==== FUN_005b5bc0 @ 005b5bc0 ==== 
 * signature: undefined FUN_005b5bc0(void)
 * body: 005b5bc0-005b5c35
 */

void FUN_005b5bc0(void)

{
  uint uVar1;
  uint *puVar2;
  
  DAT_00666b08 = (uint *)FUN_00423d90(0x400);
  uVar1 = 0;
  puVar2 = DAT_00666b08;
  do {
    *puVar2 = (uint)SQRT((float)((uVar1 | 0x3f80) << 0x10)) & 0x7fffff;
    puVar2[0x80] = (uint)SQRT((float)((uVar1 | 0x4000) << 0x10)) & 0x7fffff;
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar1 < 0x80);
  return;
}


