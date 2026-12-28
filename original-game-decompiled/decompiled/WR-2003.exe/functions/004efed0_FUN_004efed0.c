
/* ==== FUN_004efed0 @ 004efed0 ==== 
 * signature: undefined FUN_004efed0(void)
 * body: 004efed0-004eff6e
 */

undefined4 * __thiscall FUN_004efed0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xd4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049fd30(param_2,param_1);
    *(undefined1 *)(puVar1 + 0x22) = 0;
    FUN_00477f20();
    puVar1[0x24] = 2;
    puVar1[0x25] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    *(undefined2 *)(puVar1 + 0x2e) = 0;
    *(undefined2 *)((int)puVar1 + 0xba) = 0;
    puVar1[0x2f] = 0;
    *(undefined2 *)(puVar1 + 0x30) = 0;
    *(undefined2 *)((int)puVar1 + 0xc2) = 0;
    puVar1[0x31] = 0;
    puVar1[0x32] = 0;
    *(undefined1 *)(puVar1 + 0x34) = 1;
    *puVar1 = &PTR_FUN_0061a260;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


