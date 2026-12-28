
/* ==== FUN_0056b6b0 @ 0056b6b0 ==== 
 * signature: undefined FUN_0056b6b0(void)
 * body: 0056b6b0-0056b6da
 */

undefined4 * FUN_0056b6b0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(300);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00581200(0);
    *puVar1 = &PTR_FUN_0061e3bc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


