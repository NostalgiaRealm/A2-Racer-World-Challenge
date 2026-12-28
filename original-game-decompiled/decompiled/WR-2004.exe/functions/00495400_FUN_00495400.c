
/* ==== FUN_00495400 @ 00495400 ==== 
 * signature: undefined FUN_00495400(void)
 * body: 00495400-00495428
 */

undefined4 * FUN_00495400(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xc4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0048e7b0();
    *puVar1 = &PTR_FUN_0060c01c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


