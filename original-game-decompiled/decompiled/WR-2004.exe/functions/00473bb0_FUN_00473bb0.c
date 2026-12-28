
/* ==== FUN_00473bb0 @ 00473bb0 ==== 
 * signature: undefined FUN_00473bb0(void)
 * body: 00473bb0-00473c82
 */

void __fastcall FUN_00473bb0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  int iVar4;
  int *local_4;
  
  local_4 = param_1;
  cVar2 = FUN_00476060(param_1 + 0xb);
  if (cVar2 != '\0') {
    if (((char)param_1[4] == '\0') ||
       (iVar4 = *(int *)(param_1[2] + 0x28), *(char *)(iVar4 + 0x80) != '\0')) {
      FUN_00475e60(&stack0x00000004);
      iVar4 = *param_1;
      uVar3 = extraout_ECX_00;
      FUN_00475e60(&local_4);
      cVar2 = (**(code **)(iVar4 + 0x14))(uVar3);
      if (cVar2 != '\0') {
        FUN_00475eb0(param_1 + 10);
        FUN_00475eb0(&stack0xfffffff8);
      }
      FUN_00475e70();
      FUN_00475eb0(param_1 + 10);
      uVar3 = extraout_ECX_01;
    }
    else {
      iVar1 = *param_1;
      FUN_00475e60(&stack0x00000004);
      (**(code **)(iVar1 + 0x1c))(iVar4);
      uVar3 = extraout_ECX;
    }
    iVar4 = *param_1;
    FUN_00475e60(&stack0x00000000);
    (**(code **)(iVar4 + 0x18))(uVar3);
    FUN_00475eb0(&stack0x00000004);
  }
  FUN_00475e70();
  return;
}


