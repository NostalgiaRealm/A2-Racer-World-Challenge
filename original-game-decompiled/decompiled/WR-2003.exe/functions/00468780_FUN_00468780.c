
/* ==== FUN_00468780 @ 00468780 ==== 
 * signature: undefined FUN_00468780(void)
 * body: 00468780-004688e6
 */

undefined4 * __thiscall FUN_00468780(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00616000;
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_00401050(param_1 + 0x56,4,3,FUN_004780a0);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00463fd0();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_004fbdc0(1);
  if ((((param_1[0x25] != 0) && (iVar2 = *(int *)(param_1[0x25] + 8), iVar2 != 0)) &&
      (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
    FUN_00402110(iVar2);
  }
  if (param_1[0x25] != 0) {
    FUN_00401e50();
  }
  FUN_00476500(1);
  *param_1 = &PTR_FUN_00616108;
  if (param_1[0x22] != 0) {
    piVar1 = (int *)(param_1[0x22] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


