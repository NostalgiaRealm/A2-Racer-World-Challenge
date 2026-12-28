
/* ==== FUN_00612b70 @ 00612b70 ==== 
 * signature: undefined FUN_00612b70(void)
 * body: 00612b70-00612bdb
 */

undefined4 * __thiscall FUN_00612b70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xa4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046ed40(param_2,param_1);
    FUN_00477f20();
    *(undefined1 *)(puVar1 + 0x24) = 1;
    puVar1[0x27] = 1;
    *(undefined1 *)((int)puVar1 + 0x91) = 0;
    puVar1[0x25] = 0x3f800000;
    *(undefined1 *)(puVar1 + 0x28) = 0;
    *puVar1 = &PTR_FUN_0062085c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


