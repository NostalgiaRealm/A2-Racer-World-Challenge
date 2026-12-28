
/* ==== FUN_00460740 @ 00460740 ==== 
 * signature: undefined FUN_00460740(void)
 * body: 00460740-004608d1
 */

void __fastcall FUN_00460740(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00616000;
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004780a0();
  FUN_0046f470();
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
  FUN_0047bb80(param_1[0x27],(uint)*(ushort *)((int)param_1 + 0xa2) << 2);
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)((int)param_1 + 0xa2) = 0;
  param_1[0x27] = 0;
  if ((((param_1[0x25] != 0) && (iVar2 = *(int *)(param_1[0x25] + 8), iVar2 != 0)) &&
      (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
    FUN_00402110(iVar2);
  }
  if (param_1[0x25] != 0) {
    FUN_00401e50();
  }
  FUN_00476500(1);
  *param_1 = &PTR_FUN_00616108;
  puVar3 = (undefined4 *)param_1[0x22];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_0049fe10();
  return;
}


