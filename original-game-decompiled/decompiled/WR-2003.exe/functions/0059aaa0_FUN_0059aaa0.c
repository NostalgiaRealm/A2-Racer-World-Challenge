
/* ==== FUN_0059aaa0 @ 0059aaa0 ==== 
 * signature: undefined FUN_0059aaa0(void)
 * body: 0059aaa0-0059ab03
 */

undefined4 * FUN_0059aaa0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = &PTR_FUN_0061e38c;
    puVar1[2] = 0;
    if (puVar1[3] != 0) {
      FUN_004019a0();
    }
    puVar1[3] = 0;
    if (puVar1[4] != 0) {
      FUN_004019a0();
    }
    puVar1[4] = 0;
    *(undefined2 *)(puVar1 + 5) = 0;
    *puVar1 = &PTR_FUN_0061f504;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


