
/* ==== FUN_004b26f0 @ 004b26f0 ==== 
 * signature: undefined FUN_004b26f0(void)
 * body: 004b26f0-004b273d
 */

undefined4 * __thiscall
FUN_004b26f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(100);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004aeb00(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),param_2,
                 param_3,param_4);
    puVar1[0x18] = 0;
    *puVar1 = &PTR_FUN_0060cad4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


