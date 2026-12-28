
/* ==== FUN_0056ab20 @ 0056ab20 ==== 
 * signature: undefined FUN_0056ab20(void)
 * body: 0056ab20-0056ab51
 */

undefined4 * FUN_0056ab20(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x544);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005745c0(0);
    *puVar1 = &PTR_FUN_00617aec;
    *(undefined1 *)(puVar1 + 0x150) = 1;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


