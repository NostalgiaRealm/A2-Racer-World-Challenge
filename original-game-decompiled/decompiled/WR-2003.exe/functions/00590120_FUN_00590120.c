
/* ==== FUN_00590120 @ 00590120 ==== 
 * signature: undefined FUN_00590120(void)
 * body: 00590120-005901a1
 */

undefined4 * FUN_00590120(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x41c);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_FUN_00618cb0;
  puVar1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  *puVar1 = &PTR_FUN_0061e938;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[3] = 1;
  puVar1[0x104] = 0;
  if (DAT_00667384 == (undefined4 *)0x0) {
    DAT_00667384 = puVar1;
  }
  if (DAT_00667388 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_00667388 + 0x418) = puVar1;
    puVar1[0x105] = DAT_00667388;
    DAT_00667388 = puVar1;
    puVar1[0x106] = 0;
    return puVar1;
  }
  puVar1[0x105] = 0;
  DAT_00667388 = puVar1;
  puVar1[0x106] = 0;
  return puVar1;
}


