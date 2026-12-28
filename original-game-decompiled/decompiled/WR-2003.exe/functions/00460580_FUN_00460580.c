
/* ==== FUN_00460580 @ 00460580 ==== 
 * signature: undefined FUN_00460580(void)
 * body: 00460580-0046071f
 */

undefined4 * __thiscall FUN_00460580(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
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
  if ((((param_1[0x25] != 0) && (iVar1 = *(int *)(param_1[0x25] + 8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_00402110(iVar1);
  }
  if (param_1[0x25] != 0) {
    FUN_00401e50();
  }
  FUN_00476f10(param_1[0x23],param_1[0x23] + (uint)*(ushort *)(param_1 + 0x24) * 4);
  FUN_0047bb80(param_1[0x23],(uint)*(ushort *)((int)param_1 + 0x92) << 2);
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  param_1[0x23] = 0;
  *param_1 = &PTR_FUN_00616108;
  if (param_1[0x22] != 0) {
    FUN_00401e50();
  }
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


