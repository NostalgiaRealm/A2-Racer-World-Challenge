
/* ==== FUN_0044aa90 @ 0044aa90 ==== 
 * signature: undefined FUN_0044aa90(void)
 * body: 0044aa90-0044aaca
 */

undefined4 * FUN_0044aa90(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00588380();
    *puVar1 = &PTR_FUN_00609924;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


