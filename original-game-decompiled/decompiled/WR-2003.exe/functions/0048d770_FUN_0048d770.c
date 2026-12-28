
/* ==== FUN_0048d770 @ 0048d770 ==== 
 * signature: undefined FUN_0048d770(void)
 * body: 0048d770-0048d80b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0048d770(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if ((short)DAT_00664c74 != 0) {
    return (undefined4 *)((DAT_00664c74 & 0xffff) * 0x10 + -0x10 + DAT_00664c70);
  }
  if ((DAT_00664c69 & 1) == 0) {
    DAT_00664c69 = DAT_00664c69 | 1;
    _DAT_00664c34 = 0;
    _DAT_00664c30 = 0;
    _DAT_00664c2c = 0;
    DAT_00664c28 = 0;
    FUN_0055861d(&DAT_0048d810);
  }
  if (DAT_00640249 != '\0') {
    DAT_00640249 = '\0';
    uVar2 = 0;
    do {
      uVar3 = uVar2 >> 5;
      bVar1 = (byte)uVar2;
      uVar2 = uVar2 + 1;
      (&DAT_00664c28)[uVar3] = (&DAT_00664c28)[uVar3] | 1 << (bVar1 & 0x1f);
    } while ((int)uVar2 < 8);
  }
  return &DAT_00664c28;
}


