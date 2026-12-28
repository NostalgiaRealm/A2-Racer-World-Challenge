
/* ==== FUN_00592580 @ 00592580 ==== 
 * signature: undefined FUN_00592580(void)
 * body: 00592580-005925c8
 */

undefined4 * FUN_00592580(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x138);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00581200(2);
    *puVar1 = &PTR_FUN_0061f0a8;
    puVar1[0x4b] = 0;
    puVar1[0x4c] = 0x3f800000;
    puVar1[0x4d] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


