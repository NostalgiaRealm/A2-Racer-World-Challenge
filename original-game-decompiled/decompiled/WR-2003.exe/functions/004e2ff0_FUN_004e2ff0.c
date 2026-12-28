
/* ==== FUN_004e2ff0 @ 004e2ff0 ==== 
 * signature: undefined FUN_004e2ff0(void)
 * body: 004e2ff0-004e3050
 */

int * __thiscall FUN_004e2ff0(int *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((*param_1 != 0) && (*(int *)(*param_1 + 8) != 0)) {
    FUN_00401e50();
    *param_1 = 0;
  }
  if ((((*param_1 != 0) && (puVar1 = *(undefined4 **)(*param_1 + 8), puVar1 != (undefined4 *)0x0))
      && (iVar2 = puVar1[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  FUN_0041bad0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


