
/* ==== FUN_00458b40 @ 00458b40 ==== 
 * signature: undefined FUN_00458b40(void)
 * body: 00458b40-00458b9f
 */

undefined4 * FUN_00458b40(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x48);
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
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0x3f800000;
    puVar1[0x11] = 0x3f800000;
    *puVar1 = &PTR_FUN_00609dcc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


