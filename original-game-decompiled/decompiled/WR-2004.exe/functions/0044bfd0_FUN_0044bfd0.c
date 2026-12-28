
/* ==== FUN_0044bfd0 @ 0044bfd0 ==== 
 * signature: undefined FUN_0044bfd0(void)
 * body: 0044bfd0-0044c015
 */

undefined4 * FUN_0044bfd0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00588380();
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *puVar1 = &PTR_FUN_00609a6c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


