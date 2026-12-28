
/* ==== FUN_00590cb0 @ 00590cb0 ==== 
 * signature: undefined FUN_00590cb0(void)
 * body: 00590cb0-00590d4e
 */

undefined4 * FUN_00590cb0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  
  puVar2 = (undefined4 *)FUN_00423d90(0x48);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_00618cb0;
    puVar2[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    *puVar2 = &PTR_FUN_0061e734;
    puVar2[7] = 8;
    puVar2[6] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[3] = 0;
    puVar2[2] = 2;
    uVar1 = DAT_00651d78;
    uVar4 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74;
    bVar3 = (byte)DAT_00651d7c;
    puVar2[9] = 0;
    puVar2[8] = uVar4 | 1 << (bVar3 & 0x1f) & uVar1;
    puVar2[10] = 0;
    *puVar2 = &PTR_FUN_0061f078;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


