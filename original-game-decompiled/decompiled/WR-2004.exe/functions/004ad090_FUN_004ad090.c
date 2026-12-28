
/* ==== FUN_004ad090 @ 004ad090 ==== 
 * signature: undefined FUN_004ad090(void)
 * body: 004ad090-004ad0e3
 */

undefined4 * __fastcall FUN_004ad090(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x38);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    puVar1[3] = 0;
    *(undefined2 *)(puVar1 + 4) = 0;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    puVar1[0xd] = param_1;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0x40000000;
    *puVar1 = &PTR_FUN_0060c9b4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


