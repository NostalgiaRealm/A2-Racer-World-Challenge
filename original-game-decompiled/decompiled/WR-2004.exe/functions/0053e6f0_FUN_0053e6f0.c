
/* ==== FUN_0053e6f0 @ 0053e6f0 ==== 
 * signature: undefined FUN_0053e6f0(void)
 * body: 0053e6f0-0053e746
 */

undefined4 * __thiscall FUN_0053e6f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x220);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_004cab60(param_2,param_1);
    puVar2[0x85] = DAT_00658938;
    puVar2[0x86] = DAT_0065893c;
    uVar1 = DAT_00658940;
    *puVar2 = &PTR_FUN_0061088c;
    puVar2[0x87] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


