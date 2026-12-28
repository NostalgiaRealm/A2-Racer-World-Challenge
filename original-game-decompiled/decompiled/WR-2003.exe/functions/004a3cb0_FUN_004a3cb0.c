
/* ==== FUN_004a3cb0 @ 004a3cb0 ==== 
 * signature: undefined FUN_004a3cb0(void)
 * body: 004a3cb0-004a3d20
 */

undefined4 * __thiscall FUN_004a3cb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xac);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049fd30(param_2,param_1);
    puVar1[0x23] = 0;
    *(undefined1 *)(puVar1 + 0x24) = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    puVar1[0x22] = &PTR_FUN_006184ec;
    puVar1[0x2a] = 0;
    puVar1[0x29] = 0;
    *puVar1 = &PTR_FUN_00618518;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


