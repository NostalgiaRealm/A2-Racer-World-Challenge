
/* ==== FUN_00590ec0 @ 00590ec0 ==== 
 * signature: undefined FUN_00590ec0(void)
 * body: 00590ec0-00590ef8
 */

undefined4 * FUN_00590ec0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0xffffffff;
    *puVar1 = &PTR_FUN_00609e00;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


