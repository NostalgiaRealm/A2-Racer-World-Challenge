
/* ==== FUN_0056f440 @ 0056f440 ==== 
 * signature: undefined FUN_0056f440(void)
 * body: 0056f440-0056f4b1
 */

undefined4 * FUN_0056f440(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_FUN_00618cb0;
  puVar1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  puVar1[4] = 0;
  *puVar1 = &PTR_FUN_0061e8d8;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  if (DAT_00667344 == (undefined4 *)0x0) {
    DAT_00667344 = puVar1;
  }
  if (DAT_00667348 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_00667348 + 0x1c) = puVar1;
    puVar1[6] = DAT_00667348;
    DAT_00667348 = puVar1;
    puVar1[7] = 0;
    return puVar1;
  }
  puVar1[6] = 0;
  DAT_00667348 = puVar1;
  puVar1[7] = 0;
  return puVar1;
}


