
/* ==== FUN_004a9900 @ 004a9900 ==== 
 * signature: undefined FUN_004a9900(void)
 * body: 004a9900-004a9a02
 */

undefined4 __thiscall FUN_004a9900(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_4;
  
  local_4 = param_1;
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  uVar2 = FUN_004766f0(param_2);
  puVar4 = (undefined4 *)(param_1 + 0xc);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x5c);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0xac);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  FUN_00475330(&local_4,s_SPLINE_FRONTWHEELFRICTION_00635524);
  FUN_004a9a10(uVar2,&local_4,(undefined4 *)(param_1 + 0xc));
  uVar3 = FUN_00475330(&param_2,s_SPLINE_REARWHEELFRICTION_00635508);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_004a9a10(uVar2,&local_4,param_1 + 0x5c);
  uVar3 = FUN_00475330(&param_2,s_SPLINE_ENGINEPOWER_006354f4);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_004a9a10(uVar2,&local_4,param_1 + 0xac);
  FUN_00475e70();
  return 1;
}


