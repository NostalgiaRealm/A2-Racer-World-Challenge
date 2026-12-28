
/* ==== FUN_00597120 @ 00597120 ==== 
 * signature: undefined FUN_00597120(void)
 * body: 00597120-0059714b
 */

undefined4 * FUN_00597120(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_0061f3a8;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


