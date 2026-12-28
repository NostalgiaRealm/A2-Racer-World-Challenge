
/* ==== FUN_00590220 @ 00590220 ==== 
 * signature: undefined FUN_00590220(void)
 * body: 00590220-0059024b
 */

undefined4 * FUN_00590220(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_006134a4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


