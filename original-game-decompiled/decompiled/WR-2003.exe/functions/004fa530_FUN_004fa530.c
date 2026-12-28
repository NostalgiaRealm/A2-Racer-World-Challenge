
/* ==== FUN_004fa530 @ 004fa530 ==== 
 * signature: undefined FUN_004fa530(void)
 * body: 004fa530-004fa597
 */

undefined4 * __thiscall FUN_004fa530(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x9c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049fd30(param_2,param_1);
    *(undefined1 *)(puVar1 + 0x22) = 0;
    FUN_00477f20();
    puVar1[0x24] = 2;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    *puVar1 = &PTR_FUN_0061a618;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


