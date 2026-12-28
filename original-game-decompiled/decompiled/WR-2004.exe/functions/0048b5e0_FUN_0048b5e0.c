
/* ==== FUN_0048b5e0 @ 0048b5e0 ==== 
 * signature: undefined FUN_0048b5e0(void)
 * body: 0048b5e0-0048b67a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0048b5e0(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if ((short)DAT_00656738 != 0) {
    return (undefined4 *)((DAT_00656738 & 0xffff) * 0x10 + -0x10 + DAT_00656734);
  }
  if ((DAT_00656731 & 1) == 0) {
    DAT_00656731 = DAT_00656731 | 1;
    _DAT_00656704 = 0;
    _DAT_00656700 = 0;
    _DAT_006566fc = 0;
    DAT_006566f8 = 0;
    FUN_00552acd(FUN_0048b680);
  }
  if (DAT_00631f5d != '\0') {
    DAT_00631f5d = '\0';
    uVar2 = 0;
    do {
      uVar3 = uVar2 >> 5;
      bVar1 = (byte)uVar2;
      uVar2 = uVar2 + 1;
      (&DAT_006566f8)[uVar3] = (&DAT_006566f8)[uVar3] | 1 << (bVar1 & 0x1f);
    } while ((int)uVar2 < 8);
  }
  return &DAT_006566f8;
}


