
/* ==== FUN_004f5010 @ 004f5010 ==== 
 * signature: undefined FUN_004f5010(void)
 * body: 004f5010-004f5070
 */

undefined4 * __thiscall FUN_004f5010(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xf4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004a4d70(param_2,param_1);
    puVar1[0x28] = 0;
    FUN_004ec560();
    puVar1[0x3b] = 0xffffffff;
    puVar1[0x3c] = 0;
    *puVar1 = &PTR_FUN_0060e58c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


