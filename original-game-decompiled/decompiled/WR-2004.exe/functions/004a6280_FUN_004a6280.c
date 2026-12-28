
/* ==== FUN_004a6280 @ 004a6280 ==== 
 * signature: undefined FUN_004a6280(void)
 * body: 004a6280-004a62af
 */

undefined4 * __fastcall FUN_004a6280(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1[4] = 0;
    *puVar1 = &PTR_FUN_0060c89c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


