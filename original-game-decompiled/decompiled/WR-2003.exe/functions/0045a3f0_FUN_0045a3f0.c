
/* ==== FUN_0045a3f0 @ 0045a3f0 ==== 
 * signature: undefined FUN_0045a3f0(void)
 * body: 0045a3f0-0045a44f
 */

undefined4 * FUN_0045a3f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0058eef0();
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0x3f800000;
    puVar1[0x11] = 0x3f800000;
    *puVar1 = &PTR_FUN_00615dcc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


