
/* ==== FUN_004f1800 @ 004f1800 ==== 
 * signature: undefined FUN_004f1800(void)
 * body: 004f1800-004f1877
 */

undefined4 * __thiscall FUN_004f1800(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xa4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049fd30(param_2,param_1);
    *(undefined1 *)(puVar1 + 0x22) = 0;
    FUN_00477f20();
    puVar1[0x24] = 2;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    *(undefined2 *)(puVar1 + 0x28) = 0;
    *(undefined2 *)((int)puVar1 + 0xa2) = 0;
    *puVar1 = &PTR_FUN_0061a388;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


