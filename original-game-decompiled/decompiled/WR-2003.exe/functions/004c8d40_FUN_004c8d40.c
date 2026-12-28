
/* ==== FUN_004c8d40 @ 004c8d40 ==== 
 * signature: undefined FUN_004c8d40(void)
 * body: 004c8d40-004c8db0
 */

void __thiscall FUN_004c8d40(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 8);
  }
  if (0.2 <= ABS(*(float *)(iVar2 + 0x208))) {
    if ((*param_2 == '\0') && (*param_3 == '\x01')) {
      FUN_004b1940(1);
      *param_2 = '\x01';
    }
  }
  else if (*param_2 == '\x01') {
    FUN_004b1b70();
    *param_2 = '\0';
  }
  if (param_4 != (undefined4 *)0x0) {
    piVar1 = param_4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_4[1] = 0xffffffff;
      (**(code **)*param_4)(1);
    }
  }
  return;
}


