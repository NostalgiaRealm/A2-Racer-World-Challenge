
/* ==== FUN_006125f0 @ 006125f0 ==== 
 * signature: undefined FUN_006125f0(void)
 * body: 006125f0-0061264b
 */

undefined4 * __thiscall FUN_006125f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x158);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_006129d0(param_2,param_1);
    FUN_00471300(param_2);
    *(undefined1 *)(puVar1 + 0x51) = 0;
    puVar1[0x52] = 0x3f800000;
    *(undefined1 *)(puVar1 + 0x53) = 0;
    *puVar1 = &PTR_FUN_006206fc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


