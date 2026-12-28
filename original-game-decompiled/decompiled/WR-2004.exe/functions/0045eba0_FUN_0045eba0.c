
/* ==== FUN_0045eba0 @ 0045eba0 ==== 
 * signature: undefined FUN_0045eba0(void)
 * body: 0045eba0-0045ed24
 */

void __fastcall FUN_0045eba0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0060a004;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_00475e70();
  FUN_0046d5e0();
  FUN_00401050(param_1 + 0x56,4,3,FUN_00475e70);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045f870();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_00479a20(param_1[0x27],(uint)*(ushort *)((int)param_1 + 0xa2) << 2);
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)((int)param_1 + 0xa2) = 0;
  param_1[0x27] = 0;
  if ((((param_1[0x25] != 0) && (iVar2 = *(int *)(param_1[0x25] + 8), iVar2 != 0)) &&
      (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
    FUN_004020d0(iVar2);
  }
  if (param_1[0x25] != 0) {
    FUN_00401e10();
  }
  FUN_00474620(1);
  *param_1 = &PTR_FUN_0060a134;
  puVar3 = (undefined4 *)param_1[0x22];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_0049d750();
  return;
}


