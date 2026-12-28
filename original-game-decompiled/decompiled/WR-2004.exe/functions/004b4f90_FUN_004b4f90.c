
/* ==== FUN_004b4f90 @ 004b4f90 ==== 
 * signature: undefined FUN_004b4f90(void)
 * body: 004b4f90-004b4ff9
 */

undefined4 * FUN_004b4f90(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xfc);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00566370();
    puVar1[0x39] = 0;
    *(undefined2 *)(puVar1 + 0x3a) = 0;
    *(undefined2 *)((int)puVar1 + 0xea) = 0;
    puVar1[0x3b] = 0;
    *(undefined2 *)(puVar1 + 0x3c) = 0;
    *(undefined2 *)((int)puVar1 + 0xf2) = 0;
    puVar1[0x3d] = 0;
    *(undefined2 *)(puVar1 + 0x3e) = 0;
    *(undefined2 *)((int)puVar1 + 0xfa) = 0;
    *puVar1 = &PTR_FUN_0060cbe4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


