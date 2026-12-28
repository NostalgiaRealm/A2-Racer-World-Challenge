
/* ==== FUN_00413650 @ 00413650 ==== 
 * signature: undefined FUN_00413650(void)
 * body: 00413650-004136ad
 */

undefined4 FUN_00413650(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_4 [4];
  
  FUN_00477f50(PTR_s_WinLoadscreen_00638c84);
  FUN_0049db10(local_4);
  FUN_004780a0();
  uVar2 = FUN_00473290(param_1,param_2);
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    param_2[1] = 0xffffffff;
    (**(code **)*param_2)(1);
  }
  return uVar2;
}


