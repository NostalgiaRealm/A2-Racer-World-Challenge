
/* ==== FUN_00476c90 @ 00476c90 ==== 
 * signature: undefined FUN_00476c90(void)
 * body: 00476c90-00476cd1
 */

void __fastcall FUN_00476c90(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  piVar3 = param_1;
  FUN_00478090(&stack0x00000004);
  cVar2 = (**(code **)(iVar1 + 0x14))(piVar3);
  if (cVar2 != '\0') {
    FUN_004780e0(param_1 + 10);
    FUN_004780e0(&stack0x00000000);
  }
  FUN_004780a0();
  return;
}


