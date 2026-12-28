
/* ==== FUN_00457b90 @ 00457b90 ==== 
 * signature: undefined FUN_00457b90(void)
 * body: 00457b90-00457bda
 */

undefined4 * FUN_00457b90(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00576850();
    *puVar1 = &PTR_FUN_00609d40;
    puVar1[5] = 0;
    puVar1[6] = 0;
    FUN_00457c60(puVar1);
    return puVar1;
  }
  FUN_00457c60(0);
  return (undefined4 *)0x0;
}


