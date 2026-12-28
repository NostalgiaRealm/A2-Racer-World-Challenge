
/* ==== FUN_004bc170 @ 004bc170 ==== 
 * signature: undefined FUN_004bc170(void)
 * body: 004bc170-004bc20e
 */

void __thiscall FUN_004bc170(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_004bf620(&param_2);
  pcVar1 = *(char **)(param_1[5] + 0x24);
  if (((*pcVar1 == '\0') || (pcVar1[6] == '\0')) || (pcVar1[5] != '\0')) {
    puVar2 = *(undefined4 **)(param_1[5] + 0x30);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  else {
    FUN_004b6be0(param_1,param_3);
  }
  FUN_0056c520();
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


