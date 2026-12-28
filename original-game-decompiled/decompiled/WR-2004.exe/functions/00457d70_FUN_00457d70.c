
/* ==== FUN_00457d70 @ 00457d70 ==== 
 * signature: undefined FUN_00457d70(void)
 * body: 00457d70-00457da3
 */

undefined4 * FUN_00457d70(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00576850();
    *puVar1 = &PTR_FUN_00609d40;
    puVar1[5] = 0;
    puVar1[6] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


