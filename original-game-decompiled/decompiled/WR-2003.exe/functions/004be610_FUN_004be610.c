
/* ==== FUN_004be610 @ 004be610 ==== 
 * signature: undefined FUN_004be610(void)
 * body: 004be610-004be66a
 */

void __thiscall FUN_004be610(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  pcVar2 = *(char **)(param_1 + 0x24);
  if (((*pcVar2 == '\0') || (pcVar2[6] == '\0')) || (pcVar2[5] != '\0')) {
    puVar3 = *(undefined4 **)(param_1 + 0x30);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  else {
    FUN_004ba0a0(param_2,param_3);
  }
  FUN_00571990();
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


