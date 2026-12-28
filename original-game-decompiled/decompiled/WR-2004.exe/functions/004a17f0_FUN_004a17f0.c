
/* ==== FUN_004a17f0 @ 004a17f0 ==== 
 * signature: undefined FUN_004a17f0(void)
 * body: 004a17f0-004a1860
 */

undefined4 * __thiscall FUN_004a17f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xac);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049d650(param_2,param_1);
    puVar1[0x23] = 0;
    *(undefined1 *)(puVar1 + 0x24) = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    puVar1[0x22] = &PTR_FUN_0060c4cc;
    puVar1[0x2a] = 0;
    puVar1[0x29] = 0;
    *puVar1 = &PTR_FUN_0060c4fc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


