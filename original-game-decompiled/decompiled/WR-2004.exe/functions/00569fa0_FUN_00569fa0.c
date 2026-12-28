
/* ==== FUN_00569fa0 @ 00569fa0 ==== 
 * signature: undefined FUN_00569fa0(void)
 * body: 00569fa0-0056a011
 */

undefined4 * FUN_00569fa0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_FUN_0060cca4;
  puVar1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  puVar1[4] = 0;
  *puVar1 = &PTR_FUN_006129c0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  if (DAT_00658c94 == (undefined4 *)0x0) {
    DAT_00658c94 = puVar1;
  }
  if (DAT_00658c98 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_00658c98 + 0x1c) = puVar1;
    puVar1[6] = DAT_00658c98;
    DAT_00658c98 = puVar1;
    puVar1[7] = 0;
    return puVar1;
  }
  puVar1[6] = 0;
  DAT_00658c98 = puVar1;
  puVar1[7] = 0;
  return puVar1;
}


