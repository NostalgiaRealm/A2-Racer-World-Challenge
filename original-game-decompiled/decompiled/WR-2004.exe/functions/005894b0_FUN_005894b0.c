
/* ==== FUN_005894b0 @ 005894b0 ==== 
 * signature: undefined FUN_005894b0(void)
 * body: 005894b0-00589531
 */

undefined4 * FUN_005894b0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x41c);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_FUN_0060cca4;
  puVar1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  *puVar1 = &PTR_FUN_00612a20;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[3] = 1;
  puVar1[0x104] = 0;
  if (DAT_00658cd4 == (undefined4 *)0x0) {
    DAT_00658cd4 = puVar1;
  }
  if (DAT_00658cd8 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_00658cd8 + 0x418) = puVar1;
    puVar1[0x105] = DAT_00658cd8;
    DAT_00658cd8 = puVar1;
    puVar1[0x106] = 0;
    return puVar1;
  }
  puVar1[0x105] = 0;
  DAT_00658cd8 = puVar1;
  puVar1[0x106] = 0;
  return puVar1;
}


