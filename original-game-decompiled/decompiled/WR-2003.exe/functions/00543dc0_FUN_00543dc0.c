
/* ==== FUN_00543dc0 @ 00543dc0 ==== 
 * signature: undefined FUN_00543dc0(void)
 * body: 00543dc0-00543e16
 */

undefined4 * __thiscall FUN_00543dc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00423d90(0x220);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_004ce980(param_2,param_1);
    puVar2[0x85] = DAT_00666fb8;
    puVar2[0x86] = DAT_00666fbc;
    uVar1 = DAT_00666fc0;
    *puVar2 = &PTR_FUN_0061c7bc;
    puVar2[0x87] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


