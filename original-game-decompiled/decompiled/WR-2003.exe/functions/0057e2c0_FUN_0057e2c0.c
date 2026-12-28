
/* ==== FUN_0057e2c0 @ 0057e2c0 ==== 
 * signature: undefined FUN_0057e2c0(void)
 * body: 0057e2c0-0057e35b
 */

undefined4 * FUN_0057e2c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0058eef0();
    FUN_005bb8d0(0);
    FUN_005bb8d0(0);
    *puVar1 = &PTR_FUN_0061e38c;
    puVar1[2] = 0;
    FUN_004e1fd0(0);
    FUN_005bb910(0);
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xffe5;
    puVar1[7] = 0;
    puVar1[8] = 0;
    *puVar1 = &PTR_FUN_0061a72c;
    puVar1[6] = 0x3f800000;
    puVar1[9] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


