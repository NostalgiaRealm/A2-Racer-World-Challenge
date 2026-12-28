
/* ==== FUN_0058dd70 @ 0058dd70 ==== 
 * signature: undefined FUN_0058dd70(void)
 * body: 0058dd70-0058ddaf
 */

undefined4 * FUN_0058dd70(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_0061340c;
    *(undefined2 *)(puVar1 + 3) = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    *(undefined2 *)(puVar1 + 7) = 0;
    puVar1[8] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


