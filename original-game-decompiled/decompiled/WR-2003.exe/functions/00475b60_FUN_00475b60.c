
/* ==== FUN_00475b60 @ 00475b60 ==== 
 * signature: undefined FUN_00475b60(void)
 * body: 00475b60-00475bfb
 */

void __fastcall FUN_00475b60(int *param_1)

{
  int iVar1;
  char cVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  
  cVar2 = FUN_00478290(param_1 + 0xb);
  if (cVar2 != '\0') {
    iVar3 = extraout_ECX;
    if (((char)param_1[4] == '\0') ||
       (iVar3 = *(int *)(param_1[2] + 0x28), *(char *)(iVar3 + 0x80) != '\0')) {
      FUN_00478090(&stack0x00000004);
      FUN_00476c90(iVar3);
      FUN_004780e0(param_1 + 10);
      iVar3 = *param_1;
      uVar4 = extraout_ECX_01;
    }
    else {
      iVar1 = *param_1;
      FUN_00478090(&stack0x00000004);
      (**(code **)(iVar1 + 0x1c))(iVar3);
      iVar3 = *param_1;
      uVar4 = extraout_ECX_00;
    }
    FUN_00478090(&stack0x00000004);
    (**(code **)(iVar3 + 0x18))(uVar4);
    FUN_004780e0(&stack0x00000004);
  }
  FUN_004780a0();
  return;
}


