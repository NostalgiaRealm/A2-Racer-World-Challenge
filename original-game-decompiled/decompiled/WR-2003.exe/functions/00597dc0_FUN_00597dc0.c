
/* ==== FUN_00597dc0 @ 00597dc0 ==== 
 * signature: undefined FUN_00597dc0(void)
 * body: 00597dc0-00597df8
 */

undefined4 * FUN_00597dc0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0xffffffff;
    *puVar1 = &PTR_FUN_00615e00;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


