
/* ==== FUN_0058a030 @ 0058a030 ==== 
 * signature: undefined FUN_0058a030(void)
 * body: 0058a030-0058a0ce
 */

undefined4 * FUN_0058a030(void)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x48);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_0060cca4;
    puVar2[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    *puVar2 = &PTR_FUN_00612814;
    puVar2[7] = 8;
    puVar2[6] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[3] = 0;
    puVar2[2] = 2;
    uVar1 = DAT_00643764;
    uVar4 = 2 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760;
    bVar3 = (byte)DAT_00643768;
    puVar2[9] = 0;
    puVar2[8] = uVar4 | 1 << (bVar3 & 0x1f) & uVar1;
    puVar2[10] = 0;
    *puVar2 = &PTR_FUN_00613170;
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


