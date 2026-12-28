
/* ==== FUN_00450db0 @ 00450db0 ==== 
 * signature: undefined FUN_00450db0(void)
 * body: 00450db0-00450de6
 */

undefined4 * FUN_00450db0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0058eef0();
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    *puVar1 = &PTR_FUN_00615bd4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


