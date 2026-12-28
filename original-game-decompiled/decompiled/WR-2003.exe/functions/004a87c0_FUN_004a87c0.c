
/* ==== FUN_004a87c0 @ 004a87c0 ==== 
 * signature: undefined FUN_004a87c0(void)
 * body: 004a87c0-004a87ef
 */

undefined4 * __fastcall FUN_004a87c0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1[4] = 0;
    *puVar1 = &PTR_FUN_0061889c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


